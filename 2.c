
#include <stdio.h>
int main()
{

    int marks;
    char grade;

    printf("enter marks:");
    scanf("%d",&marks);

   (marks >= 90) ? printf("Your grade is A ") : (marks >= 80 ? printf("Your grade is B") : (marks >= 70 ? printf("Your grade is c") :
                        (marks >= 60 ? printf("Your grade is D") :(marks >= 35 ? printf(" Your grade is E") : printf("Your grade is F")  ))));

    switch(marks/10){

       case 10:
       printf(" Exellent work!");
       break;

       case 9:
       printf(" Exellent Work!");
       break;

       case 8:
       printf(" Well Done!");
       break;

       case 7:
       printf(" Well Done!");
       break;

       case 6:
       printf(" Good Job.");
       break;

        case 5:
       printf(" Good Job.");
       break;

       case 4:
       printf(" You Passed");
       break;

       case 3:
       printf(" you Passed");
       break;

       case 2:
       printf(" sorry you failed");
       break;

        case 1:
       printf(" sorry you failed");
       break;

    }


    if(marks <= 35)
        printf("Fail");
    else
        printf("pass");
    return 0;
}
