#include <stdio.h>
#include <stdlib.h>
#include <string.h>

//define the order of colors 
char beacon_order[]  = {'r','o','y','g','b','v'}; 

//read from file 
char *readFile(char *fileName)
{
  FILE *file  = fopen(fileName,"r"); 
  char *cod; 
  size_t n = 0; 
  int c; 
  
  if (file == NULL)
    return NULL; //could not open file 
  cod = malloc(5000); //for 5000 characters
  
    //store characters into an array 
    while ((c = fgetc(file)) != EOF )
    {
       cod[n++] = (char) c; //return character from file as type casted c character 
     }   
  
  //Null terminate C string 
  cod[n] = '\0'; 
 
  return cod; 
}


int main(void) {
    char *program = readFile("input.txt"); 
     //iterate through the string using the known order of beacons 
     size_t p_length = strlen(program);
     printf("size of program char lenght: %d",p_length);
     int b_I = 0; //beacon index 
     for(int i = 0 ; i < p_length ; i++)
     {
         
          printf("%c : %c\n",program[i],beacon_order[b_I]);
         //then write the distance from one progam instruction to the other 
         //assume 1st instruction is aligned to beacon index 
         if((unsigned char)program[i] == (unsigned char)beacon_order[b_I])
         {
           printf(" %c , %c\n",program[i],beacon_order[b_I]);
       
          printf("beachon index: %d \n",b_I++);
    
          }        
              
          b_I++; //found then increment beacon index
         if(b_I > 5 ){
           b_I = 0; //reset becon index 
         }
     }
     
    return 0;
}
