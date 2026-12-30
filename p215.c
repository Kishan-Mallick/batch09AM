/*
    File Handling in c :
        Mode
            read - r

            write - w -> it open the for writing purpose if file not exist it create a new file. it overide the existng data.

            append - a -> it open the for writing purpose if file not exist it create a new file. it will not overide

            fopen(fileName,mode) -> to open the file for reading and writing and return the address of it.

            fclose(filePointer) - it wll close the file.


            if there is an error while opening file it return NULL.

            fputc()

                fputc(charchter,filePointer)

            fputs()
            fprintf()

*/

#include<stdio.h>
#include<stdlib.h>
int main()
{
    FILE *fp = NULL;
    fp = fopen("abc.txt","a");

    if(fp == NULL)
    {
        printf("Problem opening file\n");
        exit(EXIT_FAILURE);
    }
    char str[100];
    printf("Enter the value of str\n");
    scanf("%s",str);

    int age;
    printf("Enter your age\n");
    scanf("%d",&age);

    fprintf(fp,"%s%c%d\n",str,' ',age);


    fclose(fp);
    return 0;
}