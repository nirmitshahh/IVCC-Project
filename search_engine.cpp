#include "search_engine.h"
#include <iostream>
#include <sstream>
#include <algorithm>
#include <cctype>

using namespace std;

SearchEngine::SearchEngine() {
    // constructor - nothing to do really
}

vector<string> SearchEngine::splitWords(const string& text) {
    vector<string> words;
    stringstream ss(text);
    string word;
    
    while (ss >> word) {
        // convert to lowercase (beginner way)
        string lowerWord = "";
        for (char c : word) {
            if (isalpha(c)) {
                lowerWord += tolower(c);
            }
        }
        if (!lowerWord.empty()) {
            words.push_back(lowerWord);
        }
    }
    
    return words;
}

void SearchEngine::addDocument(const string& doc) {
    if (doc.empty()) {
        return;  // don't add empty documents
    }
    
    int docId = documents.size();
    documents.push_back(doc);
    
    // index the words
    vector<string> words = splitWords(doc);
    for (const string& word : words) {
        // check if word already in index
        if (index.find(word) == index.end()) {
            index[word] = vector<int>();
        }
        // add document id if not already there (avoid duplicates)
        bool found = false;
        for (int id : index[word]) {
            if (id == docId) {
                found = true;
                break;
            }
        }
        if (!found) {
            index[word].push_back(docId);
        }
    }
}

vector<int> SearchEngine::search(const string& query) {
    vector<string> queryWords = splitWords(query);
    vector<int> results;
    
    if (queryWords.empty()) {
        return results;  // empty result
    }
    
    // simple search - find docs that contain all query words
    // this is probably not the best way but it works
    map<int, int> docCounts;  // doc id -> count of matching words
    
    for (const string& word : queryWords) {
        if (index.find(word) != index.end()) {
            for (int docId : index[word]) {
                docCounts[docId]++;
            }
        }
    }
    
    // find docs that match all words
    int numWords = queryWords.size();
    for (auto& pair : docCounts) {
        if (pair.second == numWords) {
            results.push_back(pair.first);
        }
    }
    
    // TODO: maybe sort results by relevance later? idk
    return results;
}

void SearchEngine::listAll() {
    cout << "\nAll documents:" << endl;
    if (documents.empty()) {
        cout << "(no documents yet)" << endl;
        return;
    }
    for (size_t i = 0; i < documents.size(); i++) {
        cout << "[" << i << "] " << documents[i] << endl;
    }
}

