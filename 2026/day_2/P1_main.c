#include <stdio.h>
#include <stdlib.h>
#include <string.h>

//define the order of colors 
char beacon_order[]  = {'r','o','y','g','b','v'}; 
int total_steps[1000]; //define arbritary int array 
int stp_indx; //index for step array 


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
     int b_I = 0; //beacon index 
     int steps = 0 ; //count number of steps that lead to the next instruction 
     for(int i = 0 ; i < p_length ; i++)
     {
         
           //then write the distance from one progam instruction to the other 
         //assume 1st instruction is aligned to beacon index 
         if(program[i] == beacon_order[b_I])
         {
            //Result found 
            
           //add the number of steps it took to get to the mathced order 
           total_steps[stp_indx] = steps; 
           steps = 0 ; //found instruction and reset step counter  
           stp_indx++;
          }        
              
          b_I++; //not found go to next insruction
          steps++; //increment step, since not fond 
         if(b_I > 5 ){
           b_I = 0; //reset becon index , back to beginnig of instruction 
         }
     }
     
     //Add total amount of steps 
     int total_size = (int)(sizeof(total_steps) / sizeof(total_steps[0]));
     int final_steps = 0 ; //the amount of steps needed for robot to complete task 
     for(int j =0 ; j < total_size ; j++)
     {
       final_steps += total_steps[j];
       
     }
     printf("Total amount of robot steps: %d",final_steps);
     
    return 0;
}
