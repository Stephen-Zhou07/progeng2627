#include <iostream>
#include <fstream>

int main(){
    std::ifstream infile;
    infile.open("input.txt");
     if(infile.is_open()){ 
        int n;
        infile>>n;
        std::cout << n << std::endl; 
        infile>>n;
        std::cout<<n<<std::endl;
     }
     else{
        std::cout << "error opening file" << std::endl;
     }
}