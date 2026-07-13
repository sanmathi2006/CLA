// program to display each command line arguments along with its index number//

#include <stdio.h>

int main(int argc, char *argv[])
{
    int i;
    printf("Command-line arguments are:\n");
    for(i = 0; i < argc; i++)
    {
        printf("argv[%d]= %s\n",i, argv[i]);
    }
    return 0;
}
