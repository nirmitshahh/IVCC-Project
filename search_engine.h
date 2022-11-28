#ifndef SEARCH_ENGINE_H
#define SEARCH_ENGINE_H

#include <vector>
#include <string>
#include <map>

using namespace std;

class SearchEngine {
private:
    vector<string> documents;  // store all documents
    map<string, vector<int>> index;  // word -> document IDs that contain it
    
    // helper function to split string into words
    vector<string> splitWords(const string& text);
    
public:
    SearchEngine();
    void addDocument(const string& doc);
    vector<int> search(const string& query);
    void listAll();
};

#endif

