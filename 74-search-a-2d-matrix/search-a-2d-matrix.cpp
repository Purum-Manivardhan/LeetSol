class Solution {
public:
    bool searchinRow(vector<vector<int>> mat, int tar,int row){
        int n=mat[0].size();
        int st=0,end=n-1;
        while(st<=end){
            int mid=st+(end-st)/2;
            if(tar==mat[row][mid]){
                return true;
            }
            else if(tar> mat[row][mid]){
               st= mid+1; 
            }
            else{
                end=mid-1;
            }
        }
        return false;
    }
    bool searchMatrix(vector<vector<int>>& matrix, int target){
        int m=matrix.size(),n=matrix[0].size();
        int starRow=0,endRow=m-1;
        while(starRow <= endRow){
            int midRow=starRow+(endRow-starRow)/2;
            if(target >= matrix[midRow][0] && target <= matrix[midRow][n-1]){
                return searchinRow(matrix,target,midRow);
            }
            else if(target >=matrix[midRow][n-1]){
                starRow=midRow+1;
            }
            else{
                endRow=midRow-1;
            }
        }
        return false;
    }
};