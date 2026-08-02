#include <stdio.h>
#include <stdlib.h>

#include "user.h"
#include "notes.h"
#include "payment.h"

int main()
{
    int choice;

    while(1)
    {
        printf("\n=====================================\n");
        printf(" Student Notes Marketplace System\n");
        printf("=====================================\n");

        printf("1. Sign Up\n");
        printf("2. Login\n");
        printf("3. My Profile\n");
        printf("4. Add Note\n");
        printf("5. Show Notes\n");
        printf("6. Buy Note\n");
        printf("7. Exit\n");

        printf("\nEnter Your Choice : ");
        scanf("%d",&choice);

        switch(choice)
        {
            case 1:
                signUp();
                break;

            case 2:
                login();
                break;

            case 3:
                showProfile();
                break;

            case 4:
                addNote();
                break;

            case 5:
                showNotes();
                break;

            case 6:
                buyNote();
                break;

            case 7:
                printf("\nThank You.\n");
                exit(0);

            default:
                printf("\nInvalid Choice.\n");
        }
    }

    return 0;
}