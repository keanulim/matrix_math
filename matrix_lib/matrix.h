#ifndef MATRIX_H
#define MATRIX_H
#include <vector>
#include <cmath>

class matrix {
private:
    int matrix_rows;
    int matrix_cols;
    std::vector< std::vector<int> > data;
public:
    matrix();
    matrix(int rows, int cols);
    matrix(const std::vector<int>& nums, int rows, int cols);
    int get_rows() const;
    int get_cols() const;
    int get_elem(int row, int col) const;
    void set_elem(int row, int col, int value);
    void printMatrix() const;
    matrix operator+(const matrix& other_matrix);
    matrix operator*(const matrix& other_matrix);
    matrix transpose() const;
    matrix identity(    );

};

#endif

