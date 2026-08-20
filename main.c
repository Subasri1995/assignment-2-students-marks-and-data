#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct student
{
    char name[50];
    int rollno;
    int marks[4];
    int sum;
    int avg;
    int rank;

};
void calc_total(struct student *r);
void subjectwiseperformance(struct student*p,int);
int main()
{
    char *subject_names[] = {"Maths", "Physics","science", "Social"};
    struct student *p;
    int n;
 printf("Enter number of students:");
 scanf("%d",&n);

p= ( struct student*)malloc(n * sizeof( struct student));
if(p==NULL)
    {
        printf("Memory allocation failed\n");
        return (1);
    }
for(int i=0;i<n;i++)
 {
     printf("Enter student details:\n");
     printf("student name:\n");
     scanf("%s\n",p[i].name);
     printf("student rollno:\n");
     scanf("%d",&p[i].rollno);
     printf("Enter marks for 4 subjects:\n");
     for(int j=0;j<4;j++)
     {
         printf("%s: \n", subject_names[j]);
            scanf("%d", &p[i].marks[j]);
     }
}
calc_total(p);

for(int k=0;k<n;k++)

{
printf("the sum of marks is %d\n",p[k].sum);

printf("the average of marks is %d\n",p[k].avg);

printf("the rank of the student name %s is %d\n",p[k].name,p[k].rank);

printf("\n\n");


}
subjectwiseperformance(p,n);
free(p);
return 0;

}

void calc_total(struct student *r)

{

    for(int l=0;l<4;l++)

    {

        r[l].sum=r[l].marks[l]+r[l].marks[l+1]+r[l].marks[l+2]+r[l].marks[l+3]+r[l].marks[l+4];

        r[l].avg=(r[l].sum)/5;

        r[l].rank=1;

    }

    for(int m=0;m<4;m++)

    {

         for(int n=0;n<4;n++)

         {

            if(r[m].sum<r[n].sum)

            {

                r[m].rank++;

            }

         }

    }


}
void subjectwiseperformance(struct student*p,int n)
{

    printf("Subject wise performance\n");

    for (int u = 0; u < n; u++)
    {
        int subject_total=0;

        for (int v = 0; v < 4; v++)
        {
                subject_total=subject_total+p[v].marks[u];

        }
        int avg=subject_total/n;
        printf("Average of subject %d is %d\n",u+1,avg);
    }

}

