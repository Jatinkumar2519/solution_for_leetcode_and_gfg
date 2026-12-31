class Solution {
    public int findCenter(int[][] edges) {
        HashMap<Integer,Integer> degree = new HashMap<Integer, Integer>();
        for(int[] edge : edges){
            int u = edge[0];
            int v = edge[1];

            if(!degree.containsKey(u)) degree.put(u, 0);
            if(!degree.containsKey(v)) degree.put(v, 0);
            
            degree.put(u, degree.get(u) + 1);
            degree.put(v, degree.get(v) + 1);
        }

        int n = degree.size();

        for(Integer key : degree.keySet()){
            if(degree.get(key) == n - 1){
                return key; 
            }
        }

        return -1;
    }
}