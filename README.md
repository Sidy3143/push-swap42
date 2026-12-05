*This activity has been created as part of the 42 curriculum by sindiaye, rnejar.*

## Description
The goal of the Push Swap activity is to make a program that takes a list of
numbers as parameter, and outputs a list of operations that sorts theses numbers
in ascending order using only two stacks.
The possible operations are the following:
- sa (swap a): Swap the first two elements at the top of stack a.
Do nothing if there is only one or no elements.
- sb (swap b): Swap the first two elements at the top of stack b.
Do nothing if there is only one or no elements.
- ss : sa and sb at the same time.
- pa (push a): Take the first element at the top of b and put it at the top of a.
Do nothing if b is empty.
- pb (push b): Take the first element at the top of a and put it at the top of b.
Do nothing if a is empty.
- ra (rotate a): Shift up all elements of stack a by one.
The first element becomes the last one.
- rb (rotate b): Shift up all elements of stack b by one.
The first element becomes the last one.
- rr : ra and rb at the same time.
- rra (reverse rotate a): Shift down all elements of stack a by one.
The last element becomes the first one.
- rrb (reverse rotate b): Shift down all elements of stack b by one.
The last element becomes the first one.
- rrr : rra and rrb at the same time.
The given numbers are initially in stack a, and end up sorted in ascending order
in stack a.

For this, the activity consists in coding 3 different algorithm, with different
complexity, and that are specialized for sorting an almost sorted list (simple),
a somewhat organised list (medium), and a completely unsorted list (complex).
A 4th strategy (adaptive) consists in picking one of these sorting algorithm
based on the disorder of the given list.
The program can take 5 different options:
- --simple forces the selected algorithm to be the O(n²) one.
- --medium forces the selected algorithm to be the O(n√n) one.
- --complex forces the selected algorithm to be the O(nlog(n)) one.
- --adaptive forces the selected algorithm to be the adaptive one.
- --bench makes the program display a benchmark on stderr after sorting.

## Instructions
compile using ```bash make```
run using ```./push_swap [ARGS] [options]```
example: ``` ./push_swap 2 1 3 6 5 7 --simple --bench```
to check the output with fedora_checker, pipe the output into an input for
fedora_checker, using the same parameters.
example: ```ARG=$(shuf -i 0-9999 -n 500); ./push_swap $ARG | ./fedora_checker $ARG```

## Resources
Bucket Sort Algorithm: A Step-by-Step Visualization (5 min)
https://www.youtube.com/watch?v=xeT31rm3bN0
Radix Sort Algorithm: A Step-by-Step Visualization (9 min)
https://www.youtube.com/watch?v=M2cCN7Gzl9U

## Algorithms
# O(n²): Bubble sort
This algorithms rotates all stack a, and swaps the two first values whenever the
later is greater. Then, it checks if the stack is sorted and repeates.
Operation complexity is O(n²) because worst case the list is sorted in reverse
order, and you need n loops of n rotates, and less than n swaps per elements.
Time complexity is O(n²) because at worst case we need n loops so verifying n
times if the list is sorted. Plus we make all the sorting operations in constant
time, so the sorting has at most O(n²) time complexity.
Space complexity is O(n) because we work in place.

# O(n√n): Bucket sort
This algorithms sorts by spliting the list into √n buckets, each buckets
containing about √n elements. Each buckets have a rank, every elements in lower
buckets are lower than any element of that bucket, and every element in greater
buckets are greater than any element of that bucket.
As an example, if the list is 1 3 8 2 4 5 9 6 7, 1 2 and 3 belong to bucket 0, 4
5 and 6 belong to bucket 1 and 7 8 and 9 belong to bucket 2.
Our bucket sort algorithm sorts bucket by bucket. It extracts a bucket by
pushing numbers of that bucket into stack b, then sorts it with insertion sort
by repeatedly pushing its biggest element into stack a.
To optimize operations, our algorithm starts by extracting the middle bucket and
alternate extracting buckets by looping through the leftover elements with
rotate or revrotates.
Operation complexity is O(n√n) because it extracts √n buckets and needs about
n operations for each, and it sorts each of the √n buckets of √n elements in at
most m² complexity, so n operations since m = √n.
Time complexity is O(n²) because we convert each element into their
corresponding rank at the start of the algorithm, to make the elements evenly
spread between their min and max value. This is a requirement for the bucket
algorithm to be efficient.
Space complexity is O(n) because we work in place.

# O(nlog(n)): Radix sort
This algorithms sorts by first replacing each element by their rank, then, for
each digit biggest number has, starting by the unit digit, it will separate the
stack a into two stacks, it pushes to stack b elements that have that digit be
1, and it rotates in stack a elements that have that digit be 0.
Then, it pushes to stack a all elements of stack b, and repeats for the next
digit. Once all the digits got looped through, the list is sorted.
Operation complexity is O(nlog(n)) because for each digit it need about 3/2 n
operations (1/2 n rotates, 1/2 n push b and 1/2 n push a). And there are log2(n)
digits, so overall operation complexity is ~3/2 log2(n), analogous to nlog(n).
Time complexity is O(n²) because we convert each element into their
corresponding rank at the start of the algorithm, to make the elements evenly
spread between their min and max value. This makes handling negative values much
easier, and makes the algorithm complexity depend on the number of elements
rather than the number of digits of the biggest element.
Space complexity is O(n) because we work in place.
