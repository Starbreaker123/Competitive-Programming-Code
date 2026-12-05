import java.util.Queue;
import java.util.Stack; 
import java.util.LinkedList;

public class graphs{
    public static void DFS(int[][] G, int n, int v){
        int[] visited = new int[n]; 
        for(int i = 0; i < n; i++){
            visited[i] = 0;
        }
        Stack<Integer> s = new Stack<>(); 
        s.add(v); 
        visited[v] = 1; 
        while (!s.isEmpty()){
            int u = s.pop(); 
            for(int i = 0; i < n; i++){
                if(G[u][i] == 1 && visited[i] == 0){
                    s.push(i);
                    visited[i] = 1; 
                }
            }
        }
        System.out.println("Vertices reachable from " + v +": "); 
        for(int i = 0; i < n; i++){
            if(visited[i] == 1){
                System.out.print(i + " "); 
            }
        }
        System.out.println(); 


    }
    public static void BFS(int[][] G, int n, int v){
        int[] visited = new int[n]; 
        for(int i = 0; i < n; i++){
            visited[i] = 0;
        }
        Queue<Integer> q = new LinkedList<>(); 
        q.add(v); 
        visited[v] = 1; 
        while (!q.isEmpty()){
            int u  = q.poll();
            for(int j = 0; j <n ;j++){
                if(G[u][j] == 1 && visited[j] == 0){
                    q.add(j);
                    visited[j] = 1; 
                }
            }
        }
        System.out.println("Vertices reachable from " + v +": "); 
        for(int i = 0; i < n; i++){
            if(visited[i] == 1){
                System.out.print(i + " "); 
            }
        }
        System.out.println(); 
    }
    public static void main(String[] args){
        int n = 6; 
        int[][] G = new int[n][n];
        for(int i = 0; i < n; i++){
            for(int j = 0; j <n; j++){
                G[i][j] = 0; 
            }
        }

        G[0][1] = 1;
        G[1][0] = 1; 

        G[0][2] = 1; 
        G[2][0] = 1; 

        G[1][2] = 1;
        G[2][1] = 1; 

        G[2][3] = 1;
        G[3][2] = 1; 

        G[4][5] = 1; 
        G[5][4] = 1; 

        printGraph(G, n);
        BFS(G, n, 0);
    }

    public static void printGraph(int[][] G, int n){
        for(int i = 0; i < n; i++){
            for(int j =0 ; j < n; j++){
                System.out.print(G[i][j] + " ");
            }
            System.out.println(); 
        }
    }
}