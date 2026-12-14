class Solution {
public:
    int c=0;
    vector<string> urls;
    map<string,int> ind;
    // Encodes a URL to a shortened URL.
    string encode(string url) {
        if(!ind.count(url)){
            urls.push_back(url);
            ind[url]=c++;
        }
        return to_string(ind[url]);
    }

    // Decodes a shortened URL to its original URL.
    string decode(string url) {
        return urls[ind[url]];
    }
};

// Your Solution object will be instantiated and called as such:
// Solution solution;
// solution.decode(solution.encode(url));
