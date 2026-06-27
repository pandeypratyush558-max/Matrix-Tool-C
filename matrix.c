/*
-----------------------------------------
Matrix Tool
Author: Pratyush Pandey
Language: C
Description:
A console application for performing
basic matrix operations.
-----------------------------------------
*/

#include "matrix_tool.h"


/*****************************************************************
 * CONSTANTS
 *****************************************************************/
const int row = 3;
const int col = 3;
const int common = 3;

/*****************************************************************
 * MENU FUNCTIONS
 *****************************************************************/
int main_menu(int option)
{
    printf(" ___________________________________________________________________\n");
    printf("|                                                                   |\n");
    printf("|                     matrix tool table                             |\n");
    printf("|___________________________________________________________________|\n");
    printf("| 1 print matrix                                                    |\n");
    printf("| 2 add matrices                                                    |\n");
    printf("| 3 transpose matrix                                                |\n");
    printf("| 4 multiply matrices                                               |\n");
    printf("| 5 exit                                                            |\n");
    printf("|___________________________________________________________________|\n");
    printf("\n");
    
    printf("choose the option: ");
    scanf("%d", &option);
    return option;
    
    
}

void clear_screen()
{
    #ifdef _WIN32
        system("cls");
    #else
        system("clear");
    #endif
}


/*******************************************************************
 * MENU INPUT FUNCTIONS
 *******************************************************************/
void get_input_a(int matrix_a[row][col])
{
    for(int i = 0; i < row; i++)
    {
        for(int j = 0; j < col; j++)
        {
            printf("entre the value for matrix A [%d][%d]", i,j); 
            scanf("%d", &matrix_a[i][j]);
        }
    }
}

void get_input_b(int matrix_b[row][col])
{
    for(int i = 0; i < row; i++)
    {
        for(int j = 0; j < col; j++)
        {
            printf("entre the value for matrix B [%d][%d]", i,j); 
            scanf("%d", &matrix_b[i][j]);
        }
    }
}


/*******************************************************************
 * MENU OPERATIONS
 *******************************************************************/
void matrix_add(int matrix_a[row][col], int matrix_b[row][col], int add_matrix[row][col])
{
    for(int i = 0; i < row; i++)
    {
        for(int j = 0; j < col; j++)
        {
            int add = 0;
            add = matrix_a[i][j] + matrix_b[i][j];
            add_matrix[i][j] = add;
        }
    }    
}

void matrix_transpose(int matrix_a[row][col])
{
    for(int i = 0; i < common; i++ )
    {
        for(int j = 0; j < common; j++)
        {
           if(i<j)
           {
            int trans = 0;
            trans = matrix_a[i][j];
            matrix_a[i][j] = matrix_a[j][i];
            matrix_a[j][i] = trans;
           }

        }
    }
}

void matrix_multiply(int matrix_a[row][col], int matrix_b[row][col], int matrix_c[row][col])
{
    for(int i = 0; i < row; i++)
    {
        for(int j = 0; j < col; j++)
        {
            int m = 0;
            for(int k = 0; k < row; k++)
            {
                m += matrix_a[i][k]*matrix_b[k][j];
            }
            matrix_c[i][j] = m;
            
        }
    }
}


/*******************************************************************
 * PRINTING FUNCTIONS
 *******************************************************************/
void print_matrixa(int matrix_a[row][col])
{
    printf("the matrix is\n");
    for(int i = 0; i < row; i++)
    {
       for(int j = 0; j < col; j++)
       {
        
        printf("%d ",matrix_a[i][j]);
       }
       printf("\n");
      
       
    }
}

void print_add_matrix(int add_matrix[row][col])
{
    printf("the matrix is\n");
    for(int i = 0; i < row; i++)
    {
       for(int j = 0; j < col; j++)
       {
        
        printf("%d ",add_matrix[i][j]);
       }
       printf("\n");
      
       
    }
}

void print_matrixc(int matrix_c[row][col])
{
    printf("the matrix is\n");
    for(int i = 0; i < row; i++)
    {
       for(int j = 0; j < col; j++)
       {
         printf("%d ",matrix_c[i][j]);
       }
       printf("\n");
    }
}


/*******************************************************************
 * MENU ENGINE
 *******************************************************************/
void backend(int option, int matrix_a[row][col], int matrix_b[row][col],int matrix_c[row][col], int add_matrix[row][col])
{
    while(1)
    {
        if(option == 0)
        {
            clear_screen();
            option = main_menu(option);
            clear_screen(); 
            
        }
        if(option ==1)
        {
           get_input_a(matrix_a);
           clear_screen();
           print_matrixa(matrix_a);
           
           
        }
        else if(option == 2)
        {
           get_input_a(matrix_a);
           clear_screen();
           get_input_b(matrix_b);
           clear_screen();
           matrix_add(matrix_a, matrix_b, add_matrix);
           print_add_matrix(add_matrix);
           
        }
        else if(option == 3)
        {
            get_input_a(matrix_a);
            clear_screen();
            matrix_transpose(matrix_a);
            print_matrixa(matrix_a);
            
            
        }
        else if(option == 4)
        {
            get_input_a(matrix_a);
            clear_screen();
            get_input_b(matrix_b);
            clear_screen();
            matrix_multiply(matrix_a, matrix_b, matrix_c);
            print_matrixc(matrix_c);
            
            

        
        }
        else if(option ==5)
        {
            break;
        }
        else
        {
            clear_screen();
            printf("enter a valid option\n");
            continue;
        }
        printf("press 0 to start again and 5 to exit\n");
        scanf("%d", &option);
    }
}


    
 