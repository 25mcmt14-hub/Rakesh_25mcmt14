#include<stdio.h>
void main(){
int n;
printf("enter a number:");
scanf("%d",&n);
int a[n],b;
printf("enter the number");
int num,temp;
scanf("%d",&num);
b=num;
temp=num;
int i = n-1;
while(b!=0)
{
    temp=temp%10;
    a[i]=temp;
    b=b/10;
    i--;
    temp=b;
}

for(int i=0;i<n;i++)
printf("%d",a[i]);

if(b==1){

switch(num){

    case 0: printf("zero");

    break;

    case 1: printf("one");

    break;

    case 2: printf("two");

    break;

    case 3: printf("three");

    break;

    case 4: printf("four");

    break;

    case 5: printf("five");

    break;

    case 6: printf("six");

    break;

    case 7: printf("seven");

    break;

    case 8: printf("eight");

    break;

    case 9: printf("nine");

    break;
}
}
}
else if(n==2)
{
    switch(num){

    case 10: printf("ten");

    break;

    case 11: printf("eleven");

    break;

    case 12: printf("twelve");

    break;

    case 13: printf("thirteen");

    break;

    case 14: printf("fourteen");

    break;

    case 15: printf("fifteen");

    break;

    case 16: printf("sixteen");

    break;

    case 17: printf("seventen");

    break;

    case 18: printf("eighteen");

    break;

    case 19: printf("ninteen");

    break;

    switch(num){

    case 20: printf("twenty");

    break;

    case 30: printf("thirty");

    break;

    case 40: printf("fourty");

    break;

    case 50: printf("fifty");

    break;

    case 60: printf("sixty");

    break;

    case 70: printf("seventy");

    break;

    case 80: printf("eighty");

    break;

    case 90: printf("ninety");

    break;

}
if (n==3)
printf("thousand")
else if (n==4)

    