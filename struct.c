#include<stdio.h>
#include<conio.h>

// UserDefined dataType --structure -- Data--Insert ,update ,delete , searting , sorting  
struct Student {
     int Rno;
     char name[50];
     int std;
     int marks;
     int active; 
};

#define SIZE 1000

struct Student srecords[SIZE];
int ind= 0, rollNOs = 1;

void printStudent(struct Student s);
void addStudent();
void displayStudent();
void deleteStudentbyId();
void searchStudentbyId();
void updateStudentbyId();
void sortstudentbyMarks();

// Main Function 
void main() {
    int choice;

    do {
        printf("\n Enter below choice:");
        printf("\n1) Add Student");
        printf("\n2) Update Student By Id");
        printf("\n3) Delete Student By Id");
        printf("\n4) Display all Student Information");
        printf("\n5) Searting By Student Id");
        printf("\n6) Sorting By Student Marks");
        printf("\n7) Exit Student Application");
        scanf("%d", &choice);

        switch(choice) {
            case 1 :addStudent();
                    break;
            case 2 :updateStudentbyId();
                    break;
            case 3 :deleteStudentbyId();
                    break;
            case 4 :displayStudent();
                    break;
            case 5 :searchStudentbyId();
                    break;
            case 6 :sortstudentbyMarks();
                    break;
            case 7 :printf("\nStudent Application Exit");
                    //delay(1000);
                    //exit(1);
                    break; 
        } // end of switch
    } while(choice!=7);
}

// Add Function 
void addStudent() {
    struct Student s;
    if(ind==SIZE) {
        printf("\nStudent List are full.");
        return;
    }
    s.Rno = rollNOs;
    printf("\nEnter Name:");
    scanf("%s" , &s.name);
    printf("\nEnter std:");
    scanf("%d" , &s.std);
    printf("\nEnter Marks:");
    scanf("%d" ,&s.marks);

    s.active = 1;

    //s--data--ready
    srecords[ind] = s;

    ind++;
    rollNOs++;
    printf("\nStudent record are Successfully Inserted...!");
}

// update Function 

  void updateStudentbyId() {
    int i,rno,flag = 1;
    printf("\nEnter Rno which you want to Update Student record:");
    scanf("%d" ,&rno);
    for(i=0;i<ind;i++) {
        if(srecords[i].Rno == rno) {
            //update -->name std marks
            printf("\nEnter name :");
            scanf("%s" ,&srecords[i].name);
            printf("\nEnter std:");
            scanf("%d" , &srecords[i].std);
            printf("\nEnter mark:");
            scanf("%d",&srecords[i].marks);
            flag =0;
            printf("\nStudent Rno : %d is Updated from List.",srecords[i].Rno);
            break;
        }
    }
    if(flag) {
        printf("\nStudent Rno :%d is not found in student records.",rno);
    }
}  


// Delete Function 

void deleteStudentbyId() {
   int i , rno, flag=1 ;
   printf("\nEnter Rno Which you want to Delete Student record:");
   scanf("%d" , &rno);
  
   for(i=0;i<ind ; i++) {
        if(srecords[i].Rno = rno) {
            srecords[i].active = 0;
            printf("\nStudent Rno : %d is deleted from list." , srecords[i].Rno);
            flag = 0;
            break;
        }
   }
   if(flag) {
    printf("\nStudent Rno : %d is not found in Student record.",rno);
   }

}

// Display function 
void displayStudent() {
  int i;
  if(ind==0) {
    printf("\nList Of Student records are Empty");
    return;
  }
  for(i=0;i<ind;i++) {
    if(srecords[i].active == 1) {
        printStudent(srecords[i]);
    }
  }
} 

//searching Function 
void searchStudentbyId() {
    int i ,rno , flag=1;
    printf("\nEnter Rno Which you  want to search in Student record :");
    scanf("%d" , &rno);

    for(i=0;i<ind;i++) {
        if(srecords[i].Rno == rno) {
            printStudent(srecords[i]);
            flag = 0;
            break;
        }
    }

    if(flag) {
        printf("\nStudent Rno :%d is Not Found in Student record.",rno);
    }
}

// Sorting function 
void sortstudentbyMarks() {
    struct Student temp;
    int i,j;
    if(ind==0) {
        printf("\nList of Student records are Empty");
        return;
    }
    for(i=0;i<ind;i++) {
        for(j=(i+1);j<ind;j++) {
            if (srecords[i].marks < srecords[j].marks) {
                temp = srecords[i];
                srecords[i] = srecords[j];
                srecords[j] = temp;
            }
        }
    }

    printf("\nStudent records are Successfully sorted by Marks wise.");
    displayStudent();
}

void printStudent(struct Student s) {
   printf("\n%d\t%s\t%d\t%d" ,s.Rno ,s.name ,s.std , s.marks);
}

