#include<stdio.h>
#include<stdlib.h>
#include<string.h>
// #CHECK FOR VOWELS IF PRESENT #COUNT VOWELS #DISPLAY VOWELS #NO OF DUPLICATE VOWELS #VOWELS WHICH ARE NOT REPEATNG//
// #AT WHICH INDEXES VOWELS ARE  PREDENT //
enum vowel{A,E,I,O,U,a,e,i,o,u};
void print_duplicates(char str[]);
int check_vowels(char str[]);
int main()
{
    int size;

    printf("Enter the size of the string: ");
    scanf("%d", &size);

    if(size<=0)
    {
        printf("Invalid size size cannot be empty or -ve\n");
        return 0;
    }

    char *ptr = (char *) malloc(size);

    if(ptr == NULL)
    {
        printf("Memory allocation failed\n");
        return 0;
    }

    getchar();
    printf("Enter the string:");
    if((scanf("%[^\n]", ptr)) == 0)
    {
        printf("Empty string, invalid input\n");
        return 0;

    }

    if(strlen(ptr) >= size)
    {
        printf("Invalid input ,String size exceeded!\n");
        return 0;
    }

    
    
    
    int vowels_count = check_vowels(ptr);
    printf("No of vowels are %d\n", vowels_count);

    print_duplicates(ptr);

    free(ptr);
    

}

void print_duplicates(char str[])
{
    int flag=0, non_re_flag=0;

    printf("\nfinding duplicate vowels....\n");
    for(int i=0; str[i]!='\0'; i++)
    {    non_re_flag=0;
        for(int j=i+1; str[j]!='\0'; j++)
        {
            if((str[i]== str[j]) &&
            (str[i]=='A' || str[i]=='E'  || str[i]=='I' || str[i]=='O' || str[i]=='U' ||
            str[i]=='a' || 
            
            str[i]=='e'  || str[i]=='i' || str[i]=='o' || str[i]=='u'))
            {
                flag=1;
                non_re_flag=0;
                printf("%c vowel is repeated in the string at index %d \n", str[i], j);
                break;
            }
            else if((str[i] != str[j]) &&
            (str[i]=='A' || str[i]=='E'  || str[i]=='I' || str[i]=='O' || str[i]=='U' ||
            str[i]=='a' || str[i]=='e'  || str[i]=='i' || str[i]=='o' || str[i]=='u'))
            {
             non_re_flag=1;
            }


        }
        if
    }

    if(flag ==0 )
    {
        printf("Vowels are not repeated\n");
    }
}

 int check_vowels(char str[])
{
    int i=0, count=0, flag=0;
    printf("finding vowels..........\n");
    while(str[i]!='\0')
    {
        if(str[i]=='A' || str[i]=='E'  || str[i]=='I' || str[i]=='O' || str[i]=='U' ||
           str[i]=='a' || str[i]=='e'  || str[i]=='i' || str[i]=='o' || str[i]=='u')

           {
            count++;
            if(flag !=1)
            {
             printf("All vowels found inside the given string are: ");   
            }
            flag=1;
            printf("%c ", str[i]);
           
           

           }
           i++;
    }
    if(flag == 0)
    {
      printf("Vowels not found !\n");
      return 0;
    }
    else
    {
         printf("\nVowels are present\n");
         return count;

    }
    
    

}
