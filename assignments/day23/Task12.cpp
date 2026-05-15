// Task 12: STL Maps Objective: 
// Map students' names to their grades using an STL map. Steps: Create an std::map
//  from string to char representing 
// names and grades. Insert some data into the map and print the contents.



#include <iostream>
#include <map>
using namespace std;

int main() {
    map<string, char> students;

    // Insert data
    students["Alice"] = 'A';
    students["Bob"] = 'B';
    students["Charlie"] = 'C';

    // Print map
    for (auto pair : students) {
        cout << pair.first << " : " << pair.second << endl;
    }

    return 0;
}