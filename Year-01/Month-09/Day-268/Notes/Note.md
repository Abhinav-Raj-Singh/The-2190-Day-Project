# 1. Unordered Set

1. `Basic points`:

	1. `Usage`: elements should be unique and in any order and need very fast searching - `O(1)` average case.
	2. `Condition`: Data type must has inbuilt hash function implemented.
	3. `Common data types which work with unodered set`: all primitive data types , string etc. Pair not (as it doesn't have inbuilt hash function implemented).
	4. `Unordered set `: doesn't have standard indexing, and doesn't require prehand size.
	5. `Hashing`: representing a value with some other value determined by some rule. Good hash function will be whose values doesn't match (when taking different numbers), if matches then that is collision state.  
		1. `Ex`: 123%63 = 60 can be written as hash of 123 is 60 here %63 is hash function.

        
2. `Syntax`: 
	1. `Creating`: `unordered_set <data_type> set_name;`.
	2. `Input`: `set_name.insert(x);`.
		1. `Time Complexity`: `O(1)` on average & when there are many collisions or rehashing happens then worst case is `O(n)`. This is amortized , see constraints carefully if they won't collide then use unordered set otherwise ordered set. If no collision then use this this is faster. 
	3. `Output`: `for (auto it: set_name){ cout << it << ' ';} cout << '\n'; `. Advance data structures which doesn't have standard indexing use this for output.
		1. `Time Complexity`: `O(n)`.


3. `Time complexity`:
	1. `For data maintenance works (insertion,deletion,find)`: `O(1)` average time complexity.



# 2. Member function of set

1. `.find(x)`:
	1. `Syntax`: `auto it = d.find(x);` , `if(it != d.end())` then found , else not.
	2. `Time Complexity`: `O(1)` average case for search.
    
     
2. `.erase(x)`:
	1. `Syntax for direct value`: `.erase(x);`.
		1. `Time Complexity`: `O(1)` average case for deletion.
	2. `Syntax for iterator way`: `.erase(set_name.begin());` order vary , so first element could vary so go with value method as you don't know first value.
		1. `Time Complexity`: `O(1)`.


3. `.size()`:
	1. `Time complexity`: `O(1)`.

    
4. `.empty()`:
	1. `Time complexity`: `O(1)`.