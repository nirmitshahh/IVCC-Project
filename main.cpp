#include <iostream>
#include <string>
#include <vector>
#include <sstream>
using namespace std;

// class to store documents
class Document {
public:
    string content;
    int id;
    
    Document() {
        id = 0;
    }
    
    Document(int docId, string text) {
        id = docId;
        content = text;
    }
};

// search engine class
class SearchEngine {
private:
    vector<Document> documents;
    
public:
    void addDocument(Document doc) {
        documents.push_back(doc);
    }
    
    // basic search - just checks if word is in document
    vector<int> search(string query) {
        vector<int> results;
        
        for (int i = 0; i < documents.size(); i++) {
            // convert to lowercase for search
            string docContent = documents[i].content;
            string lowerQuery = query;
            
            // simple check
            if (docContent.find(query) != string::npos) {
                results.push_back(documents[i].id);
            }
        }
        
        return results;
    }
    
    int getDocCount() {
        return documents.size();
    }
};

int main() {
    cout << "Search Engine Project" << endl;
    cout << "Starting..." << endl;
    
    SearchEngine engine;
    
    // test documents
    Document doc1(1, "hello world this is a test");
    Document doc2(2, "c++ programming is fun");
    Document doc3(3, "data structures are important");
    
    engine.addDocument(doc1);
    engine.addDocument(doc2);
    engine.addDocument(doc3);
    
    cout << "Added " << engine.getDocCount() << " documents" << endl;
    
    // test search
    vector<int> results = engine.search("hello");
    cout << "Found " << results.size() << " results" << endl;
    
    return 0;
}

