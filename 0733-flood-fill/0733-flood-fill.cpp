class Solution {
public:
    void modify_image(vector<vector<int>>& image, int sr, int sc, int color,int match)
    {
        if(sr<0 || sr>=image.size() || sc<0 || sc >= image[0].size() || image[sr][sc] ==-1 || image[sr][sc]  != match) return;
        image[sr][sc]=-1;
        modify_image(image,sr,sc-1,color,match);
        modify_image(image,sr,sc+1,color,match);
        modify_image(image,sr+1,sc,color,match);
        modify_image(image,sr-1,sc,color,match);

        image[sr][sc]=color;
    }
    vector<vector<int>> floodFill(vector<vector<int>>& image, int sr, int sc, int color) {
        
        int curr_value=image[sr][sc];
        modify_image(image,sr,sc,color,curr_value);
        return image;
    }
};