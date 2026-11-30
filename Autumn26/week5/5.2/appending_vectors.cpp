#include <iostream>
#include <vector>
void append_vectors(const std::vector<int>& vin1, const std::vector<int>& vin2, std::vector<int>& vout){
    for (int i=0;i< vin1.size();i++){
        vout.push_back(vin1[i]);
    }
    for (int m=0; m<vin2.size(); m++){
        vout.push_back(vin2[m]);
    }
}
int main(){
    std::cout<<"please enter nuber n for v1"<<std::endl;
    std::vector<int> vin1;
    std::vector<int> vin2;
    std::vector<int> vout;
    int n, m,p,q;
    std::cin>>n;
    for(int i=0; i<n; i++){
        std::cin>>p;
        vin1.push_back(p);
    }
    std::cout<<"please enter number n for v2"<<std::endl;
    std::cin>>m;
    for(int a=0;a<m;a++){
        std::cin>>q;
        vin2.push_back(q);
    }
    append_vectors(vin1,vin2,vout);
    for(int w=0; w<vout.size();w++){
        std::cout<<vout[w]; 
        std::cout<<" ";  
    }
    std::cout<<std::endl; 
}