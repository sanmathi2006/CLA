//print the last command line argument//

#include <stdio.h>

int main(int argc, char *argv[])
{
    printf("last command-line arguments = %s", argv[argc - 1]);
    return 0;
}
