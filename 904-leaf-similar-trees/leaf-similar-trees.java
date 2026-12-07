/**
 * Definition for a binary tree node.
 * public class TreeNode {
 *     int val;
 *     TreeNode left;
 *     TreeNode right;
 *     TreeNode() {}
 *     TreeNode(int val) { this.val = val; }
 *     TreeNode(int val, TreeNode left, TreeNode right) {
 *         this.val = val;
 *         this.left = left;
 *         this.right = right;
 *     }
 * }
 */
class Solution {
     List<Integer>ans=new ArrayList<>();
    public void dfs(TreeNode r1,List<Integer>ans){
        if(r1==null) return;
        if(r1.left==null && r1.right==null){
            ans.add(r1.val);
            return;
        }
        dfs(r1.left,ans);
        dfs(r1.right,ans);

    }
    public boolean leafSimilar(TreeNode root1, TreeNode root2) {
         List<Integer> ans1 = new ArrayList<>();
        List<Integer> ans2 = new ArrayList<>();

        dfs(root1, ans1);
        dfs(root2, ans2);

        return ans1.equals(ans2);

    }
}