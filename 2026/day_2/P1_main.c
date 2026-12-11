#include <stdio.h>
#include <stdlib.h>
#include <string.h>

//define the order of colors 
char beacon_order[]  = {'r','o','y','g','b','v'}; 

int beacon_steps(int steps){
   //iterate through the array, and count the steps mathamateicall 
  
   
     }


//read from file 
char *readFile(char *fileName)
{
  FILE *file  = fopen(fileName,"r"); 
  char *cod; 
  size_t n = 0; 
  int c; 
  int steps = 0; //number of steps 
  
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
     size_t p_lenght = strlen(program);
     int b_I = 0; //beacon index 
     for(int i = 0 ; i < p_lenght; i++)
     {
         
           if(program[i] == beacon_order[i]){
             printf("found");
             b_I++;
             if(b_I ==5 )
               b_I = 0; //reset becon index 
           
             }      
         
     }
     
    return 0;
}
