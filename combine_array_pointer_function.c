# include <stdio.h>
int *function(int *ptr,int n)
{
 printf("The array elements:");
 for (int i=0;i<n;i++)
 {
  printf("%d\n",ptr[i]);
 }
 int sum=0;
 int largest=ptr[0];
 for (int i=0;i<n;i++)
 {
  sum=sum+ptr[i];
 }
 printf("Sum of array:%d\n",sum);
 for (int i=0;i<n;i++)
 {
  if (ptr[i] > largest)
  {
   largest=ptr[i];
  }
 }
 printf("Largest element:%d\n",largest);
 for (int i=0;i<n;i++)
 {
  if (ptr[i] < 0)
  {
   ptr[i]=0;
  }
 }
 n--;
 for (int i=0;i<n;i++)
 {
  printf("%d ",ptr[i]);
 }
return 0;
}

int main()
{
 int n;
 printf("Enter size:");
 scanf("%d",&n);
 int arr[n];
 int (*ptr)[n]=&arr;
 printf("Enter array elements:");
 for (int i=0;i<n;i++)
 {
  scanf("%d",&(*ptr)[i]);
 }
 int *fp=function(arr,n);
return 0;
}
