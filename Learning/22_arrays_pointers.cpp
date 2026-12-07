#include<iostream>

int main(){
    int a=30;
    int *p=&a;
    std::cout<<"a="<<a;
    std::cout<<"\np="<<p;
    std::cout<<"\n*p="<<*p;

    int *p1=p;      //storing the value of p(p is storing address) in p1
    std::cout<<"\np1="<<p1;
    std::cout<<"\n*p1="<<*p1;

    int arr[10]={1,2,6,8,36,17,76,4,5,43};

    // arr[i] == *(arr+i); or i[arr]==*(i+arr);     //all same
    std::cout<<'\n'<< arr[2]<<' '<< *(arr+2);
    std::cout<<'\n'<< 2[arr]<<' '<< *(2+arr)<<'\n';

    // arr=arr+1       //Error: can't update address. Alternative pointer

    std::cout<< &arr[0] <<'\n'<< arr <<'\n'<< &arr << '\n';        //all same

    //First, "azerty" created in  temporary memory, thne copied to ch[]
    char ch[]="azerty";
    // char *ch="azert";    //Working, but risky as it may try write to write in restricted address

    std::cout<<arr<<' '<<ch;     //char array output content(untill \0), int arr output address

    char*p2=ch;
    std::cout<<'\n'<<p2;      //output entire string untill \0
    return 0;
}
