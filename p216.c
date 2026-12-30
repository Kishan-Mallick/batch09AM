/*
    File Handling in c :
        Mode
            read - r -. it will open file for reading purpose if file not exist it will not create a new file.

            write - w -> it open the for writing purpose if file not exist it create a new file. it overide the existng data.

            append - a -> it open the for writing purpose if file not exist it create a new file. it will not overide

            fopen(fileName,mode) -> to open the file for reading and writing and return the address of it.

            fclose(filePointer) - it wll close the file.


            if there is an error while opening file it return NULL.

            fputc()

                fputc(charchter,filePointer)

            feof(filePointer) -. it return true if it is end of file.
*/

#include<stdio.h>
#include<stdlib.h>
int main()
{
    FILE *fp = NULL;
    fp = fopen("abc.txt","r");

    if(fp == NULL)
    {
        printf("Problem opening file\n");
        exit(EXIT_FAILURE);
    }
    
    char ch;
    while(feof(fp) != 1)
    {
        ch = fgetc(fp);
        printf("%c",ch);
    }

    fclose(fp);
    return 0;
}