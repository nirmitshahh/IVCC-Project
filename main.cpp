#include <iostream>
#include <string>
#include <vector>
#include <sstream>
#include <fstream>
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
        
        // make query lowercase
        string lowerQuery = "";
        for (char c : query) {
            lowerQuery += tolower(c);
        }
        
        for (int i = 0; i < documents.size(); i++) {
            // make document content lowercase too
            string docContent = "";
            for (char c : documents[i].content) {
                docContent += tolower(c);
            }
            
            // check if query is in document
            if (docContent.find(lowerQuery) != string::npos) {
                results.push_back(documents[i].id);
            }
        }
        
        return results;
    }
    
    // read document from file
    bool loadDocumentFromFile(string filename, int docId) {
        ifstream file(filename);
        if (!file.is_open()) {
            return false;
        }
        
        string content = "";
        string line;
        while (getline(file, line)) {
            content += line + " ";
        }
        file.close();
        
        Document doc(docId, content);
        addDocument(doc);
        return true;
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

