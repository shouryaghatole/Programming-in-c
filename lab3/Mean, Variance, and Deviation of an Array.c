#include<stdio.h>
#include<math.h>
void main()
{
float arr[100],sum=0.0,Mean,Variance,Deviation;
int i, N;
printf("Enter the number of values: ");
scanf("%d", &N);
printf("Enter values : ");
for(i=0;i<N;i++)
{
scanf("%f",&arr[i]);
}
for(i=0;i<N;i++)
{
sum=sum+arr[i];
}
Mean=sum/N;
sum=0.0;
for(i=0;i<N;i++)
{
sum=sum+((arr[i]-Mean)*(arr[i]-Mean));
}
Variance=(sum/N);
Deviation=sqrt(Variance);

printf("Mean = %.2f\n",Mean);
printf("Variance = %.2f\n",Variance);
printf("Deviation = %.2f\n",Deviation);
}