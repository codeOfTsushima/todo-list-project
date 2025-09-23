// Task model for a to-do list application in C
// string task, and variable named boolean completed to check if the task is completed or not.


#include <stdio.h>
#include <stdlib.h>
#include <string.h>
typedef enum {STATUS_PLANNED, STATUS_IN_PROGRESS, STATUS_COMPLETED } Status;
typedef struct
{
    int id;
    char *name[128]; 
    Status status;
    int completed; // 0 for false, 1 for true
}Task;

Task *task=NULL;//setting a pointer to Null means no memory will be allocated ie;0 bytes will be used
int length =0;

int loadTasks();
int saveTasks();
int getNextId();


void addTask(){

}

void markcompleted(){

}
void modifyTask(){

}

void deleteTask(){


}

void listTask(){

}

int main(){
    
    
    

    
    return 0;

}
//What are pointers in C?
//A pointer in C is a variable that stores the memory address of another variable.
//Manual memory management in C
//In C, memory management is done manually using functions like malloc(), calloc(), realloc(), and free(). TO allocate-m allocate,re allocate,callocate. TO de allocate-free