#include <stdio.h>
#include <string.h>
#include <conio.h>
#include "user.h"

struct User currentUser;

void signUp()
{
 struct User u;
 FILE *fp;
 fp = fopen("users.txt","a");

 if(fp == NULL)
   {
    printf("File Cannot Open.\n");
    return;
   }
       printf("\n===== Student Registration =====\n");

       printf("Enter Name: ");
       scanf(" %[^\n]", u.name);

       printf("Enter Email: ");
       scanf("%s", u.email);

       printf("Enter Department (CSE/EEE/BBA): ");
       scanf("%s", u.department);

         char ch;
         int i = 0;

         printf("Enter Password: ");

         while((ch = getch()) != 13)
         {
          if(ch == 8 && i > 0)
            {
            i--;
            printf("\b \b");
            }
          else if(ch != 8)
            {
            u.password[i] = ch;
            i++;
            printf("*");
            }
         }

             u.password[i] = '\0';

             printf("\n");

             fprintf(fp, "%s|%s|%s|%s\n",
             u.name,
             u.email,
             u.department,
             u.password);

             fclose(fp);

             printf("\nRegistration Successful!\n");

}


int login()
{
 struct User u;

 FILE *fp;

 char email[100];
 char password[50];
 char ch;
 int i = 0;
 fp = fopen("users.txt","r");

 if(fp == NULL)
  {
    printf("No User Found.\n");
    return 0;
  }
     printf("\n======= LOGIN =======\n");

     printf("Enter Email: ");
     scanf("%s", email);

         printf("Enter Password: ");

         while((ch = getch()) != 13)
         {
          if(ch == 8 && i > 0)
           {
            i--;
            printf("\b \b");
           }
          else if(ch != 8)
            {
            password[i] = ch;
            i++;
            printf("*");
            }
         }

         password[i] = '\0';

         printf("\n");   

             while(fscanf(fp,"%49[^|]|%99[^|]|%19[^|]|%49[^\n]\n",
             u.name,
             u.email,
             u.department,
             u.password) == 4)
             {
              if(strcmp(email,u.email)==0 &&
              strcmp(password,u.password)==0)
               {
                printf("\n================================\n");
                printf(" Login Successful!\n");
                printf(" Welcome %s\n",u.name);
                printf("================================\n");

                 strcpy(currentUser.name, u.name);
                 strcpy(currentUser.email, u.email);
                 strcpy(currentUser.department, u.department);
                 strcpy(currentUser.password, u.password);

                fclose(fp);
                return 1;
               }
             }

        fclose(fp);

        printf("\nInvalid Email or Password.\n");
        return 0;         
}

void showProfile()
{
    printf("\n====================================\n");
    printf("          MY PROFILE\n");
    printf("====================================\n");

    printf("Name       : %s\n", currentUser.name);
    printf("Email      : %s\n", currentUser.email);
    printf("Department : %s\n", currentUser.department);

    printf("====================================\n");
}