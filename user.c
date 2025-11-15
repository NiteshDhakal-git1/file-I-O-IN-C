#include<stdio.h>
#include<conio.h>
#include<string.h>
void main()
{
    int n,i,age,rollno,remove;
    char name[20],con[9];
    FILE *fp;
    printf("Enter the number of student:");
    scanf("%d",&n);
    fp=fopen("data store.txt","w");
    for(i=0;i<n;i++)
    {
        printf("Enter the name, age and rollno:");
        scanf("%s%d%d",name,&age,&rollno);
        fprintf(fp,"%s\t%d\t%d\n",name,age,rollno);
    }
    printf("Entered successfully:\n");
    fclose(fp);
    fp=fopen("data store.txt","r");
    while(fscanf(fp,"%s%d%d",name,&age,&rollno)!=EOF)
    {
        printf("%s\t%d\t%d\n",name,age,rollno);
        printf("DO you want another data:(y/n)");
        scanf("%s",con);
        if(strcmp(con,"no")==0)
        {
            break;
        }
        else{
            printf("%s%d%d",name,age,rollno);
        }
        
    }
    fclose(fp);
    getch();
}