#include<iostream>
#include<string>
using namespace std;

int main(){
    string str;

    cin>>str;       //Inputting (upto first whitespace char)
    cout<<str <<'\n';
    cout<< "Length: "<<str.length() <<'\n';

    str.push_back('A');
    cout<<str <<'\n';
    cout<< "Length: "<<str.length() <<'\n';

    str.pop_back();     //Remove last element
    cout<<str <<'\n';
    cout<< "Length: "<<str.length() <<'\n';
    return 0;
}