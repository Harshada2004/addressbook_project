#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "contact.h"
#include "file.h"
#include "populate.h"
int arr[100],size=0;

int validate_name(char *temp)
{
    int i=0;
    while(temp[i]!='\0')
    {
        if((temp[i]>='a'&& temp[i]<='z')||(temp[i]>='A'&& temp[i]<='Z')||(temp[i]==' '))
        {
            i++;
        }
        else
        {
            printf("\tEntered name is invalid\n");
            return 1;
        }
    }
    return 0;
}
int validate_mobile(char *temp)
{
    int i=0;
    while(temp[i] != '\0')
    {
        if(temp[i]>='0' && temp[i]<='9')
        {
            i++;
        }
        else
        {
            printf("\tEntered mobile number is invalid\n");
            return 1;
        }
    }
    if(i>10||i<10)
    {
        printf("\tEntered mobile number is invalid\n");
        return 1;
    }
    else
    return 0;
}
int validate_email(char *temp)
{
    if(strstr(temp,".com")==NULL)
    {
        printf("\tEntered email is invalid, \".com\" is missing\n");
        return 1;
    }
    if(strchr(temp,'@')==NULL)
    {
        printf("\tEntered email is invalid,\"@\" is missing\n");
        return 1;
    }
    return 0;
}
int unique_phone(char *temp, AddressBook *addressBook)
{
    int i;
    for(i=0;i<addressBook->contactCount;i++)
    {
        if(strcmp(addressBook->contacts[i].phone,temp)==0)
        {
            printf("\nEnter a unique phone number\n");
            return 1;
        }
    }
    return 0;
}
int unique_email(char *temp, AddressBook *addressBook)
{
    int i;
    for(i=0; i<addressBook->contactCount;i++)
    {
        if(strcmp(addressBook->contacts[i].email,temp)==0)
        {
            printf("\n Enter a unique email\n");
            return 1;
        }
    }
    return 0;
}
void listContacts(AddressBook *addressBook) 
{   
    Contact temp;
    printf("select sort criteria:\n");
    printf("1.Sort by name\n");
    printf("2.Sort by phone\n");
    printf("3.Sort by email\n");
    printf("Enter your Choice: ");
    int sortChoice;
    scanf("%d",&sortChoice);
    switch(sortChoice)
    {
        case 1 :
        printf("sorting by Name------------------------------------->\n");
        for(int i=0 ;i< addressBook->contactCount -1; i++)
        {
            for(int j=0;j<addressBook->contactCount -i -1; j++)
            {
                if(strcmp(addressBook->contacts[j].name,addressBook->contacts[j+1].name)>0)
                {
                    temp = addressBook->contacts[j];
                    addressBook->contacts[j] = addressBook->contacts[j+1];
                    addressBook->contacts[j+1]= temp;
                }
            }
        }
        printf("Index\tName\t\tPhone number\tEmail\n");
        for(int i=0;i<addressBook->contactCount;i++)
            printf("%d\t%s\t%s\t%s\n",i+1,addressBook->contacts[i].name,addressBook->contacts[i].phone,addressBook->contacts[i].email);

        break;

        case 2 :
        printf("sorting by phone number------------------------------------------->\n");
        for(int i=0 ;i< addressBook->contactCount -1; i++)
        {
            for(int j=0;j<addressBook->contactCount -i -1; j++)
            {
                if(strcmp(addressBook->contacts[j].phone,addressBook->contacts[j+1].phone)>0)
                {
                    temp = addressBook->contacts[j];
                    addressBook->contacts[j] = addressBook->contacts[j+1];
                    addressBook->contacts[j+1]= temp;
                }
            }
        }
        printf("Index\tName\t\tPhone number\tEmail\n");
        for(int i=0;i<addressBook->contactCount;i++)
            printf("%d\t%s\t%s\t%s\n",i+1,addressBook->contacts[i].name,addressBook->contacts[i].phone,addressBook->contacts[i].email);


        break;

        case 3 :
        printf("sorting by email------------------------------------------>\n");
        for(int i=0 ;i< addressBook->contactCount -1; i++)
        {
            for(int j=0;j<addressBook->contactCount -i -1; j++)
            {
                if(strcmp(addressBook->contacts[j].email,addressBook->contacts[j+1].email)>0)
                {
                    temp = addressBook->contacts[j];
                    addressBook->contacts[j] = addressBook->contacts[j+1];
                    addressBook->contacts[j+1]= temp;
                }
            }
        }
        printf("Index\tName\t\tPhone number\tEmail\n");
        for(int i=0;i<addressBook->contactCount;i++)
            printf("%d\t%s\t%s\t%s\n",i+1,addressBook->contacts[i].name,addressBook->contacts[i].phone,addressBook->contacts[i].email);


        break;

        default :
        printf("Invalid sort choice criteria\n");

        break;
    }
    
}

void initialize(AddressBook *addressBook) {
    addressBook->contactCount = 0;
    populateAddressBook(addressBook);
    
    // Load contacts from file during initialization (After files)
    //loadContactsFromFile(addressBook);
}

void saveAndExit(AddressBook *addressBook) {
    saveContactsToFile(addressBook); // Save contacts to file
    exit(EXIT_SUCCESS); // Exit the program
}


void createContact(AddressBook *addressBook)
{
	char temp[50];
    printf("\t MENU CREATE CONTACT\n");
    do
    {
        printf("\nEnter the name : ");
        scanf(" %[^\n]",temp);
    }while(validate_name(temp)); //getting name until validation passes
    strcpy(addressBook->contacts[addressBook->contactCount].name,temp);
    
    do
    {
        printf("Enter the phone : ");
        scanf(" %[^\n]",temp);
    }while(validate_mobile(temp) | unique_phone(temp,addressBook)); // to avoid shortcircuiting we are using bitwise operator
    strcpy(addressBook->contacts[addressBook->contactCount].phone,temp);

    do
    {
        printf("Enter the Email : ");
        scanf(" %[^\n]",temp);
    }while(validate_email(temp) | unique_email(temp,addressBook)); // to avoid shortcircuiting we are using bitwise operator
    strcpy(addressBook->contacts[addressBook->contactCount].email,temp);

    printf("\t Contact Created Successfully\n");
    addressBook->contactCount++;
}

int searchContact(AddressBook *addressBook) 
{
    int opt,count = 0;
    char temp[100];
    printf("\tMENU SEARCH CONTACT\n");
    printf("\tPress 1 for search by name\n\tPress 2 for search by Phone\n\tPress 3 for search by email\n\t");
    scanf("%d",&opt);
    switch(opt)
    {
        case 1:
        printf("\tSearching by name : \n");
        printf("\tEnter the name: ");
        scanf(" %[^\n]",temp);
        for(int i=0;i<addressBook->contactCount;i++)
        {
            if(strcasestr(addressBook->contacts[i].name,temp)!=NULL)
            {
                arr[size]=i+1; //storing the index wherever found in the array
                size++;
                count++;
                printf("%d\t%s\t%s\t%s\n",i+1,addressBook->contacts[i].name,addressBook->contacts[i].phone,addressBook->contacts[i].email);
            }
        }
        if(count == 0)
        {
            printf("\tContact not found\n");
            return 0;
        }
        return 1;

        break;
        case 2:
        printf("\tSearching by phone :\n");
        printf("\tEnter the phone: ");
        scanf(" %[^\n]",temp);
        for(int i=0;i<addressBook->contactCount;i++)
        {
            if(strcasestr(addressBook->contacts[i].phone,temp)!=NULL)
            {
                arr[size]=i+1; 
                size++;
                count++;
                printf("%d\t%s\t%s\t%s\n",i+1,addressBook->contacts[i].name,addressBook->contacts[i].phone,addressBook->contacts[i].email);
            }
        }
        if(count == 0)
        {
            printf("\tContact not found\n");
            return 0;
        }
        return 1;

        break;
        case 3:
        printf("\tSearching by email :\n");
        printf("\tEnter the email: ");
        scanf(" %[^\n]",temp);
        for(int i=0;i<addressBook->contactCount;i++)
        {
            if(strcasestr(addressBook->contacts[i].email,temp)!=NULL)
            {
                arr[size]=i+1; 
                size++;
                count++;
                printf("%d\t%s\t%s\t%s\n",i+1,addressBook->contacts[i].name,addressBook->contacts[i].phone,addressBook->contacts[i].email);
            }
        }
        if(count == 0)
        {
            printf("\tContact not found\n");
            return 0;
        }
        return 1;

        break;
        default:
        printf("\tInvalid Input");
    }
}

void editContact(AddressBook *addressBook)
{
	char temp[20];
    int index, flag =1,opt;
    printf("\tMENU EDIT CONTACT :\n");
    if(searchContact(addressBook))
    {
        label:
            printf("\tEnter the index you want to edit : ");
            scanf("%d",&index);
            for(int i = 0; i<size; i++)
            {
                if(index == arr[i]) // checking if the entered index is present in arr
                {
                    flag = 0;
                }
            }
            if(flag)
            {
                printf("\t You have entered an invalid index \n");
                goto label;
            }
        edit:
            printf("\t Press 1 to Edit Name\n\tPress 2 to Edit phone\n\tPress 3 to Edit Email\n\t:");
            scanf("%d",&opt);
            switch(opt)
            {
                case 1:
                       do{
                       printf("\t Enter the name to edit : ");
                       scanf(" %[^\n]",temp);
                       }while(validate_name(temp));
                       strcpy(addressBook->contacts[index - 1].name,temp);
                       printf("\tName edited Successfully\n");
                       break;
                case 2:
                       do{
                       printf("\t Enter the phone to edit: ");
                       scanf(" %[^\n]",temp);
                       }while(validate_mobile(temp) | unique_phone(temp,addressBook));
                       strcpy(addressBook->contacts[index - 1].phone,temp);
                       printf("\tPhone edited successfully\n");
                       break;
                case 3:
                       do{
                       printf("\t Enter the email to edit: ");
                       scanf(" %[^\n]",temp);
                       }while(validate_email(temp) | unique_email(temp,addressBook));
                       strcpy(addressBook->contacts[index - 1].email,temp);
                       printf("\tName edited Successfully\n");
                       break;
                default:
                       printf("\tInvalid Choice\n");
                       goto edit;
            }
    }
    
}

void deleteContact(AddressBook *addressBook)
{ 
 start:
    int index, flag =1;
    char opt;
    printf("\tMENU DELETE -CONTACT\n");
    scanf("%d",&index);
    for(int i = 0; i<size; i++)
    {
        if(index == arr[i])
            flag = 0;
    }
   if(flag)
   {
       printf("\tYou have entered a Invalid Index\n");
       goto start;
   }
   label1:
   printf("\tDelete Confirmation\n");
   printf("\t%d\t%s\t%s\t%s\n",index-1,addressBook->contacts[index-1].name,addressBook->contacts[index-1].phone,addressBook->contacts[index-1].email);
   printf("Enter 'Y' or 'y' for yes & 'N' or 'n' for no : ");
   scanf(" %c",&opt);
   switch(opt)
   {
       case 'Y':
       case 'y':
       {
             for(int i = index -1 ; i<addressBook->contactCount;i++)
             {
                addressBook->contacts[i] = addressBook->contacts[i+1];
             }
             addressBook->contactCount--;
             printf("\tContact Deleted Successfully\n");
          break;
       }
       case 'N':
       case 'n':
       {
        return;
       }
       default:
            printf("\tEntered Option is invalid\n");
            goto label1;
   }
}
