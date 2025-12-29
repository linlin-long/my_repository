#include <bits/stdc++.h>
using namespace std;

struct TreeNode{
	int val;
	TreeNode *left;
	TreeNode *right;
	TreeNode(int x) :val(x),left(nullptr),right(nullptr) {}
};

vector <vector<int>> leverorder(TreeNode *root)
{
	vector<vector<int>> result;
	if(!root) return result;
	
	queue<TreeNode *> q;
	q.push(root);
	
	while(!q.empty())
	{
		int leversize = q.size();
		vector<int > currentlevel;
		for(int i=0;i<leversize;i++)
		{
			TreeNode *node=q.front();
			q.pop();
			currentlevel.push_back(node->val);
			
			if(node->left)	q.push(node->left);
			
			if(node->right)	q.push(node->right);
		}
		
		result.push_back(currentlevel);
		
	} 
	return result;
} 
int main()
{
	
	return 0;
} 
