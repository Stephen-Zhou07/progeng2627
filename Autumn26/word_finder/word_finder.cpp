#include <iostream>
#include <vector>
#include <fstream>
#include <string>


//总体思路：先写出两个程序，就是单独取出一行或者一列
//然后再写一个函数，用来判断某一个单词是否在某一行或者列的字母里面
//最后用for或者别的循环连接起来




std::string get_col(int c, const std::vector<std::string> grid){
    std::string col;
    for (int i=0;i<grid[0].size();i++){
        std::string e = grid[i];
        col.push_back(e[c]);
    }
    return col;
}


std::string get_row (int r, const std::vector<std::string> grid){
    std::string row;
    row = grid[r];
    return row;
}


int find_word(const std::string& line, const std::string& word){
    int line_length=line.size();
    int word_length=word.size();

    for(int i=0; i+word_length<=line_length;i++){
        int k=0;
        while (k<word_length && line[i+k]==word[k]){
            k++;
            //这个意思是说从这一排字母的第一个开始找，这一排里的某个字母恰好等于word第一个字母
            //那么就看这一排下一个字母是否等于word第二个字母，以此类推
        }
        if(k==word_length){
            return i;
        }
    }

    return -1;
}









void find_words(
    const std::vector<std::string>& grid,  
    //这个是输入的wordbank，一个向量，
    //每个元素包含特定个数的字母
     std::vector<std::string>& words,
    //这个是输入的words
    //也就是希望在wordbank里面找到的word
    std::vector<std::string>& solution,
    //这个是一个输出，也就是在这个wordbank里存在的words
    std::vector<std::string>& not_found
    //这个是没找到的words，也用向量表示，每个元素就是一个word
){

    


    //先把solution都变成######
    int k=grid.size();
    int h=grid[0].size();
    std::string s;
    for(int m=0;m<h;m++){
        s.push_back('#');
    }
    for(int j=0;j<k;j++){
        solution.push_back(s);
    }

    //现在每一行里找单词
    for(int i=0;i<grid.size();i++){
        std::string row;
        row = get_row(i,grid);
        

        //现在要在某一行里找每一个单词,a_word就是里面的某一个单词
        for(int a_word=0;a_word<words.size();a_word++){
            int col_of_word;
            col_of_word=find_word(row,words[a_word]);
            if(col_of_word!=-1){
                //那么我要在一个全是######的符号里面将正确的单词打印在正确的位置
                for(int e=0; e<words[a_word].size();e++){
                    solution[i][e+col_of_word]=words[a_word][e];
            
                }
                words[a_word] = "0";
            }
        }
    }


    //现在要在每一列里面找单词
    for(int i=0;i<grid.size();i++){
        std::string col;
        col = get_col(i,grid);

        //现在要在某一列里面找每个单词
        for(int c =0;c<words.size();c++){
            int t;
            t= find_word(col,words[c]);
            if(t!=-1){
                //我要将全是#########的符号里面将正确的单词写在正确的位子
                for (int y=0;y<words[c].size();y++){
                    std::string w;
                    w= words[c]; 
                    solution[t+y][i]=w[y];
                    
                }
                words[t] = "0";
            }
        }
    }
    
    //这一步是处理not_found
    not_found.clear();
    for(int aa=0; aa<words.size();aa++){
        if(words[aa]!="0"){
            std::string n;
            n=words[aa];
            not_found.push_back(n);
        }
    }
}



//现在这个void find_words的函数写好了，现在开始写main函数


int main() {
    std::vector<std::string> grid;
    std::vector<std::string> words;
    std::vector<std::string> solutions;
    std::vector<std::string> not_found;

    // 读取字母网格
    std::ifstream puzzle_file("puzzle.txt");
    if (!puzzle_file) {
        std::cerr << "Could not open puzzle.txt\n";
        return 1;
    }

    std::string row;
    while (puzzle_file >> row) {
        grid.push_back(row);
    }

    if (grid.empty()) {
        std::cerr << "The puzzle is empty.\n";
        return 1;
    }

    // 读取要找的单词
    std::ifstream words_file("words.txt");
    if (!words_file) {
        std::cerr << "Could not open words.txt\n";
        return 1;
    }

    std::string word;
    while (words_file >> word) {
        words.push_back(word);
    }

    // 调用你写好的函数
    find_words(grid, words, solutions, not_found);

    // 在终端逐行输出结果
    std::cout << "Solution:\n";
    for (const std::string& solution_row : solutions) {
        std::cout << solution_row << '\n';
    }

    std::cout << "\nNot found:\n";
    for (const std::string& missing_word : not_found) {
        std::cout << missing_word << '\n';
    }

    return 0;
}