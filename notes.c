#include <stdio.h>
#include <string.h>
#include "notes.h"

void addNote()
{
   struct Note n;

   FILE *fp;

   fp = fopen("notes.txt","a");

   if(fp == NULL)
   {
    printf("File Cannot Open.\n");
    return;
   }

     printf("\n=============================\n");
     printf("        ADD NOTE\n");
     printf("=============================\n");

         printf("\nEnter Note Title: ");
         scanf(" %[^\n]", n.title);

             int choice;

             printf("\nSelect Department\n");
             printf("1. CSE\n");
             printf("2. EEE\n");
             printf("3. BBA\n");

             printf("Enter Choice: ");
             scanf("%d", &choice);

             switch(choice)
             {
              case 1:
                strcpy(n.department, "CSE");
                break;

              case 2:
                strcpy(n.department, "EEE");
                break;

              case 3:
                strcpy(n.department, "BBA");
                break;

              default:
                printf("Invalid Choice.\n");
                fclose(fp);
                return;
             }

                 printf("\nEnter Subject: ");
                 scanf(" %[^\n]", n.subject);

                 printf("\nEnter Note Price: ");
                 scanf("%f", &n.price);

                 fprintf(fp,"%s|%s|%s|%.2f\n",
                 n.department,
                 n.subject,
                 n.title,
                 n.price);

                 fclose(fp);

                 printf("\n=================================\n");
                 printf("Note Added Successfully!\n");
                 printf("=================================\n");
}


void showNotes()
{
    struct Note n;

    FILE *fp;

    fp = fopen("notes.txt", "r");

    if(fp == NULL)
    {
        printf("No Notes Found.\n");
        return;
    }

    printf("\n============================================\n");
    printf("            ALL NOTES\n");
    printf("============================================\n");

      while(fscanf(fp,"%19[^|]|%49[^|]|%99[^|]|%f\n",
        n.department,
        n.subject,
        n.title,
        &n.price) == 4)
       {
        printf("\nDepartment : %s\n", n.department);
        printf("Subject    : %s\n", n.subject);
        printf("Title      : %s\n", n.title);
        printf("Price      : %.2f TK\n", n.price);

        printf("----------------------------------------\n");
       }

        fclose(fp);

}