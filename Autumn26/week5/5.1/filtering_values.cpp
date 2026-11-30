#include <iostream>
#include <vector>
int main(){
    int n;
    std::cin>>n;
    std::vector <int> v;
    for (int i=0;i<n;i++){
        int m;
        std::cin>> m;
        v.push_back (m);
    }
    for (int p =0;p<n;p++){
        std::cout<<v[p]; 
    }
    std::cout<<std::endl;
}