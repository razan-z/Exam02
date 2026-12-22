#include <unistd.h>

int main(int argc, char **argv)
{
    int i;
    char c;
    char w;
    if(argc == 2)
    {
        i = 0;
        while(argv[1][i])
        {
            c = argv[1][i];
            if((c >= 'a' && c <= 'm') || (c >= 'A' && c <= 'M'))
            {
                w = c + 13;
                write(1, &w, 1);
            }
            else if ((c >= 'n' && c <= 'z') || (c >= 'N' && c <= 'Z'))
            {
                w = c - 13;
                write(1, &w, 1);
            }
            else
                write(1, &c, 1);
            i++;
        }
    }
    write(1, "\n", 1);
    return (0);
}
