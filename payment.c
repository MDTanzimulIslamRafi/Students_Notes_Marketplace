#include <stdio.h>
#include <string.h>
#include "payment.h"
#include "notes.h"

void buyNote()
 {
   printf("\n====================================\n");
   printf("            BUY NOTE\n");
   printf("====================================\n");

     char noteTitle[100];

     printf("\nEnter Note Title: ");
     scanf(" %[^\n]", noteTitle);

         struct Note n;

         FILE *fp;

         fp = fopen("notes.txt", "r");

         if(fp == NULL)
           {
            printf("No Notes Found.\n");
            return;
           }

         while(fscanf(fp,"%19[^|]|%49[^|]|%99[^|]|%f\n",
          n.department,
          n.subject,
          n.title,
          &n.price) == 4)
           {
             if(strcmp(noteTitle, n.title) == 0)
               {
                printf("\n====================================\n");
                printf("Note Found!\n");
                printf("Department : %s\n", n.department);
                printf("Subject    : %s\n", n.subject);
                printf("Title      : %s\n", n.title);
                printf("Price      : %.2f TK\n", n.price);
            
                 float payment;

                 printf("\nEnter Payment Amount: ");
                 scanf("%f", &payment);

                     if(payment == n.price)
                       {
                        printf("\n====================================\n");
                        printf("Payment Successful!\n");

                          float adminCommission;
                          float sellerAmount;

                          adminCommission = payment * 0.17;
                          sellerAmount = payment - adminCommission;

                          printf("\nAdmin Commission : %.2f TK\n", adminCommission);
                          printf("Seller Receives  : %.2f TK\n", sellerAmount);
                            
                           FILE *paymentFile;

                           paymentFile = fopen("payments.txt", "a");

                           if(paymentFile != NULL)
                           {
                            fprintf(paymentFile,
                            "%s|%.2f|%.2f|%.2f\n",
                            n.title,
                            payment,
                            adminCommission,
                            sellerAmount);

                            fclose(paymentFile);
                           } 
                          
                        printf("====================================\n");
                       }
                     else
                       {
                        printf("\nPayment Failed!\n");
                        printf("Please Pay the Correct Amount.\n");
                       }


                 fclose(fp);
                 return;
               }
           }

         fclose(fp);

         printf("\nNote Not Found.\n");
 }