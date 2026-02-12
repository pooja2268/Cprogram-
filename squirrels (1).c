#include <stdio.h>

void main()
{
 int  cigars,weekend;
 printf("Enter the No of cigars \n");
 scanf("%d",& cigars);
 printf("Enter 1 for Weekend \t 0 for not Weekend");
 scanf("%d",&weekend);
 if(weekend)
 {
if(cigars>40)
{
printf("true");
}
else
{
printf("flase");    
}
 }
 else
 {
if (cigars>40&&cigars<=60)
{
printf("true");
}
else
{
printf("flase");    
}
 }
}