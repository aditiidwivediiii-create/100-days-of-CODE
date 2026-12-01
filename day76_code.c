// #Q126 - Check file existence and display contents
#include <stdio.h>

int main()
{
    FILE *fp;
    char filename[50];
    char ch;

    printf("Enter filename: ");
    scanf("%49s", filename);

    fp = fopen(filename, "r");

    if(fp == NULL)
    {
        printf("File does not exist");
    }
    else
    {
        printf("File contents:\n");

        while((ch = fgetc(fp)) != EOF)
        {
            printf("%c", ch);
        }

        fclose(fp);
    }

    return 0;
}