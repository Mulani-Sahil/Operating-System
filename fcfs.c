#include<stdio.h>
int main()
{ 
  int sum,p[5],at[5],bt[5],wt[5],tat[5],n,i,j,temp;
  float avrg;
  printf("Enter number of Processes: ");
  scanf("%d",&n);
  for(i=0;i<n;i++)
  {
    printf("Enter Process number: ");
	scanf("%d",&p[i]);
	printf("Enter Arrival time: ");
	scanf("%d",&at[i]);
	printf("Enter Burst time: ");
	scanf("%d",&bt[i]);
  }	
  printf("Before Sorting: ");
  printf("\nProcesses\tArrival Time\tBurst time");
  for(i=0;i<n;i++)
  {
  	printf("\n%d\t\t%d\t\t%d",p[i],at[i],bt[i]);
  }
  for(i=0;i<n;i++)
  {
  	for(j=i+1;j<n;j++)
	{
  	  if(at[i]>at[j])
		{
		   temp=at[i];
		   at[i]=at[j];
		   at[j]=temp;
		   temp=bt[i];
		   bt[i]=bt[j];
		   bt[j]=temp;
		   temp=p[i];
		   p[i]=p[j];
		   p[j]=temp;	
		}	
	}
	printf("\nAfter Sorting: ");
printf("\nProcesses\tArrival Time\tBurst time");
for(i = 0; i < n; i++)
{
    printf("\n%d\t\t%d\t\t%d", p[i], at[i], bt[i]);
    
}

}
wt[0]=0;
for(i=0;i<n;i++){
	wt[i+1]=wt[i]+bt[i];
sum+=(wt[i]-at[i]);
}
wt[n]=wt[n-1]+bt[n-1];
printf("\nSum of Waiting time is %d",sum);
printf("\nTotal Waiting time is %d", sum);
avrg = (float)sum / (float)n;
printf("\nAverage Waiting time is %f", avrg);

sum=0;
for(i=0;i<n;i++)
{
  tat[i]=(wt[i]-at[i]);
  sum+=wt[i+1]-tat[i];	
}
printf("\nSum of turnaround time is %d",sum);
avrg=(float)sum/(float)n;
printf("\nAverage turn around time is %f",avrg);

//Printing a gantt chart
printf("\n-------------------------\n");
for(i=0;i<n;i++)
{
	printf("| P%d \t",p[i]);
}
printf("|\n-------------------------\n");
for(i=0;i<=n;i++)
{
	printf("%d\t",wt[i]);
}
}






























































