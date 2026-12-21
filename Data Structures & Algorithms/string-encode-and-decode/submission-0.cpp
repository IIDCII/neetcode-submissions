#include <string>
class Solution {
public:

    string encode(vector<string>& strs) {
        string output = "";
        for (string s : strs){
            output += to_string(s.size()) + ",";
        }
        output += "#";
        for (string s : strs){
            output += s;
        }
        return output;
    }

    vector<string> decode(string s) {
        vector<int> ss;
        int n = s.size();
        vector<string> out;
        int i = 0;
        string curr = "";
        for (char c : s){
            curr += c;
            i++;
            if (c == ','){
                ss.push_back(stoi(curr));
                curr = "";
            }
            if (c == '#'){
                break;
            }
        }

        for (int len : ss){
            out.push_back(s.substr(i, len));
            i += len;
        }

        return out;
    }
};
