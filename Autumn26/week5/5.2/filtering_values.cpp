#include <iostream>
#include <vector>
void filter_v(const std::vector<double>& vin, double t, std::vector<double>& vout){
    for(int i=0;i<vin.size();i++){
        if(vin[i]<t){
            vout.push_back(vin[i]);
        }
    }
}
int main (){
    int n,p;
    std::vector<double> vin;
    std::vector<double> vout;
    std::cout<<"please enter size of the vector"<<std::endl;

    std::cin>>n;
    vin.resize(n);
    for (int i=0;i<n;i++){
        std::cin>>p;
        vin[i]=p;
    }
    double t;
    std::cout<<"please enter the maximum number t"<<std::endl;
    std::cin>>t;
    filter_v(vin,t,vout);
    for(int m=0;m<vout.size();m++){
        std::cout<<vout[m]<<" ";
    }
    std::cout<<std::endl;
}