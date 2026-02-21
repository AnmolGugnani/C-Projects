#include <stdio.h>
int main()
{
    int Grade;
    float Student_Marks;

for(;;)   {

    printf("Enter Your Marks (Enter -1 to Exit):");  scanf("%f", &Student_Marks);
           
            if(Student_Marks == -1) {
                break;
            }
            if(Student_Marks > 100 || Student_Marks  < -1) {
                printf("Error\n");
                continue;
            }
            Grade = Student_Marks * 0.1;

    switch(Grade){
             case(10):case(9):
             printf("Grade A\n");
              break;
             case(8):case(7):
             printf("Grade B\n");
               break;
             case(6):case(5):              
             printf("Grade C\n");
             break;
             case(4):case(3):
             printf("Grade D\n");
             break;
             case(2):case(1):case(0):
             printf("Fail\n");
             break;

    }

    }
   return 0;
    
}
