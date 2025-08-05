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
void collectWordsfromTrie(TrieNode *root, string &temp, vector<string> &ans)
{
    if (root->isTerminal)
    {
        ans.push_back(temp);
        // return;
        // we dont need to write return statment because we have to check for all the words
        // next time dont write this return statement
    }

    for (int i = 0; i < 26; i++)
    {
        if (root->arr[i] != NULL)
        {
            temp += char(i + 'a');
            collectWordsfromTrie(root->arr[i], temp, ans);
            temp.pop_back();
        }
    }
}

// wrong logic
// void printAllWordsCorrespondingPrefixWord(TrieNode *root, string &temp, string PrefixWord, vector<string> &ans)
// {
//     if (root->isTerminal)
//     {
//         ans.push_back(PrefixWord + temp);
//     }
//     int length = PrefixWord.length();
//     while (length--)
//     {
//         char ch = PrefixWord[0];
//         int index = ch - 'a';
//         TrieNode *child;
//         if (root->arr[index] != NULL)
//         {
//             root = root->arr[index];
//         }
//         else
//         {
//             return;
//         }
//         child = root;
//         for (int i = 0; i < 26; i++)
//         {
//             if (child->arr[i] != NULL)
//             {
//                 temp += char(i + 'a');
//                 printAllWordsCorrespondingPrefixWord(child->arr[i], temp, PrefixWord, ans);
//                 temp.pop_back();
//             }
//         }
//     }
// }

// not a right logic
// void printAllWordsCorrespondingPrefixWord(TrieNode *root, string &temp, string &PrefixWord, vector<string> &ans)
// {
//     for (char ch : PrefixWord)
//     {
//         int index = ch - 'a';
//         if (root->arr[index] == NULL)
//         {
//             // prefix word is not present in trie
//             return;
//         }
//         root = root->arr[index];
//     }
//     dont use this
//     base case
//     recursively print all the words from given node
//     if (root->isTerminal)
//     {
//         ans.push_back(PrefixWord + temp);
//     }
//     // we have 26 choices from the root node to go to the next child node
//     for (int i = 0; i < 26; i++)
//     {
//         if (root->arr[i] != NULL)
//         {
//             temp += char(i + 'a');
//             printAllWordsCorrespondingPrefixWord(root->arr[i], temp, PrefixWord, ans);
//             temp.pop_back();
//         }
//     }
// }

void collectWords(TrieNode *root, string prefix, vector<string> &ans)
{
    if (root->isTerminal)
    {
        ans.push_back(prefix);
    }
    for (int i = 0; i < 26; i++)
    {
        if (root->arr[i] != NULL)
        {
            collectWords(root->arr[i], prefix + char(i + 'a'), ans);
        }
    }
}

// Print all words corresponding to a prefixWord
void printAllWordsCorrespondingPrefixWord(TrieNode *root, string prefixWord, vector<string> &ans)
{
    // Traverse the trie on prefixWord
    for (char ch : prefixWord)
    {
        int index = ch - 'a';
        if (root->arr[index] == NULL)
        {
            // PrefixWord is not present in the Trie
            return;
        }
        root = root->arr[index];
    }

    // Collect all words from the last character of the prefixWord
    collectWords(root, prefixWord, ans);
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
    // if (searchWord(root, "lover"))
    // {
    //     cout << "found" << "\n";
    // }
    // else
    // {
    //     cout << "not found" << "\n";
    // }
    // deletionWord(root, "loved");
    // if (searchWord(root, "loved"))
    // {
    //     cout << "found" << "\n";
    // }
    // else
    // {
    //     cout << "not found" << "\n";
    // }
    vector<string> ans;
    string prefixWord = "c";
    printAllWordsCorrespondingPrefixWord(root, prefixWord, ans);
    for (auto it : ans)
    {
        cout << it << " ";
    }
    return 0;
}