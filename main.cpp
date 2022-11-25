#include <iostream>
#include <vector>
#include <string>
#include <map>
#include <algorithm>
#include <sstream>
#include <fstream>
#include "search_engine.h"

using namespace std;

int main() {
    SearchEngine engine;
    
    cout << "=== In-Memory Search Engine ===" << endl;
    cout << "Commands: add, search, list, quit" << endl;
    cout << "Type 'quit' or 'q' to exit" << endl;
    
    string command;
    while (true) {
        cout << "\n> ";
        cin >> command;
        
        if (command == "quit" || command == "q") {
            cout << "Bye!" << endl;
            break;
        }
        else if (command == "add") {
            string doc;
            cout << "Enter document text: ";
            cin.ignore(); // clear buffer
            getline(cin, doc);
            engine.addDocument(doc);
            cout << "Document added!" << endl;
        }
        else if (command == "search") {
            string query;
            cout << "Enter search query: ";
            cin.ignore();
            getline(cin, query);
            if (query.empty()) {
                cout << "Please enter a search query." << endl;
                continue;
            }
            vector<int> results = engine.search(query);
            if (results.empty()) {
                cout << "No results found." << endl;
            } else {
                cout << "Found " << results.size() << " result(s):" << endl;
                for (int id : results) {
                    cout << "  Document " << id << endl;
                }
            }
        }
        else if (command == "list") {
            engine.listAll();
        }
        else {
            cout << "Unknown command. Try: add, search, list, quit" << endl;
        }
    }
    
    return 0;
}

