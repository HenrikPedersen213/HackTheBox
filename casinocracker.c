#include <stdio.h>

int main(){

    __uint32_t check[] = {0x244B28BE, 0x0AF77805, 0x110DFC17,0x7AFC3A1, 0x6AFEC533,
            0x4ED659A2, 0x33C5D4B0, 0x286582B8, 0x43383720,0x55A14FC,
            0x19195F9F, 0x43383720, 0x63149380, 0x615AB299, 0x6AFEC533,
            0x6C6FCFB8, 0x43383720, 0x0F3DA237, 0x6AFEC533, 0x615AB299
            ,0x286582B8,0x55A14FC, 0x3AE44994,0x6D7DFE9, 0x4ED659A2,
            0x0CCD4ACD, 0x57D8ED64, 0x615AB299, 0x22E9BC2A};
    char v4;
    int i;
    
    
  for ( i = 0; i <= 0x1C; ++i )
  {
    
    for(int c = 0; c<=255; c++){
        srand(c);  
        if ( rand() == check[i] ) // If  you check different numbers in different bases they will still
        {                         // compare since all numbers are stored as binary. Including characters
            printf("%c", c);
        }
    }
    
  }
  return 0;
            
}

//tHE PROGRAM WILL ASK FOR INPUT AND USE THAT INPUT TO SEED THE RANDOM FUNCTION MAKING IT PREDICTABLE
//THEREFOR WE CAN BRUTE FORCE THIS PROGRAM SINCE THE INPUT CHARACTER MUST BE BETWEEN THE VALUE 0-255
//AND ALSO THE C REPREN
