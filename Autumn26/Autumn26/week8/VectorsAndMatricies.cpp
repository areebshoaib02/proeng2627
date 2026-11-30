#include  <iostream>
#include <fstream>
#include <string>
#include <vector>

double DotProduct (std::vector<double> a, std::vector<double> b){
    double result;
    for (int i = 0; i < a.size(); i++)
    {
        result = result + a[i]*b[i];
    }    
    return result;
}

std::vector<std::vector<double>> MatrixMultiplication (std::vector<std::vector<double>> a, std::vector<std::vector<double>> b){
    std::vector<std::vector<double>> result (a.size(), std::vector<double>(b[0].size()));
    int temp = 0.0;
    for (int i = 0; i < a.size(); i++)
    {
        for (int j = 0; j < b[i].size(); j++)
        {
            for (int k = 0; k < b[i].size(); k++)
            {
                temp = temp + a[i][k]*b[k][j];
            }
            
            result[i][j] = temp;
            temp = 0.0;
        }
    }
    
    return result;
}

int main (/*int argc, char* argv[]*/){
    /*
    std::ifstream file;
    file.open(argv[1]);
    std::string temp;
    
    while (file >> temp){
        std::cout << temp << " ";
    }
    file.close();
    */

    std::vector<std::vector<double>> C = MatrixMultiplication({{1.0,2.0},{3.0,4.0}}, {{5.0,6.0},{7.0,8.0}});
    for (int i = 0; i < C.size(); i++)
    {
        for (int j = 0; j < C[i].size(); j++)
        {
            std::cout << C[i][j] << " ";
        }
        std::cout << std::endl;
    }
    double X = DotProduct({1.0,2.0,3.0},{4.0,5.0,6.0});
    std::cout << X;
}