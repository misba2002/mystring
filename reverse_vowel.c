#include<stdio.h>
#include<string.h>
int  isVowel(char ch)
{
    if((ch=='a'||ch=='e'||ch=='i'||ch=='o'||ch=='u')||
      (ch=='A'||ch=='E'||ch=='I'||ch=='O'||ch=='U'))
      {
        return  1;
      }
      else return 0;

}
void reverse_vowel(char *str)
{
   int right=strlen(str)-1;
   int left=0;
   while(left < right)
   {
        if(!(isVowel(str[left])))
          left++;
        else if(!(isVowel(str[right])))
           right--;
        else
        {
          char temp = str[left];
          str[left]=str[right];
          str[right]=temp;
          left++;
          right--;
        }

   }
   printf("After reversing vowels %s\n",str);
  

}

void frequency_digit(char *s)
{
  int seen[10]={0};

  int i=0;
  while(s[i]!='\0')
  {
    if(s[i]>='0' && s[i] <='9')
    {
      seen[s[i]-'0']+=1;
    }
    i++;
    
  }

  for(int i=0; i<10; i++)
  {
    printf("%d is appearing %d times \n", i, seen[i]);
  }
  

}

void largest_word(char *s)
{ 

  int i=0,count=0,prev_count=0;
  while(s[i]!='\0')
  {
    count=0;
    while(s[i]==' ')
    {
      i++;
    }
    if(s[i] == '\0')
            break;

    for(int k=i; (s[k]!=' ' && s[k]!='\0'); k++)
    {
      
      count++;
      i++;
    }
    if(prev_count<count)
    {
      prev_count=count;
    }
    

  }
  prev_count=( prev_count > count) ? prev_count : count;

  printf("Largest word size is %d\n", prev_count);
}

void print_subset(int *temp,int count)
{
  printf("[");
  for(int i=0; i<count; i++)
  {
    printf("%d",temp[i]);

    if(i<count-1)
    {
      
        printf(",");
      
      
    }

  }
  printf("]");
}
void subset(int *arr ,int size, int index, int *temp, int count)
{
  if(index==size)
  {
    print_subset(temp, count);
    printf("\n");

    return;
  
  }
  temp[count]=arr[index];
  subset(arr , size,  index+1, temp,  count+1);
  subset(arr , size,  index+1, temp,  count);



}

void tower_of_hanoi(int n, char A,char B,char C)
{
  if(n==1)
  {
    printf("%c -> %c\n", A, C);
    return;
  }

  tower_of_hanoi(n-1, A,C,B);
  tower_of_hanoi(1,A,B,C);
  tower_of_hanoi(n-1,B,A,C);
}

void pascel(int n)
{
  int arr[n][n];
  for(int i=0; i<n; i++)
  {
    for(int k=1; k<(n-i); k++)
    {
      printf(" ");
    }
    for(int j=0; j<=i; j++)
    {
      if(j==0||j==i)
      {
        arr[i][j]=1;
      }
      else{
        arr[i][j]=arr[i-1][j-1]+arr[i-1][j];
      }
      printf("%d ",arr[i][j]);
    }
    printf("\n");
  }
}


int main()
{
  // char str[100];
  // printf("Enter string:\n");
  // scanf("%[^\n]", str);
  // reverse_vowel(str);

  // frequency_digit(str);

  // largest_word(str);
  // int arr[5]={1,2,3};
  // int temp[3];
  // subset(arr , 3, 0, temp, 0);

  int n;
  scanf("%d", &n);
  // tower_of_hanoi(n, 'A','B','C');
    pascel(n);


}