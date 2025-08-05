// #include <iostream>
// #include <vector>
// #include <string>
// using namespace std;

// // Function declarations
// bool CanPlaceWordHorizontally(vector<vector<char>> &arr, const string &word, int i, int j);
// bool CanPlaceWordVertically(vector<vector<char>> &arr, const string &word, int i, int j);

// // Function to place the word horizontally
// vector<bool> PlaceWordHorizontally(vector<vector<char>> &arr, const string &word, int i, int j)
// {
//     vector<bool> weplaced(word.length(), false);
//     for (unsigned int jj = 0; jj < word.length(); jj++)
//     {
//         if (arr[i][j + jj] == '-')
//         {
//             arr[i][j + jj] = word[jj];
//             weplaced[jj] = true;
//         }
//     }
//     return weplaced;
// }

// // Function to unplace the word horizontally
// void UnplaceHorizontally(vector<vector<char>> &arr, const vector<bool> &weplaced, int i, int j)
// {
//     for (unsigned int jj = 0; jj < weplaced.size(); jj++)
//     {
//         if (weplaced[jj])
//         {
//             arr[i][j + jj] = '-';
//         }
//     }
// }

// // Function to place the word vertically
// vector<bool> PlaceWordVertically(vector<vector<char>> &arr, const string &word, int i, int j)
// {
//     vector<bool> weplaced(word.length(), false);
//     for (unsigned int ii = 0; ii < word.length(); ii++)
//     {
//         if (arr[i + ii][j] == '-')
//         {
//             arr[i + ii][j] = word[ii];
//             weplaced[ii] = true;
//         }
//     }
//     return weplaced;
// }

// // Function to unplace the word vertically
// void UnplaceVertically(vector<vector<char>> &arr, const vector<bool> &weplaced, int i, int j)
// {
//     for (unsigned int ii = 0; ii < weplaced.size(); ii++)
//     {
//         if (weplaced[ii])
//         {
//             arr[i + ii][j] = '-';
//         }
//     }
// }

// // Main solution function
// void Solution(vector<vector<char>> &arr, vector<string> &words, unsigned int index)
// {
//     if (index == words.size())
//     {
//         for (const auto &row : arr)
//         {
//             for (char c : row)
//             {
//                 cout << c << " ";
//             }
//             cout << endl;
//         }
//         return;
//     }

//     string word = words[index];
//     for (unsigned int i = 0; i < arr.size(); i++)
//     {
//         for (unsigned int j = 0; j < arr[0].size(); j++)
//         {
//             if (arr[i][j] == '-' || arr[i][j] == word[0])
//             {
//                 // Try placing horizontally
//                 if (CanPlaceWordHorizontally(arr, word, i, j))
//                 {
//                     vector<bool> weplaced = PlaceWordHorizontally(arr, word, i, j);
//                     Solution(arr, words, index + 1);
//                     UnplaceHorizontally(arr, weplaced, i, j);
//                 }

//                 // Try placing vertically
//                 if (CanPlaceWordVertically(arr, word, i, j))
//                 {
//                     vector<bool> weplaced = PlaceWordVertically(arr, word, i, j);
//                     Solution(arr, words, index + 1);
//                     UnplaceVertically(arr, weplaced, i, j);
//                 }
//             }
//         }
//     }
// }

// // Check if the word can be placed horizontally
// bool CanPlaceWordHorizontally(vector<vector<char>> &arr, const string &word, int i, int j)
// {
//     if (j - 1 >= 0 && arr[i][j - 1] != '+')
//     {
//         return false;
//     }
//     else if (j + word.length() < arr[0].size() && arr[i][j + word.length()] != '+')
//     {
//         return false;
//     }
//     for (unsigned int jj = 0; jj < word.length(); jj++)
//     {
//         if (j + jj >= arr[0].size())
//         {
//             return false;
//         }
//         if (arr[i][j + jj] != '-' && arr[i][j + jj] != word[jj])
//         {
//             return false;
//         }
//     }
//     return true;
// }

// // Check if the word can be placed vertically
// bool CanPlaceWordVertically(vector<vector<char>> &arr, const string &word, int i, int j)
// {
//     if (i - 1 >= 0 && arr[i - 1][j] != '+')
//     {
//         return false;
//     }
//     else if (i + word.length() < arr.size() && arr[i + word.length()][j] != '+')
//     {
//         return false;
//     }
//     for (unsigned int ii = 0; ii < word.length(); ii++)
//     {
//         if (i + ii >= arr.size())
//         {
//             return false;
//         }
//         if (arr[i + ii][j] != '-' && arr[i + ii][j] != word[ii])
//         {
//             return false;
//         }
//     }
//     return true;
// }

// int main()
// {
//     vector<vector<char>> arr(10, vector<char>(10));
//     for (int i = 0; i < 10; i++)
//     {
//         string str;
//         cin >> str;
//         for (int j = 0; j < 10; j++)
//         {
//             arr[i][j] = str[j];
//         }
//     }

//     int n;
//     cin >> n;
//     vector<string> words(n);
//     for (int i = 0; i < n; i++)
//     {
//         cin >> words[i];
//     }

//     Solution(arr, words, 0);
//     return 0;
// }

#include <iostream>
#include <vector>
#include <string>
using namespace std;

// Function declarations
bool CanPlaceWordHorizontally(vector<vector<char>> &arr, const string &word, int i, int j);
bool CanPlaceWordVertically(vector<vector<char>> &arr, const string &word, int i, int j);

// Function to place the word horizontally
vector<bool> PlaceWordHorizontally(vector<vector<char>> &arr, const string &word, int i, int j)
{
    vector<bool> weplaced(word.length(), false);
    for (unsigned int jj = 0; jj < word.length(); jj++)
    {
        if (arr[i][j + jj] == '-')
        {
            arr[i][j + jj] = word[jj];
            weplaced[jj] = true;
        }
    }
    return weplaced;
}

// Function to unplace the word horizontally
void UnplaceHorizontally(vector<vector<char>> &arr, const vector<bool> &weplaced, int i, int j)
{
    for (unsigned int jj = 0; jj < weplaced.size(); jj++)
    {
        if (weplaced[jj])
        {
            arr[i][j + jj] = '-';
        }
    }
}

// Function to place the word vertically
vector<bool> PlaceWordVertically(vector<vector<char>> &arr, const string &word, int i, int j)
{
    vector<bool> weplaced(word.length(), false);
    for (unsigned int ii = 0; ii < word.length(); ii++)
    {
        if (arr[i + ii][j] == '-')
        {
            arr[i + ii][j] = word[ii];
            weplaced[ii] = true;
        }
    }
    return weplaced;
}

// Function to unplace the word vertically
void UnplaceVertically(vector<vector<char>> &arr, const vector<bool> &weplaced, int i, int j)
{
    for (unsigned int ii = 0; ii < weplaced.size(); ii++)
    {
        if (weplaced[ii])
        {
            arr[i + ii][j] = '-';
        }
    }
}

// Main solution function
void Solution(vector<vector<char>> &arr, vector<string> &words, unsigned int index)
{
    if (index == words.size())
    {
        // Print the grid if all words are placed
        for (const auto &row : arr)
        {
            for (char c : row)
            {
                cout << c << " ";
            }
            cout << endl;
        }
        cout << endl; // Print a newline for better output separation
        return;
    }

    string word = words[index];
    for (unsigned int i = 0; i < arr.size(); i++)
    {
        for (unsigned int j = 0; j < arr[0].size(); j++)
        {
            if (arr[i][j] == '-' || arr[i][j] == word[0])
            {
                // Try placing horizontally
                if (CanPlaceWordHorizontally(arr, word, i, j))
                {
                    vector<bool> weplaced = PlaceWordHorizontally(arr, word, i, j);
                    Solution(arr, words, index + 1);
                    UnplaceHorizontally(arr, weplaced, i, j);
                }

                // Try placing vertically
                if (CanPlaceWordVertically(arr, word, i, j))
                {
                    vector<bool> weplaced = PlaceWordVertically(arr, word, i, j);
                    Solution(arr, words, index + 1);
                    UnplaceVertically(arr, weplaced, i, j);
                }
            }
        }
    }
}

// Check if the word can be placed horizontally
bool CanPlaceWordHorizontally(vector<vector<char>> &arr, const string &word, int i, int j)
{
    if (j + word.length() > arr[0].size())
    {
        return false; // Word does not fit horizontally
    }
    if (j > 0 && arr[i][j - 1] != '+')
    {
        return false; // Not a valid starting point (blocked on the left)
    }
    if (j + word.length() < arr[0].size() && arr[i][j + word.length()] != '+')
    {
        return false; // Not a valid ending point (blocked on the right)
    }
    for (unsigned int jj = 0; jj < word.length(); jj++)
    {
        if (arr[i][j + jj] != '-' && arr[i][j + jj] != word[jj])
        {
            return false;
        }
    }
    return true;
}

// Check if the word can be placed vertically
bool CanPlaceWordVertically(vector<vector<char>> &arr, const string &word, int i, int j)
{
    if (i + word.length() > arr.size())
    {
        return false; // Word does not fit vertically
    }
    if (i > 0 && arr[i - 1][j] != '+')
    {
        return false; // Not a valid starting point (blocked on top)
    }
    if (i + word.length() < arr.size() && arr[i + word.length()][j] != '+')
    {
        return false; // Not a valid ending point (blocked on bottom)
    }
    for (unsigned int ii = 0; ii < word.length(); ii++)
    {
        if (arr[i + ii][j] != '-' && arr[i + ii][j] != word[ii])
        {
            return false;
        }
    }
    return true;
}

int main()
{
    // Hardcoded grid input (10x10)
    vector<vector<char>> arr = {
        {'+', '-', '+', '+', '+', '+', '+', '+', '+', '+'},
        {'+', '-', '+', '+', '+', '+', '+', '+', '+', '+'},
        {'+', '-', '+', '+', '+', '+', '+', '+', '+', '+'},
        {'+', '-', '-', '-', '-', '-', '+', '+', '+', '+'},
        {'+', '+', '+', '+', '+', '-', '+', '+', '+', '+'},
        {'+', '+', '+', '+', '+', '-', '+', '+', '+', '+'},
        {'+', '+', '+', '+', '+', '-', '+', '+', '+', '+'},
        {'+', '+', '+', '+', '+', '-', '+', '+', '+', '+'},
        {'+', '+', '+', '+', '+', '-', '+', '+', '+', '+'},
        {'+', '+', '+', '+', '+', '+', '+', '+', '+', '+'}};

    // Hardcoded words input
    vector<string> words = {"HELLO", "WORLD", "CROSS", "PUZZLE"};

    Solution(arr, words, 0);
    for (int i = 0; i < arr.size(); i++)
    {
        for (int j = 0; j < arr[0].size(); j++)
        {
            cout << arr[i][j] << " ";
        }
        cout << "\n";
    }
    return 0;
}
