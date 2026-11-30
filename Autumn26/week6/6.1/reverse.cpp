#include <iostream>
#include <fstream>
#include <cstdlib>
#include <vector>
#include <string>
int main(){
    std:: ifstream infile;
    infile.open("reverse.txt");
    std::vector<std::string> v;
    if(! infile.is_open()){
        std::cout<<"error opening file"<<std::endl;
        return EXIT_FAILURE;
    }
    std::string n;
    while (infile>>n){
        v.push_back(n);
    }
    infile.close();

    for (int i=v.size();i>0;--i){
        std::string a;
        a=v[i-1];
        std::cout<<a<<" ";
    }
    std::cout<<std::endl;
}