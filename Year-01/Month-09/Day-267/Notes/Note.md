# 1. Set

1. `Basic points`:

	1. `Usage`: elements should be unique , sorted , need fast search `O(log n)`.

	2. `Condition`: Data type must has inbuilt comparators impelemented in order to make set of that data type.

	3. `Common data types which work with set`: all primitive data types , pairs etc.

	4. `Set`: doesn't have standard indexing, and doesn't require prehand size.

2. `Syntax`: 

	1. `Creating`: `set <data_type> set_name;`.

	2. `Input`: `set_name.insert(x);`.
		1. `Time Complexity`: `O(log n)`.

	3. `Output`: `for (auto it: set_name){ cout << it << ' ';} cout << '\n'; `. Advance data structures which doesn't have standard indexing use this for output.
		1. `Time Complexity`: `O(n)`.

3. `Time complexity`:
	1. `For data maintenance works (insertion,deletion,find)`: `O(log n)`.


# 2. Member function of set

1. `.find(x)`:

	1. `Syntax`: `auto it = d.find(x);` , `if(it != d.end())` then found , else not.
	2. `Time Complexity`: `O(log n)`. 

2. `.erase(x)`:

	1. `Syntax for direct value`: `.erase(x);`.
		1. `Time Complexity`: `O(log n)`.

	2. `Syntax for iterator way`: `.erase(set_name.begin());`.
		1. `Time Complexity`: `O(1)`.

3. `.size()`:
	1. `Time complexity`: `O(1)`.

4. `.empty()`:
	1. `Time complexity`: `O(1)`.