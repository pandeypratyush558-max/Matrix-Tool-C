/*
 * Matrix Tool Header
 * Funtion declarations
 */

#ifndef MATRIX_TOOL_H
#define MATRIX_TOOL_H

#include <stdio.h>
#include <stdlib.h>

extern const int row;
extern const int col;

/* Menu */
int main_menu(int option);

/* Utility */
void clear_screen(void);

/* Input */
void get_input_a(int matrix_a[row][col]);
void get_input_b(int matrix_b[row][col]);

/* Matrix Operations */
void matrix_add(int matrix_a[row][col],int matrix_b[row][col],int sum_matrix[row][col]);

void matrix_multiply(int matrix_a[row][col],int matrix_b[row][col],int matrix_c[row][col]);

void matrix_transpose(int matrix_a[row][col]);

/* Printing */
void print_matrixa(int matrix_a[row][col]);
void print_sum_matrix(int sum_matrix[row][col]);
void print_matrixc(int matrix_c[row][col]);

/* Program Control */
void backend(int option,int matrix_a[row][col],int matrix_b[row][col],int matrix_c[row][col],int sum_matrix[row][col]);

#endif