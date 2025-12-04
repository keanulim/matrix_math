#include "matrix.h"
#include <vector>
#include <iostream>
#include <cmath>
matrix::matrix()
    :matrix_rows{1}, matrix_cols{1}, data{{0}} {}






matrix::matrix(int rows, int cols) {
    matrix_rows = rows;
    matrix_cols = cols;
    std::vector<int> empty_row(cols);
    for (int i = 0; i<rows; i++) {
        data.push_back(empty_row);
    }
}

matrix::matrix(const std::vector<int>& nums, int rows, int cols) {
    matrix_rows = rows;
    matrix_cols = cols;
    std::vector<int> empty_row(cols);
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            if ((i*cols+j)>nums.size()) {
                empty_row[j]=0;
            }
            else {
                empty_row[j] = nums[i*cols+j];
            }
        }
        data.push_back(empty_row);
    }
}

int matrix::get_rows() const {
    return matrix_rows;
}

int matrix::get_cols() const {
    return matrix_cols;
}

int matrix::get_elem(int row, int col) const {
    return data[row][col];
}

void matrix::set_elem(int row, int col, int value) {
    data[row][col] = value;
}

void matrix::printMatrix() const {
    int longest_num = 1;
    for (int i = 0; i < data.size(); i++) {
        for (int j = 0; j < data[i].size(); j++) {
            if (std::floor(std::log10(abs(data[i][j])))+1 > longest_num) {
                longest_num=std::floor(std::log10(abs(data[i][j])));
            }
        }
    }

    for (int i = 0; i < data.size(); i++) {
        for (int j = 0; j < data[i].size(); j++) {
            std::cout << data[i][j];

            if (data[i][j] == 0) {
                for (int k = 0; k < longest_num+3; k++) {
                    std::cout<< " ";
                }
            }
            else if(data[i][j] < 0) {
                for (int k = 0; k < longest_num-std::floor(std::log10(abs(data[i][j])))+2; k++) {
                    std::cout<< " ";
                }
            }
            else {
                for (int l = 0; l < longest_num-std::floor(std::log10(abs(data[i][j])))+3; l++) {
                std::cout<< " ";
                }
            }
        }
        std::cout<<"\n";
    }
}

matrix matrix::operator+(const matrix& other_matrix) {
    matrix matrix3(get_rows(), get_cols());
    if ((get_rows()==other_matrix.get_rows())&&(get_cols()==other_matrix.get_cols())) {
        for (int i = 0; i < get_rows(); i++) {
            for (int j = 0; j < get_cols(); j++) {
                matrix3.set_elem(i,j,get_elem(i,j)+other_matrix.get_elem(i,j));
            }
        }
    }
    return matrix3;
}

matrix matrix::operator*(const matrix& other_matrix) {
    matrix result(get_rows(), other_matrix.get_cols());
    if (get_cols() == other_matrix.get_rows()) {
        int elem_result{};
        for (int i = 0; i < other_matrix.get_cols(); i++) {
            for (int j = 0; j < get_rows(); j++) {
                for (int k = 0; k < get_cols(); k++) {
                    elem_result+= get_elem(j,k) * other_matrix.get_elem(k,i);
                }
                result.set_elem(j,i,elem_result);
                elem_result=0;
            }
        }
    }
    return result;
}

matrix matrix::transpose() const{
    matrix result(get_cols(), get_rows());
    for (int i = 0; i < get_cols(); i++) {
        for (int j = 0; j<get_rows(); j++) {
            result.set_elem(i,j,get_elem(j,i));
        }
    }
    return result;
}

matrix matrix::identity() {
    matrix result(get_rows(),get_rows());
    for (int i = 0; i < get_rows(); i++) {
        for (int j = 0; j< get_rows(); j++) {
            if (i==j) {
                result.set_elem(i,j,1);
            }
            else {
                result.set_elem(i,j,0);
            }

        }
    }
    return result;
}

