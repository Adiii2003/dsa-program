#include <bits/stdc++.h>
using namespace std;
class TrieNode
{
public:
    char ch;
    TrieNode *arr[26];
    bool isTerminal;
    TrieNode(char ch)
    {
        this->ch = ch;
        for (int i = 0; i < 26; i++)
        {
            arr[i] = NULL;
        }
        this->isTerminal = false;
    }
};
// insertion in trie
void insetWord(TrieNode *root, string word)
{
    // cout << "received word: " << word << "\n";
    // base case
    if (word.size() == 0)
    {
        root->isTerminal = true;
        return;
    }
    char ch = word[0];
    int index = ch - 'a';
    TrieNode *child;
    if (root->arr[index] != NULL)
    {
        // present
        child = root->arr[index];
    }
    else
    {
        // not present
        child = new TrieNode(ch);
        root->arr[index] = child;
    }
    // baaki recursion sambhal lega
    insetWord(child, word.substr(1));
}
bool searchWord(TrieNode *root, string word)
{
    if (word.length() == 0)
    {
        return root->isTerminal;
    }
    char ch = word[0];
    int index = ch - 'a';
    TrieNode *child;
    // agar iss index paii koi node padi hui haii toh pakka woh uss character ki node hogi
    if (root->arr[index] != NULL)
    {
        // child present
        child = root->arr[index];
    }
    else
    {
        // not found
        return false;
    }
    // baaki recursion
    bool recursionKaAns = searchWord(child, word.substr(1));
    return recursionKaAns;
}
void deletionWord(TrieNode *&root, string word)
{
    if (word.length() == 0)
    {
        root->isTerminal = false;
        return;
    }
    // 1 case mera
    char ch = word[0];
    int index = ch - 'a';
    TrieNode *child;
    if (root->arr[index] != NULL)
    {
        // present
        child = root->arr[index]; // travel krenege present ke case maii
    }
    else
    {
        return;
    }
    // baaki recursion tera kaam
    deletionWord(child, word.substr(1));
}
void storeString(TrieNode *root, vector<string> &suffix, string &input, string &prefix)
{
    // base case
    if (root->isTerminal)
    {
        suffix.push_back(prefix + input);
        // return
        // return isliye nhi kiya kya pta jis node paii hum aaye haii uske baad koi aur word bhi ho
    }
    // uss character paii aane ke baad usse pucha tumhare pass 'a' saii 'z' tkk konsa child haii
    for (char ch = 'a'; ch <= 'z'; ch++)
    {
        int index = ch - 'a';
        TrieNode *child = root->arr[index];
        // child exist krta haii
        if (child != NULL)
        {
            input.push_back(ch);
            // baaki recusrion
            storeString(child, suffix, input, prefix);
            // backtrack
            input.pop_back();
        }
    }
}
void findprefixString(TrieNode *root, string input, vector<string> &ans, string &prefix)
{
    // base case
    if (input.length() == 0)
    {
        // last character ka pointer store krwa liya
        TrieNode *lastchar = root;
        storeString(lastchar, ans, input, prefix);
        return;
    }
    // recursive call
    char ch = input[0];
    int index = ch - 'a';
    TrieNode *child;
    if (root->arr[index] != NULL)
    {
        // child present
        child = root->arr[index];
    }
    else
    {
        // not found
        return;
    }
    // rescursive call
    findprefixString(child, input.substr(1), ans, prefix);
}
vector<vector<string>> getSuggestions(TrieNode *root, string input)
{
    TrieNode *temp = root;
    string inputHelper = "";
    vector<vector<string>> output;
    for (int i = 0; i < input.size(); i++)
    {
        char lastchar = input[i];
        int index = lastchar - 'a';
        TrieNode *curr = temp->arr[index];
        if (curr == NULL)
        {
            // aisa koi child exist nhi krta jo hum trie maii search krne nikle haii
            break;
        }
        else
        {
            vector<string> nicheKaAns;
            inputHelper.push_back(lastchar);
            string dummy = "";
            storeString(curr, nicheKaAns, inputHelper, dummy);
            output.push_back(nicheKaAns);
            temp = curr;
        }
    }
    return output;
}
int main()
{
    TrieNode *root = new TrieNode('-');
    insetWord(root, "cater");
    insetWord(root, "care");
    insetWord(root, "com");
    insetWord(root, "lover");
    insetWord(root, "load");
    insetWord(root, "bat");
    insetWord(root, "car");
    insetWord(root, "cat");
    insetWord(root, "lov");
    // cout << "Insertion done" << "\n";
    // vector<string> ans;
    // string prefixWord = "c";
    // string prefix = prefixWord;
    // findprefixString(root, prefixWord, ans, prefix);
    // // printAllWordsCorrespondingPrefixWord(root, prefixWord, ans,prefix);
    // for (auto it : ans)
    // {
    //     cout << it << " ";
    // }
    vector<vector<string>> ans = getSuggestions(root, "loa");
    for (int i = 0; i < ans.size(); i++)
    {
        cout << i << " ";
        for (auto str : ans[i])
        {
            cout << str << " ";
        }
        cout << "\n";
    }
    return 0;
}