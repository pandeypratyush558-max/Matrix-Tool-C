#include "matrix_tool.h"

int main(void)
{
    const int row = 3;
    const int col = 3;
    const int common = 3;
    int option;
    int trans;
    int matrix_a[row][col];
    int matrix_b[row][col];
    int matrix_c[row][col];
    int sum_matrix[row][col];
    option = main_menu(option);
    clear_screen(); 
    backend(option, matrix_a, matrix_b, matrix_c, sum_matrix);
     
}    