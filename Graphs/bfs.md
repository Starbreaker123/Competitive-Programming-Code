- Suppose we had a map and would like to find the closest McDonalds to us, how would we do this? 
- Probably look where we are and make an increasingly large circle until we found one.
- This is the idea of BFS:
    - First earch all the areas close to the start, then start branching out from those close areas. 
- Set visited to 0 for all nodes
Algorithm(BFS)
- Set queue to jut [v]
- While queue is not empty;
    - u = queue.pop
    - visited[u] = 1
    for all v adjacent to u 
        if(visited[v] == 0)
            queue.push(v) 

- Distance is the distance between the vertex and another vertex. BFS always visit nearer vertices before reaching to further vertices. 
- If we use recursion, we are usin the program stack as our stack.