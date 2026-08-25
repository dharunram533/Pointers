#include <stdio.h>
struct student
{
 int Roll_no;
 char name[50];
 float marks;
};
int *display(struct student *ptr,int n)
{
  for (int i=0;i<n ;i++)
 {
  printf("%d",ptr[i].Roll_no);
  printf("%s",ptr[i].name);
  printf("%f",ptr[i].marks);
 }
return 0;
}
int main()
{
 int n;
 printf("Enter size:");
 scanf("%d",&n);
 struct student s1[n];
 struct student (*ptr)[n];
 ptr=&s1;
 for (int i=0;i<n ;i++)
 {
  scanf("%d",&(*ptr)[i].Roll_no);
  scanf("%s",(*ptr)[i].name);
  scanf("%f",&(*ptr)[i].marks);
 }
 int *fp=display(s1,n);
 return 0;
}
