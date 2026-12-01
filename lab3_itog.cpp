#include <iostream>
#include <string>
#include <vector>
#include <sstream>
#include <algorithm>
#include <map>

using namespace std;

vector<string> splitWords(const string& s) {
    vector<string> words;
    stringstream ss(s);
    string word;
    while (ss >> word) {
        words.push_back(word);
    }
    return words;
}

string findLongest(const vector<string>& words) {
    if (words.empty()) return "";
    string longest = words[0];
    for (const string& w : words) {
        if (w.length() > longest.length()) {
            longest = w;
        }
    }
    return longest;
}

void sortAlphabetical(vector<string>& words) {
    sort(words.begin(), words.end());
}

void printReverse(const vector<string>& words) {
    for (int i = static_cast<int>(words.size()) - 1; i >= 0; --i) {
        cout << words[i] << " ";
    }
    cout << endl;
}

void printTopFrequent(const vector<string>& words) {
    map<string, int> freq;
    for (const string& w : words) {
        freq[w]++;
    }

    vector<pair<string, int>> vec(freq.begin(), freq.end());
    sort(vec.begin(), vec.end(), [](const pair<string, int>& a, const pair<string, int>& b) {
        return a.second > b.second;
    });

    int limit = min(3, static_cast<int>(vec.size()));
    for (int i = 0; i < limit; ++i) {
        cout << vec[i].first << " (" << vec[i].second << ")" << endl;
    }
}

int main() {
    string text;
    cout << "enter the text: ";
    getline(cin, text);

    vector<string> words = splitWords(text);

    if (words.empty()) {
        cout << "words not found." << endl;
        return 0;
    }

    cout << "number of words: " << words.size() << endl;
    cout << "the longest: " << findLongest(words) << endl;

    cout << "in reverse: ";
    printReverse(words);

    sortAlphabetical(words);
    cout << "by alphabet: ";
    for (const string& w : words) {
        cout << w << " ";
    }
    cout << endl;

    cout << "top-3 most common:" << endl;
    printTopFrequent(words);

    return 0;
}
