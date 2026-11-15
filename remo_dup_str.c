#include<stdio.h>
#include<string.h>
void remove_dup(char str[])//abcdabcabcd
{
    int read=0, write=0, found=0;
    while(str[read]!='\0')
    {     
       found=0;
       for(int j=0; j<write; j++)
       {
           if(str[read]==str[j])
           {
            read++;
            found=1;
            break;
              
           }
       }
       if(found==0)
       {
         str[write++]=str[read++];
       }
       
       
        
       

    }
    str[write]='\0';
    
   
}

int main()
{
    char str[100];
    printf("Enter string\n");
    scanf("%s", str);
    remove_dup(str);
    printf("%s\n",str);
}