#include <unistd.h>

int main(int argc, char **argv)
{
    if(argc != 2)
    {
        write(1, "\n", 1);
        return (1);
    }
    
    char *str = argv[1];
    int i = 0;
    while ((str[i] >= 9 && str[i] <= 13) || str[i] == ' ')
        i++;
    while (!((str[i] >= 9 && str[i] <= 13) || str[i] == ' ')
            && str[i] != '\0')
            write(1, &str[i++], 1);
    write(1, "\n", 1);
    return(0);
}
