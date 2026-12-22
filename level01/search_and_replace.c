#include <unistd.h>

int ft_isalpha(char c)
{
    return ((c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z'));
}

int ft_strlen(char *str)
{
    int i;
    i =0;
    while(str[i])
        i++;
    return i;
}

int main (int argc, char **argv)
{
    char *str;
    char tofind, replacement;
    int i;
    if(argc == 4)
    {
        if (ft_strlen(argv[2]) != 1 || ft_strlen(argv[3]) != 1 || !ft_isalpha(argv[2][0]) || !ft_isalpha(argv[3][0]))
        {
            write(1, "\n", 1);
            return(0);
        }
        str = argv[1];
        tofind = argv[2][0];
        replacement = argv[3][0];
        i = 0;
        while(str[i])
        {
            if(str[i] == tofind)
                str[i] = replacement;
            write(1, &str[i], 1);
            i++;
        }

    }
    write(1, "\n", 1);
    return (0);
}