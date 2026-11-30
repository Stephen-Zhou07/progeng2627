#include <iostream>
#include <vector>
int main (){
    std::vector <double> v;
    for (int i=0; i<5; i++){
        double n;
        std::cin>>n;
        v.push_back(n);
    }
    for (int m=0; m<v.size(); m++){
        std::cout<<v[m];
    }
    std::cout<<std::endl;
}