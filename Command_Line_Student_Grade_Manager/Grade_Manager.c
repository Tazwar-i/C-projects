#include <stdio.h>

// Purpose: This program is a command line student grade manager that allows users to input, 
// store, and manage student grades. 
// It provides functionalities to add new students, 
// update existing grades, calculate averages, and display student information.

typedef struct {
    char First_Name[50];
    char Last_Name[50];
    int ID;
    int grades[5]; // Array to store grades for 5 subjects
} Student;




int main(void){

    printf("------------ Welcome to the Command Line Student Grade Manager ------------\n");

   // char Students_Names[5][50] = {{"John Doe","Bob Builder","Manny Peple","Marco Polo","Claude Chat"  }}; // Array to store the names of students in each class


    char choice;

    do{
        printf("Welcome, Please enter a choice from the following options:\n");
        printf("1. Add a new student\n");
        printf("2. View all students\n");
        printf("3. Calculate student average\n");
        printf("4. Search for a student\n");
        printf("Q. Quit\n");

        scanf(" %c", &choice); // Added a space before %c to consume any leftover newline character


    }while(choice != 'Q' && choice != 'q');










    return 0;
}