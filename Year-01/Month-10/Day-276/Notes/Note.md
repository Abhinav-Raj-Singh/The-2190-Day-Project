# 2. Binary Search

1. `When to use`: 
	1. `Ex`: Given a sorted array ‘a’ of integers, answer ‘q’ queries of the nature: Does qᵢ number exists in the array?
	2. `Constraints`: 
		1<=n<=10⁵
		1<=a[i]<=10⁵
		1<=q<=10⁵
		1<=qᵢ<=10⁵
	3. `If we use linear binary search here`: worse case is `O(n*q)` which is not possible in this case so we can optimise n that is linear search to binary search.

2. `Binary Search`:
	1. `Defi`: Highly efficient algorithm for finding the target element within a sorted dataset. We repeatedly divide the search space in half until the target is found or the search space is empty.
	2. `TC & SC`:
		1. `Time Complexity`: `O(log base 2 n)` as the search space is halved at each step.
		2. `Space Complexity`: `O(1)`.
	3. `Note`: requires the data set to be sorted.

3. `Working of binary search`:
	1. we assign three variables low , high and mid initially high is vector.size()-1 , low is 0 and mid is (low+high)/2 and we iterate while(low <= high) each time update mid and if we found target at vector[mid] then return that mid , if vector[mid] < target then low = mid+1 , else high = mid-1.


# Learnt from questions today

1.  `iota`: this is used to fill a vector array sequentially increasing values one each time
	1. `Syntax`: `iota(v.begin(),v.end(),x);`.
		1. `First parameter`: from where to start the.
		2. `Second parameter`: where to end.
		3. `Third parameter`: from where to start the sequence , very first value of the sequence
		4. `Ex`: `iota(v.begin(),v.end(),0)`-> v.size() is 5 then v will become `{0,1,2,3,4}`.
	2. `Time complexity`: `O(n)`.
	3. `Space Complexity`: `O(1)`.

2. `From 439 problem --> sort(p.begin(),p.end(), [&](int i , int j) {return d[i] > d[j];});`: usually third parameter we keep as default for default ascending order sorting.
	1. `greater<>()`: then descending order sorting.
	2. `if above third parameter`: then we are assigning highest value to lowest index (means arranging values in p vector ) as per values from vector d. And in short this sorts my index array by another array's values.

3. `Despite compaitable constraints and long long answer overflow`: make sure to place `*1LL` at multiple places in the equation to stop compiler to chop off before assigning like `ans += 2*1LL*(abs(0-r))*1LL*d[i].first*1LL;`.

4. `Manhattan Distance`: On a 2D grid where you can only move Up, Down, Left, or Right, the shortest distance between two cells.