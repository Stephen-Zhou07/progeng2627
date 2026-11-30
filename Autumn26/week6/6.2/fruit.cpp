#include<iostream>
#include<vector>
#include<fstream>
#include <string>

void intersection_vector(const std::vector<std::string>& vin1, const std::vector<std::string>& vin2, std::vector<std::string>& vout){
    for (int i=0;i<vin1.size();i++){
        std::string v1=vin1[i];
        for (int m=0;m<vin2.size();m++){
            std::string v2=vin2[m];
            if (v1==v2){
                vout.push_back(v1);
            }
        }
    }
}


int search_vector(std::string s, const std::vector<std::string>& vin) {
    for (int i = 0; i < vin.size(); i++) {
        if (vin[i] == s) {
            return i;
        }
    }
    return -1;
}



void union_vector(const std::vector<std::string>& vin1, const std::vector<std::string>& vin2, std::vector<std::string>& vout){
    for(int i=0;i<vin1.size();i++){
        std::string v1 =vin1[i];
        int a =search_vector(v1,vin2);
        if(a==-1){
            vout.push_back(vin1[i]);
        }
    }
    for(int b=0;b<vin2.size();b++){
        vout.push_back(vin2[b]);
    }
}

int main(){
    std::ifstream infile1;
    std::ifstream infile2;
    std::ofstream union1;
    std::ofstream intersection;

    std::vector<std::string> v_infile1;
    std::vector<std::string> v_infile2;
    std::vector<std::string> v_union;
    std::vector<std::string> v_intersection;

    std::string a;
    std::string b;

    infile1.open("warehouse1.txt");
    infile2.open("warehouse2.txt");
    union1.open("union.txt");
    intersection.open("intersection.txt");

    while (infile1>>a){
        v_infile1.push_back(a);
    }
    while(infile2>> b){
        v_infile2.push_back(b);
    }

    union_vector(v_infile1,v_infile2,v_union);
    intersection_vector(v_infile1,v_infile2,v_intersection);


    for (int k=0;k<v_union.size();k++){
        union1<<v_union[k];
        union1<<'\n';
    }

    for (int p=0;p<v_intersection.size();p++){
        intersection<<v_intersection[p];
        intersection<<'\n';
    }
}