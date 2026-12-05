- First, we have to figure out the state first.
- What is opt? we have to explain it in words. First, opt[i] is the number of unique binary search trees that we can form using node 1 to i
- Then, we need to figure out the base cases: 
    - opt(1) = 1 --> Only 1 tree
    - opt(0) = 1 --> Also 1 tree. 

- THen, we have to identify the recurrence relation as well:
    - First, imagine we have 10 nodes. WE choose 5 as the root, then we extend it to the left with 1-4 and the right as 6-10. So, 
    The number of trees can be formed in the left is opt(4), on the right is from 6-10 as same as opt(5)
    - Thus the total of opt(4)*opt(5); However, we can have other nodes as our root as well. 
    - Then, we have opt(i) = sum from j = 1 to i of opt(j-1)*opt(i-j). 
- The trick to find the time complexity is:: 
    - We have to find all the values in the opt array. 
    - And how much time do we have to calculate for each opt element? 

Part 2: 

- Binomial Coefficient: 
    - The binomial coefficient n choose k can be defined by recurrence: 
        - n_C_k = n-1_C_k + n-1_C_k-1
        - opt[i][i] = 1
        - opt[i][0] = 1
    - The recurrence is: opt[i][j] = opt[i-1][j] + opt[i-1][j-1]; 
    - The algorithm is as follow: 

-Knapsack Problem: 
    - Problem Definition: 
        - We're having a bunch of items with different weights and values
        - We have a knapsack(bag) that can only hold so much weight
        - We can grab any number of items and put them into our knapsack
        - We want to have the maximum amount of alue of the items we take with us 
    - Dynamic Approach: 
        - Let's say there are n items and we have capacity c
        - opt[i][j] - the maximum value we can achieve with total capacity j only cinsidering items i through n. 
        - Base case: opt[i][0] = 0; opt[i>n][j] = 0; 
        - opt[i][j] = max(v[i] + opt[i+1][j-w[i]], opt[i+1][j])//We can either take the item or not taking the item