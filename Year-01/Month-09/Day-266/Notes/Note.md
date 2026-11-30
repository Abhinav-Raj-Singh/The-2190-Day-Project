# 1. Pair Data Structure


1. `Pair`:

	1. `Pair`:

		1. `Creation Syntax`: `pair <data_type1, data_type2> variable_name;`.

			1. `Initialization with list`: `..variable_name { "string_1","string_2"};`.

			2. `Initialization with acces`: `variable_name.first = 2;`.

		2. `Accessing values`: `variable_name.first`.

	2. `Pair of pair`:

		1. `Syntax`: `pair < pair<data_type1,data_type2>,int> variable_name;`.

		2. `Accessing values`: `variable_name.first.first`.

2. `Vector of pair`:

	1. `Syntax`: `vector <pair <data_type1 , data_type2> > variable_name;`

	2. `Inserting values`: `variable_name.pushback({1,3})`;

	3. `Accessing value`: `variable_name.first.first`.


# 2. Pair Algorithm (For vector)

1. `sort`: `sort(d.begin(),d.end());` on the basis of first element and if equal then compare second element.


# 3. Learnings & Problem insights

1. `Common usage`: greedy, graphs , queues etc.