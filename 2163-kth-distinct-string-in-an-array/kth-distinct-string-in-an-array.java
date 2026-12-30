class Solution {
    public String kthDistinct(String[] arr, int k) {
        int n = arr.length;
        HashMap<String,Integer> map = new HashMap<String,Integer>();

        for(String str : arr){
            if(!map.containsKey(str)){
                map.put(str, 0);
            }

            map.put(str, map.get(str) + 1);
        }

        for(String str : arr){
            if(map.get(str) == 1){
                if(k == 1) return str;
                k--;
            }
        }

        return new String();
    }
}