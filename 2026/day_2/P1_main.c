#include <stdio.h>
#include <stdlib.h>
#include <string.h>

//Total distance
int distance_total = 0; 

//define the order of colors 
char beacon_order[]  = {'r','o','y','g','b','v'}; 

int beacon_steps(char current, char next){
   //iterate through the array, and count the steps mathamateically
      //compare the current to the next one ? 
         //now iterate through the beacon array 
      int steps = 0 ; 
      int cur_index ; 
      int next_index; 
      for(int i = 0; i <5 ; i++){
          if(current == beacon_order[i])
            cur_index = i;
        }
      for(int j = 0 ; j <5 ; j++)
      {
          if(next == beacon_order[j])
            next_index = j; 
        }
      
      while
      {
        
      }
      
      
      
      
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
         //first check the what its on and the distance 
            if(program[i] == 0){
                beacon_steps(program[i],program[i]);    
             }      
             else {
                beacon_steps(program[i],program[i+1]); 
               }
         
     }
     
    return 0;
}
