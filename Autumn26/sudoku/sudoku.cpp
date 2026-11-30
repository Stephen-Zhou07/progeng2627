#include <iostream>
#include <string>
#include <cmath>
#include <cstdlib>
#include <fstream>
#include <vector>


int twod_to_oned(int row, int col, int rowlen){
    return row*rowlen+col;
}
// 这个是用来定位数字的，因为后面将要把所有的向量写进一个一维向量里面
// 需要将行和列对应起数字来

int mfind(std::vector<int> v, int n){
    for (int i=0; i<v.size();i++){
        int a = v[i];
        if(a==n){
            return i;
        }
    }
    return -1;
}
// 这个函数作用时给一个向量和一个整数，查找这个向量里面是否有这个整数
// 如果有那就输出这个整数的位置
// 如果没有那就输出 -1

bool check_sequence(const std::vector <int>& v){
    for (int i=0; i<v.size();i++){
        int n = i+1;
        if(mfind (v,n)==-1){
            return false;
        }
    }
    return true;
}
//这个函数是用来检查一组向量里面是否包含了所有的从1开始的所有数字
//如果是的话就返回ture，不是的话就返回false


void get_row(int r, const std::vector<int>& in, std::vector<int>& out){
    double rowlength = std::sqrt(in.size());
    for (int i=0;i<rowlength;i++){
        int a = twod_to_oned(r,i,rowlength);
        out.push_back(in[a]);
    }
}
//这个函数是输入那一整个一维向量，以及某一行
//输出那一行的数字


void get_col(int c, const std::vector<int>& in, std::vector<int>& out){
    double rowlength = sqrt(in.size());
    for(int i=0;i< rowlength;i++){
        int a = twod_to_oned (i,c,rowlength);
        out.push_back(in[a]);
    }
}
//这个函数和上面几乎一样，就是用来输出某一个竖行


void get_subsq(int subs, const std::vector<int>& in, std::vector<int>& out){
    double side =std::sqrt (in.size());
    int boxside =std::sqrt(side);
    int startrow =(subs/boxside)*boxside;
    // 这里的 / 指的是整除，也就是5/2 等于2而不是2.5

    int startcol=(subs% boxside)*boxside;
    // 这里的 % 代表取余数
    out.clear();
    for(int row = startrow; row< startrow+boxside;row++){
        for (int col= startcol; col<startcol+boxside;col++){
            int a = twod_to_oned(row,col,side);
            out.push_back(in[a]);
        }
    }
}



bool valid_sudoku(const std::vector<int>& g){
    int side = std::sqrt(g.size()); 
    std::vector<int> seq;

    // for each row...
    for(int i = 0; i < side; i++){
        seq.clear();
        get_row(i, g, seq);

        if(!check_sequence(seq)){ 
            return false;
        }
    }

    // for each column...
    for(int i = 0; i < side; i++){
        seq.clear();
        
        get_col(i,g,seq);
        if(!check_sequence(seq)){
            return false;
        }
    }

    // for each subsquare...
   for(int i = 0; i < side; i++){
        seq.clear();

        get_subsq(i,g,seq);
        if(!check_sequence(seq)){
            return false;
        }
    }

    // if the program execution gets to here it means that 
    // it hasn't executed a "return false" above
    // so the sudoku is valid:

    return true;
}






int main(int argc,char* argv[]){
    if(argc != 2){
        std::cout << "one argument needed" << std::endl;
        return EXIT_FAILURE;
    }

    std::vector<int> s;

    // beginning of block of code reading the sudoku from the text file

    std::ifstream infile;
    infile.open(argv[1]);

    if(!infile.is_open()){
        std::cout << "error, can't open input file" << std::endl;
        return EXIT_FAILURE;
    }

    int tmp;

    while(infile >> tmp){
        s.push_back(tmp);
    }
    // end of block of code reading the sudoku from the text file
    // we now have the content of the sudoku in vector s

    int side = std::sqrt(s.size());
    // assuming it is a valid square grid in terms of size
    // (if it isn't, the program will not work properly, which is expected)

    // printing the content of the sudoku (as a square);
    // the sudoku is stored as a one-dimensional vector
    // but the vector can be indexed using two indices
    // by converting the indices of a two dimensional representation
    // into the corresponding one-dimensional index (using our function twod_to_oned)

    for(int i = 0; i < side; i++){
        for(int j = 0; j < side; j++){
            std::cout << s[twod_to_oned(i, j, side)] << " ";
        }
        std::cout << std::endl;
    }

    // calling the function checking if the sudoku is a valid one:

    bool valid = valid_sudoku(s);

    if(valid){
        std::cout << "valid" << std::endl;
    }
    else{
        std::cout << "not valid" << std::endl; 
    }

}