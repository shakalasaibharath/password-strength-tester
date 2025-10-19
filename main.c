#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
int islong(char password[])
{ 
  int n=strlen(password);
  if(n>=8)
  { 
    return 1;
  }
  return 0;
}
int hasuppercase(char password[])
{   int n=strlen(password);
        for(int i=0;i<n;i++)
         { 
            if(password[i]>='A'&& password[i]<='Z')
	          {
	             return 1;
		      }
    	 }	
   	 return 0;
}
int haslowercase(char password[])
{ 
       int n=strlen(password);
         for(int i=0;i<n;i++)
          {  
             if(password[i]>='a'&& password[i]<='z')
               { 
                return 1;
			   }
		  }
	return 0;
}
int hasdigit(char password[])
{   
    int n=strlen(password);
      for(int i=0;i<n;i++)
      {
      	 if(password[i]>='0'&& password[i]<='9')
      	 {
      	 	return 1;
      	
		 }
	  }
return 0;
}
int hasspecial(char password[])
{
	int n=strlen(password);
	 for(int i=0;i<n;i++)
	 {
	 	if(ispunct(password[i]))
		   {  
		      return 1;
		   
		   }
		  
	 }
	 return 0;
}
int hasrepeat(char password[])
{
	int n=strlen(password);
	  for(int i=0;i<n-1;i++)
	   { 
	     if(password[i]==password[i+1])
	     { 
	       return 1;
		 }
	   }
       	return 0;
}
int checkstrength(char password[])
{     int score=0;
	if(hasuppercase(password)) score+=3;
	if(haslowercase(password)) score+=3;
	if(hasdigit(password))     score+=3;
	if(hasspecial(password))   score+=3;
	if(!hasrepeat(password))   score+=1;
	if(islong(password))       score+=1;
    return score;

}
int main( )
{  
  char choice;
  char password[99];
  do
  {
  
  	#ifdef _WIN32
  	  system("cls");
  	#endif
  	  printf("\n===============password strength tester===============\n");
  printf("enter a password :");
  scanf("%s",password);
  int score=checkstrength(password);
  if (score==14)
      {   printf("Password strength score: %d/14\n", score);
	      printf("\nyour password is strong :)\n");	     
      }
    else 
      { 
	       printf("Password strength score: %d/14\n", score);
           printf("your password needs tuning ! \n");
           printf("\n__suggestions__\n");
         if(!hasuppercase(password)) printf("*add upper case letters\n");
	     if(!haslowercase(password)) printf("*add lower case letters\n");
	     if(!hasdigit(password))     printf("*add some digits\n");
       	 if(!hasspecial(password))   printf("*add special characters\n");
	     if(hasrepeat(password))     printf("*avoid using repeated characters\n");
	     if(!islong(password))       printf("*make your password at least 8 charecters long\n");
           printf("\n----------------------------------------------------\n");
		   } 
		   printf("\ndo you want to create a new password y/n\n");
		   scanf(" %c",&choice); 
 } 
           while( choice =='y'||choice =='Y');
      
     printf("thanks for using password strength tester  :) ");
}

