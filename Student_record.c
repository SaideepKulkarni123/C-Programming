#include<stdio.h>
#include<stdlib.h>

typedef struct Student{
        int rollno;
        char name[20];
        int marks[3];
        int percentage;
    }stud;
int count = 0;
int capacity = 0 ;
stud *p = NULL;

void add_student(void){

    int new_capacity;
    int total = 0;

    if(capacity == count){

        if(capacity==0){
            new_capacity = 1;
        }
        else{
            new_capacity =  capacity*2;
        }
        stud *st = realloc(p,(new_capacity * sizeof(stud)));
        p = st;
        capacity = new_capacity;
    }

    

    printf("Enter rollno : ");
    scanf("%d",&p[count].rollno);

    printf("Enter name : ");
    scanf("%s",p[count].name);
    
    printf("Enter Marks out of 100: ");
    for(int i = 0;i<3;i++){
        scanf("%d", &p[count].marks[i]);
        total+=p[count].marks[i];
    }

    p[count].percentage = total/3;
    
    printf("Percentage : %d\n",p[count].percentage);

    count++;
}

void display(){
    for(int i =0;i<count;i++){
        printf("RollNo : %d\n",p[i].rollno);
        printf("Name : %s\n",p[i].name);
        for(int j = 0;j<count;j++){
        printf("Marks : %d\n",p[i].marks[j]);
    }
        printf("Percentage : %d\n",p[i].percentage);
}
}

void delete(){
    int id;
    int j = 0;
    printf("Enter rollno you want to delete : ");
    scanf("%d",&id);
    printf("\n");

    for(int i = 0;i<count;i++){
        if(id == p[i].rollno){
            for( j = i;j<count-1;j++){
            p[j] = p[j+1];
            }
            count--;
        }
    }
    
    printf("Deletion successfull at index %d",j);

}
int main(){
    
    printf("Enter number of students: ");
    int n;
    scanf("%d",&n);
     //stud *p = (stud *) malloc(n*sizeof(stud)); 

    int capacity = n;
    int choice;

    while(1){
    printf("Enter 1.To add student 2.Display 3.Delete record");
    scanf("%d",&choice);
    
    switch(choice){
        case 1:
            add_student();
            break;

        case 2:
            display();
            break;

        case 3:
            delete();
            break;

        default:
            printf("Error");
            break;
    }
}

    return 0;
}