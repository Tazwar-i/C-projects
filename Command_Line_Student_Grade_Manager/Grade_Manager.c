#include <stdio.h>

// Purpose: This program is a command line student grade manager that allows users to input, 
// store, and manage student grades. 
// It provides functionalities to add new students, 
// update existing grades, calculate averages, and display student information.

typedef struct {
    char Name[50]; // Student's full name
    int ID; // Student's unique identification number
    int grades; // Student's single overall grade
} Student;


void view_students(Student students[], int student_count); // Prints every stored student's name, ID, and grade
void add_student(Student students[], int *student_count, int capacity); // Prompts for and stores a new student, updating the count by reference
void calculate_average(Student students[], int student_count); // Prints the average grade across all stored students
void find_student(Student students[], int student_count); // Prompts for an ID and prints the matching student, if any



int main(void){

    printf("\n------------ Welcome to the Command Line Student Grade Manager ------------\n");

    Student students[5]; // Holds up to 5 students, each with a name, ID, and grades
    int student_count = 0; // Number of students currently stored

    char choice; // Stores the menu option entered by the user

    do{
        printf("\nWelcome, Please enter a choice from the following options:\n");
        printf("1. Add a new student\n");
        printf("2. View all students\n");
        printf("3. Calculate student average\n");
        printf("4. Search for a student\n");
        printf("Q. Quit\n");

        scanf(" %c", &choice); // Added a space before %c to consume any leftover newline character


        switch(choice){
            
            case '1':
                add_student(students, &student_count, 5);
                break;

            case '2':
                view_students(students, student_count);
                break;

            case '3':
                calculate_average(students, student_count);
                break;

            case '4':
                find_student(students, student_count);
                break;

            case 'Q':
            case 'q':
                printf("\nExiting the program. Goodbye!\n");
                break;

            default:
                printf("\nInvalid choice. Please try again.\n");
        }

    }while(choice != 'Q' && choice != 'q');



    return 0;
}


// function syntax: return_type function_name(parameter_list){
//     // code to be executed
// }

// students: array of stored students; student_count: number of students currently in the array
void view_students(Student students[], int student_count) {
    printf("\nList of Students:\n");
    for (int i = 0; i < student_count; i++) { // i: index of the current student being printed
        printf("\nName: %s, ID: %d, Grade: %d\n", students[i].Name, students[i].ID, students[i].grades);
    }
}

// students: array to insert into; student_count: pointer to the caller's count so it can be incremented; capacity: max array size
void add_student(Student students[], int *student_count, int capacity) {
    if (*student_count >= capacity) {
        printf("Student list is full.\n");
        return;
    }

    Student new_student; // Temporary holder for the student being entered before it's copied into the array

    printf("Enter student name: ");
    scanf(" %49[^\n]", new_student.Name);

    printf("Enter student ID: ");
    scanf("%d", &new_student.ID);

    printf("Enter grade: ");
    scanf("%d", &new_student.grades);

    students[*student_count] = new_student; // Copy the completed student into the next free slot
    (*student_count)++;

    printf("\nStudent added successfully.\n");
}

// students: array of stored students; student_count: number of students currently in the array
void calculate_average(Student students[], int student_count) {
    if (student_count == 0) {
        printf("No students to calculate an average for.\n");
        return;
    }

    int sum = 0;
    for (int i = 0; i < student_count; i++) { // i: index of the current student being summed
        sum += students[i].grades;
    }

    printf("Average grade: %.2f\n", (double)sum / student_count);
}

// students: array of stored students; student_count: number of students currently in the array
void find_student(Student students[], int student_count) {
    int search_id; // ID entered by the user to search for

    printf("Enter student ID to search for: ");
    scanf("%d", &search_id);

    for (int i = 0; i < student_count; i++) { // i: index of the current student being checked
        if (students[i].ID == search_id) {
            printf("Found - Name: %s, ID: %d, Grade: %d\n", students[i].Name, students[i].ID, students[i].grades);
            return;
        }
    }

    printf("No student found with ID %d.\n", search_id);
}