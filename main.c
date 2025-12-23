#include <stdio.h>
#include <stdlib.h>

int main()
{
    #include<stdio.h>
#include<string.h>

int main(){
     char str[50][50],temp[50];
     printf("Enter five strings: ");

     for(int i=0;i<5;++i){
         fgets(str[i],sizeof str[i],stdin);
     }
     for(int i=0;i<5;++i){
         for(int j=i+1;j<5;++j){
             if(strcmp(str[i],str[j])>0){
                 strcpy(temp,str[i]);
                 strcpy(str[i],str[j]);
                 strcpy(str[j],temp);
             }
         }
     }
     printf("\nLexicological order is: \n");
     for(int i=0;i<5;i++){
         fputs(str[i],stdout);
     }
    return 0;
}
    return 0;
}
