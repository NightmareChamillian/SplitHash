#include <stdio.h>
#include <stdlib.h>
#include <getopt.h>
#include <string.h>
//printf("\n");
void gotWrongArgs(){
    printf("Splithash needs the following arguments to run:\n");
    printf("  -l: Length of split arrays\n");
    printf("  -s: RNG seed\n");
    printf("   Lastly, the value being hashed, treated as a string\n"); //random idea: if less than 3 digits, multiply it by 2
    printf("Example call: splitHash -l 100 -s 7 hashthis");

    exit(0);
}


int main(int argc, char *argv[])
{   
    int arrayLength;
    int rngSeed;
    
    //parse the args -- segfault somewhere in here, but WHAT COULD I BTE?
    int opt;
    while((opt = getopt(argc, argv, "l:s")) != -1 ){ 
        switch(opt){
            case 'l':
                arrayLength = atoi(optarg);
                break;
            case 's':
               rngSeed = atoi(optarg); 
               break;
        }

    }
    printf("we got to the end of args?\n");

    char toHash[strlen(argv[optind]) + 1];
    memcpy(toHash, argv[optind], strlen(argv[optind]));
    toHash[strlen(argv[optind]) + 1] = '\0';


    //TODO: Logic to make sure that we actually have everything we need, call gotWrongArgs if we didn't.
    printf("Length of arrays: %d\n", arrayLength);
    printf("RNG seed: %d\n",rngSeed);
    printf("String to hash: %s\n",toHash);

    

    exit(1);





}