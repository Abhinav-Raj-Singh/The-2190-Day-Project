# 1.1 Implicit Binary Search

1. `When to use`: in binary search we are given search space by well defined values but when we doesn't have any of this and we have to establish our own search space by seeing question and then applying binary search then that space is implicit search space (not predefined search space) and applying binary search on this implicit search space is implicit binary search.

2. `How Implicit Binary Search works`:

	1. `Working`: there is no fixed working means we have to optimise and change this question by question , some generally things will be constant.

	2. `Example`: Find largest x such that x^2 < 100.

		1. In this low will be 1 and , high will be 100 and then implement normal binary search in this search space and store ans whenever mid * mid < 100 and then output answer once low crosses high. 


# 1.2 Some STL funcions based on binary search

1. `lower_bound`:

	1. `Why`: use to get index of a element greater than or equal target element. will find very first element matching the condition then either in value form or index form.

	2. `Syntax`: `auto it = lower_bound(v.begin(),v.end(),target); if(it != v.end()){//found} else { // Not found}`.

		1. `Time Complexity`: `O(log n)`.

	3. `Note`: make sure container is sorted and elements are well defined.

	4. `To get value`: `*it`.

	5. `To get index`: `it-v.begin()`.

2. `upper_bound`:

	1. `Why`: use to get index of a element greater target element. will find very first element matching the condition then either in value form or index form.

	2. `Syntax`: `auto it = upper_bound(v.begin(),v.end(),target); if(it != v.end()){//found} else { // Not found}`.

		1. `Time Complexity`: `O(log n)`.

	3. `Note`: make sure container is sorted and elements are well defined.

	4. `To get value`: `*it`.
    
	5. `To get index`: `it-v.begin()`.