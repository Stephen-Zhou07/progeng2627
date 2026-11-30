#include <iostream>
#include <fstream>
#include <cstdlib>
#include <vector>

int main(){
    std::ifstream infile;
    std::ofstream outfile;
    infile.open("input.txt");
    outfile.open("output.txt");
    std::vector<int> v;
    if (!infile.is_open()){
        std::cout<<"opening error"<<std::endl;
        return EXIT_FAILURE;
    }

    int n;
    while (infile>>n){
        v.push_back(n);
    }
    infile.close();
    for (int i=v.size();i>0;--i){
        outfile<<v[i-1]<<'\n';
    }
    outfile.close();
}