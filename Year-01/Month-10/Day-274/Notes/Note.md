# Strings & character

1. `Basic Points`:
	1. `What it is`: Dynamic size , combination of characters.
	2. `Single , Double quotes`: for `char` , for `string`.
	3. `Input/Output`: Same as primitive data types.
	4. `Input when multiple words in string`: use `getline(cin>>ws , s);`
	5. `Accessing Characters`: as do in vectors.


# 1. Learnt from questions

1. `conversions`:
	1. `int char to int`: `a[i] - '0'`.
	2. `char('A'+i)`.

2. `stringstream s(target_string)`: `stringstream s(target_string); vector <string> word; string a; while(s >> a){ word.push_back(a);}`.

3. `use + concatenation`:
	1. `Time Complexity`: `o(n)` n is size of resulting string.

4. `slicing from a string using indexing`: is char bydefault not string.

5. `implicit type conversion`: `int x = 'a';` `x is 97`.

6. `string result (k,'1');` : `result will have k times 1`.

7. `comparitors , min or max on strings`: they use lexicographical order to work.

8. `For loop to print individual chars of a string`: `for(auto s : name){cout << s << ' ';}`. or by `i < s.size()` way.
	1. `Time Complexity`: `O(n)`.

9. `Hashing frequency of alphabets`: 
	1. `vector array way`:`string s; cin >> s; vector <int> d(26,0); for(auto &c :s) {d[c - 'a']++;}`.
	2. `map way`: `map <char ,frequency> feq_map; freq_map[c]++;`

10. `Lexicographical order`: this is dictionary order like a < b .. here a is lexicographically smaller than b. 


# 2. Functions

1.  `Capital and lower first character of a string`:
	1. `Capital`:`toupper(s[0]);`.
	2. `Lower`:`tolower(s[0]);`.
	3. `Danger point`: default both return int so convert to char back as `static_cast<char>(tolower(s[i]))`. 

2. `s.append("a");`: add at last.

3. `s.insert(x,'a');`: move already present char to right by 1 index.

4. `getline(cin,s);`: use to input s when s has more than 1 words.

5. `cin.ignore(); `: use this only when just taking input again after any previous input and if require. Or use this when getline is even not resolving string issue. place this before getline.

6. `Escaping characters`: `\"`, `\'` `\\`.

7. `swap(a[0] , b[0])`.

8. `sort`:
	1. `sorting string s`:`sort(s.begin(),s.end());` sort lexicographically (dictionary order).
		1. `Time Complexity`: `O(n log(n))`.
	2. `sorting vector of string d`: `sort(d.begin(),d.end())` sort lexicographically (dictionary order).
		1. `Time Complexity`: `O(n * m log(m))` m is the number of strings in d and n is the average length of the string.

9. `reverse(s.begin(),s.end());`: used to check pallindromic string .
	1. `Time Complexity`: `O(n)`.
	2. `reverse(s.begin()+a,s.begin()+b+1);`: reverse from ath to bth index only when a and b both are valid ranges as per size of s. This could used on sort and other possible possibilities.

10. `s.erase(index,number_of_chars_to_remove);`: rest will shift left.

11. `s.find('a');`: return index if found , else `string::npos` `if(s.find('a') != string::npos)`.
	1. `Time Complexity`: `O(n)`.
	2. `s.find("substring");`: return index if found , else `string::npos` `if(s.find("substring") != string::npos)`.
		1. `Time Complexity`: `O(n*m)`. n is the length of string s and m is length of substring.

12. `count(s.begin(),s.end(),x);`: use for char only not substring.

13. `v[s].push_back('target_char');`: used for vector of string for appending a char.

14. `check case of a char of a string`: both return type is int not bool
	1. `islower(a)`: return non zero integer if lowercase else 0.
	2. `isupper(a)`: return non zero integer if uppercase else 0.

15. `isdigit(s[target_index]);`: return nonzero number often 1 if digit , else 0.

16. `s.erase(unique(s.begin(),s.end()),s.end())`:
	1. `If use after sorting s`: then keep unique char only.
	2. `random order of s`: then remove same characters in contigous block and keep only 1.

17. `s.front();`.

18. `stoi(s)`: convert string to int , but make sure that int data type could store this as per digits.

19. `transform`: used for converting case of the string.
	1. `changing case of whole string to lowercase/uppercase` : `transform(s.begin(),s.end(),s.begin(),[](unsigned char c){ return tolower(c) ;)};`
	2. `If you wanted to leave some a chars from starting of string`: then do `s.begin()+a` at both `s.begin()`.
	3. `switching the case of each character`: `transform(s.begin(),s.end(),s.begin(),[](unsigned char c){if(isupper(c)) return (unsigned char)tolower(c);if(islower(c)) return (unsigned char)toupper(c);return c; });`

20. `replace(s.begin(),s.end(),'a','b')`: replace all occurrences of `a` with `b`.

21. `to_string(x)`: `int` to `string` conversion.

22. `empty string` : `string a = {};`.

23. `ws`: `getline(cin>>ws,string_name);` clear all leading whitespaces , tabs , newlines , works like `cin.ignore()` but in more advance way And use this over `cin.ignore()`.

24. `s.substr(first_parameter,second_parameter);`: fp only and skiped second_p then this will create substring from fp index (0 based indexing) to till end , second_p is used for number of characters in the substring from that index. some contiguous characters of the main string is substring , similarly subarray when contiguous elements are extracted of a array.
	1. `Time Complexity`: `O(n)` , n is the length of the substring.

25. `.size()`:
	1. `Time complexity`: `O(1)`.

26. `.lenght()`:
	1. `Time complexity`: `O(1)`. both size and length do the same work.

27. `.empty()`:
	1. `Time complexity`: `O(1)`.


# Cp tips and tricks

1. `Interactive problems`: 
	1. `Queries`: number of times you can interact with jury.
	2. `Flush`: whenever you interact with jury make sure to flush in c++ use `endl` instead of `'\n'` and make sure to avoid `fast I/O` in interactive problems.
	3. `return`: make sure to return after printing final answer when you are writing answer in different function like many in `void`.