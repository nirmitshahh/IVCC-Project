#include <iostream>
#include <string>
#include <vector>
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

int main() {
    cout << "Search Engine Project" << endl;
    cout << "Starting..." << endl;
    
    // test document
    Document doc1(1, "hello world this is a test");
    cout << "Document created: " << doc1.content << endl;
    
    return 0;
}

