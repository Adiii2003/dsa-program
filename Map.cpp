// #include <bits/stdc++.h>
// using namespace std;
// int main()
// {
//     // creation
//     unordered_map<string, int> mapping;

//     // insertion
//     pair<string, int> p("abc", 1);
//     pair<string, int> q;
//     q.first = "def";
//     q.second = 2;
//     pair<string, int> r = make_pair("ghi", 3);
//     mapping.insert(p);
//     mapping.insert(q);
//     mapping.insert(r);
//     // insert
//     mapping["jkl"] = 4;
//     cout << "size of map: " << mapping.size() << "\n";
//     // access
//     cout << mapping.at("abc") << "\n";
//     cout << mapping["abc"] << "\n";
//     cout << mapping.count("abc") << "\n";
//     // key map ke andar present hota haii toh 1 print hoga ya fir 0 print hoga

//     if (mapping.find("abc") != mapping.end()) // iterator return krta haii
//     {
//         cout << "found" << "\n";
//     }
//     else
//     {
//         cout << "not found" << "\n";
//     }
//     cout << "size of map: " << mapping.size() << "\n";
//     cout << mapping["aditya"] << "\n";
//     cout << "size of map: " << mapping.size() << "\n";
//     return 0;
// }

// letter frequeuency
#include <bits/stdc++.h>
using namespace std;
void counting_character(unordered_map<char, int> &mapping, string str)
{
    for (char ch : str)
    {
        mapping[ch]++;
    }
}
int main()
{
    string s = "aditya";
    unordered_map<char, int> mapping;
    counting_character(mapping, s);
    for (auto it : mapping)
    { // it is a pair
        cout << it.first << "->" << it.second << "\n";
    }
    return 0;
}
//O(n) time complexity
//O(n) space complexity