# 1. Map

1. `Basic points`:

	1. `Usage`: key-value pair container, unique and sorted keys in ascending order.(when wanted to allow same keys then use pair).
	2. `When to use`: when need frequency of data, sorted and unique keys, fast search of key.
	3. `Condition`: Data type of key must have inbuilt comparators.
	4. `Common data types which work as key of MAP`: all primitive data types , pair etc.


2. `Syntax`: 

	1. `Creating`: `map <key_datatype, value_datatype> map_name;`.
	2. `Input`: 
		1. `First Way`: `map_name[key] = value;`
			1. `Time Complexity`: `O(log n)`.
		2. `Second Way`: `map_name.insert({key,value});`.
			1. `Time Complexity`: `O(log n)`. 
	3. `Output`: 
		1. `First`: `for(auto it: map_name){ cout << it.first << ' ' << it.second << '\n';`
			1. `Time Complexity`: `O(n)`.
		2. `Second`: `cout << map_name[key] << '\'n;`.
			1. `Time Complexity`: `O(log(n))`.

3. `Time complexity`:

	1. `For data maintenance works (insertion,deletion,find)`: `O(log(n))` average time complexity.


# 2. Member function of set

1. `.find(key)`:

	1. `Syntax`: `auto it = map_name.find(key);` , `if(it != d.end())` then found , else not.
	2. `Time Complexity`: `O(log(n))` for searching keys.

2. `.erase(key)`: They erase key-value pair by key.

	1. `Syntax for direct value`: `.erase(key);`.
		1. `Time Complexity`: `O(log(n))`.
	2. `Syntax for iterator way`: `.erase(map_name.begin());` 
		1. `Time Complexity`: `O(1)`.

3. `.size()`:
	1. `Time complexity`: `O(1)`.
    
4. `.empty()`:
	1. `Time complexity`: `O(1)`.