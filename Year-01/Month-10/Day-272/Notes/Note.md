# 1. Unordered Map

1. `Basic points`:
	1. `Usage`: key-value pair container, unique keys in any order order.

2. `When to use`: when need unique keys and any order of first value key , need very fast search.
	1. `Condition`: Data type of key must have inbuilt hash function implemented.
	2. `Common data types which work as key of Unordered Map`: all primitive data types , string etc. (we can't use pair as key  but we can use as value).

3. `Syntax`: 
	1. `Creating`: `unordered_map <key_datatype, value_datatype> map_name;`.
	2. `Input`: 
		1. `First Way`: `map_name[key] = value;`
			1. `Time Complexity`: Average case of insertion `O(1)`.
		2. `Second Way`: `map_name.insert({key,value});`.
			1. `Time Complexity`: Average case of insertion `O(1)`.
	3. `Output`: 
		1. `First`: `for(auto it: map_name){ cout << it.first << ' ' << it.second << '\n';`
			1. `Time Complexity`: `O(n)`.
		2. `Second`: `cout << map_name[key] << '\'n;`.
			1. `Time Complexity`: Average `O(1)` and worse `O(n)`.

4. `Time complexity`:
	1. `For data maintenance works (insertion,deletion,find)`: `O(1)` average time complexity.


# 2. Member function of set

1. `.find(key)`:
	1. `Syntax`: `auto it = map_name.find(key);` , `if(it != d.end())` then found , else not.
	2. `Time Complexity`: `O(1)` for searching keys average.

2. `.erase(key)`: They erase key-value pair by key.
	1. `Syntax for direct value`: `.erase(key);`.
		1. `Time Complexity`: Average `O(1)`.
	2. `Syntax for iterator way`: `.erase(map_name.begin());` order varying so we can't guarantee which key-value will be removed.
		1. `Time Complexity`: `O(1)`.

3. `.size()`:
	1. `Time complexity`: `O(1)`.
    
4. `.empty()`:
	1. `Time complexity`: `O(1)`.