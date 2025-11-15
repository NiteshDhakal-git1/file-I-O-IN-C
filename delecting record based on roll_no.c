#include<stdio.h>
#include<conio.h>
void main()
{
    int n,i,age,rollno,remove;
    char name[20];
    FILE *fp;
    printf("Enter the number of student:");
    scanf("%d",&n);
    fp=fopen("std.txt","w");
    for(i=0;i<n;i++)
    {
        printf("Enter the name, age and rollno:");
        scanf("%s%d%d",name,&age,&rollno);
        fprintf(fp,"%s\t%d\t%d\n",name,age,rollno);
    }
    printf("Entered successfully:\n");
    fclose(fp);
    fp=fopen("std.txt","r");
    printf("Enter the roll no to remove the record:");
    scanf("%d",&remove);
    printf("Name\t AGE\t ROLL NO\n");
    while(fscanf(fp,"%s%d%d",name,&age,&rollno)!=EOF)
    {
        if(rollno==remove)
        {
            

        }
        else
        {
            printf("%s\t%d\t%d\n",name,age,rollno);
        }
    }
    
    fclose(fp);
    getch();
}