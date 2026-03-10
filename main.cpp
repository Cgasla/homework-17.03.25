#include <iostream>
#include "arrayp.h"
using namespace std;
void function() {
    int persons;
    cout<<"enter number of persons"<<endl;
    cin>>persons;
    if (persons < 60) {
        arrayp first(persons);
        while (persons>0) {
            string answear = "";
            cout<<"Will you buy a ticket?(y/n)"<<endl;
            cin>>answear;
            if (answear == "y") {
                string name ="";
                cout<<"enter your name"<<endl;
                cin>>name;
                first.set(name);
            }
            else {
                cout<<"Ok, bye"<<endl;
            }
            persons--;
        }
        first.print();
    }
    else {
        cout<<"Too much people"<<endl;
    }
}


int main() {
    function();
    return 0;
}