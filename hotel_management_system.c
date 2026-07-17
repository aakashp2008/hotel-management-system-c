#include <stdio.h>

struct Guest
{
    int id;
    char name[50];
    int roomNumber;
    int days;
};

struct Guest guest[100];
int count = 0;

void addBooking()
{
    printf("\nEnter Guest ID: ");
    scanf("%d", &guest[count].id);

    printf("Enter Guest Name: ");
    scanf(" %[^\n]", guest[count].name);

    printf("Enter Room Number: ");
    scanf("%d", &guest[count].roomNumber);

    printf("Enter Number of Days: ");
    scanf("%d", &guest[count].days);

    count++;

    printf("\nBooking Added Successfully!\n");
}

void displayBookings()
{
    if(count == 0)
    {
        printf("\nNo Booking Records Found!\n");
        return;
    }

    printf("\n========== Booking Details ==========\n");

    for(int i = 0; i < count; i++)
    {
        printf("\nGuest %d\n", i + 1);
        printf("Guest ID     : %d\n", guest[i].id);
        printf("Guest Name   : %s\n", guest[i].name);
        printf("Room Number  : %d\n", guest[i].roomNumber);
        printf("Days Stayed  : %d\n", guest[i].days);
    }
}

void searchBooking()
{
    int id, found = 0;

    printf("\nEnter Guest ID to Search: ");
    scanf("%d", &id);

    for(int i = 0; i < count; i++)
    {
        if(guest[i].id == id)
        {
            printf("\nBooking Found!\n");
            printf("Guest ID     : %d\n", guest[i].id);
            printf("Guest Name   : %s\n", guest[i].name);
            printf("Room Number  : %d\n", guest[i].roomNumber);
            printf("Days Stayed  : %d\n", guest[i].days);
            found = 1;
            break;
        }
    }

    if(found == 0)
        printf("\nBooking Not Found!\n");
}

void updateBooking()
{
    int id, found = 0;

    printf("\nEnter Guest ID to Update: ");
    scanf("%d", &id);

    for(int i = 0; i < count; i++)
    {
        if(guest[i].id == id)
        {
            printf("Enter New Guest Name: ");
            scanf(" %[^\n]", guest[i].name);

            printf("Enter New Room Number: ");
            scanf("%d", &guest[i].roomNumber);

            printf("Enter New Number of Days: ");
            scanf("%d", &guest[i].days);

            printf("\nBooking Updated Successfully!\n");
            found = 1;
            break;
        }
    }

    if(found == 0)
        printf("\nBooking Not Found!\n");
}

void deleteBooking()
{
    int id, found = 0;

    printf("\nEnter Guest ID to Delete: ");
    scanf("%d", &id);

    for(int i = 0; i < count; i++)
    {
        if(guest[i].id == id)
        {
            for(int j = i; j < count - 1; j++)
            {
                guest[j] = guest[j + 1];
            }

            count--;

            printf("\nBooking Deleted Successfully!\n");
            found = 1;
            break;
        }
    }

    if(found == 0)
        printf("\nBooking Not Found!\n");
}

int main()
{
    int choice;

    do
    {
        printf("\n========== Hotel Management System ==========\n");
        printf("1. Add Booking\n");
        printf("2. Display Bookings\n");
        printf("3. Search Booking\n");
        printf("4. Update Booking\n");
        printf("5. Delete Booking\n");
        printf("6. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
                addBooking();
                break;

            case 2:
                displayBookings();
                break;

            case 3:
                searchBooking();
                break;

            case 4:
                updateBooking();
                break;

            case 5:
                deleteBooking();
                break;

            case 6:
                printf("\nThank You!\n");
                break;

            default:
                printf("\nInvalid Choice!\n");
        }

    } while(choice != 6);

    return 0;
}
