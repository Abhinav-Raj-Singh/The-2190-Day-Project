1. `Constraints and implementation`: first read the question carefully and then constraints sometimes reading question may click to implement x algorithm but sometimes x may not work because of constraints.

2. `permutation of array n`: this means that from 1 to n all integers will come once in any order to fill n positions of this array.

3. `used .find() then how to extract values when x exist`:`auto it = up.find(x); cout << it-> first << ' ' << it-> second '\n';`.

4. `which searching to use`: sometimes when questions seems like linear search , but you can't apply linear search because constraints look question carefully may be you need to use unordered or ordered map or may be set or any other data structure.

5. `Constraints and implementation`: first read the question carefully and then constraints sometimes reading question may click to implement x algorithm but sometimes x may not work because of constraints.

6. `return in function`: make sure when there are multiple conditions in non void function make sure each condition contains return and even at last of that function.

7. `When you wanted to count minimum/maximum length of a contiguous segment from a array`: there is array `d` of length n `0 index basis` and `d` is non empty array then to count contiguous segments of `d[0]` `int lst = -1 ; int ans = n+1; for(int i = 0 ; i <= n ; i++){ if(i == n || d[i] != d[0]) { ans = min(ans,i-lst-1); lst = i;}}` and for maximum we will change accordingly and make sure use this mostly when there are 2 types of elements exist if there are more than 2 then change accordingly.


