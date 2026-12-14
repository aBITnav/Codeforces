#include <bits/stdc++.h>

using namespace std;
#define int long
vector<string> split_string(string);

// Complete the largestRectangle function below.
long largestRectangle(vector<int> a) {
    int mx=0,n=a.size();
    stack<int> s,s1;
    vector<int> ls(n,-1),rs(n,n);
    for(int i=0;i<n;i++){
        while(!s.empty() and a[s.top()]>=a[i]) s.pop();
        if(!s.empty()) ls[i]=s.top();
        s.push(i);
    }
    for(int i=n-1;i>=0;i--){
        while(!s1.empty() and a[s1.top()]>=a[i]) s1.pop();
        if(!s1.empty()) rs[i]=s1.top();
        s1.push(i);
    }
    for(int i=0;i<n;i++)
        mx=max(mx,a[i]*(rs[i]-ls[i]-1));
    return mx;


}

signed main()
{
    ofstream fout(getenv("OUTPUT_PATH"));

    int n;
    cin >> n;
    cin.ignore(numeric_limits<streamsize>::max(), '\n');

    string h_temp_temp;
    getline(cin, h_temp_temp);

    vector<string> h_temp = split_string(h_temp_temp);

    vector<int> h(n);

    for (int i = 0; i < n; i++) {
        int h_item = stoi(h_temp[i]);

        h[i] = h_item;
    }

    long result = largestRectangle(h);

    fout << result << "\n";

    fout.close();

    return 0;
}

vector<string> split_string(string input_string) {
    string::iterator new_end = unique(input_string.begin(), input_string.end(), [] (const char &x, const char &y) {
        return x == y and x == ' ';
    });

    input_string.erase(new_end, input_string.end());

    while (input_string[input_string.length() - 1] == ' ') {
        input_string.pop_back();
    }

    vector<string> splits;
    char delimiter = ' ';

    size_t i = 0;
    size_t pos = input_string.find(delimiter);

    while (pos != string::npos) {
        splits.push_back(input_string.substr(i, pos - i));

        i = pos + 1;
        pos = input_string.find(delimiter, i);
    }

    splits.push_back(input_string.substr(i, min(pos, input_string.length()) - i + 1));

    return splits;
}
