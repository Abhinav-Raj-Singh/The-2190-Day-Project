1. `ans = max(ans,a - (i > 0) - (i < n-1));`: will subtract 1 if `i > 0` and again 1 subtract if `i < n-1`.

2. `Sign of using binary search in the question`: 

	1. When asked for maximizing , minimizing on answer and this is strong sign , but not guarantee for binary search.

	2. When we have to do binary search on answer for maximizing or minimizing then we have to make our own implicit search space with our conditions based on constraints and then binary search on that implicit search space.
    
	3. Tougest thing is for checker function for the mid value , whether to increase low or decrease high from mid is tougher part with time.
    
	4. `Using binary search`: identify binary search , create implicit search space and then checker function.