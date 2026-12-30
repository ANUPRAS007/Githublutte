#include<stdio.h>
int main()
{
    int a,b,sum1,diff1;
    float c,d,sum2,diff2;
    printf("Enter two numbers");
    scanf("%d%d%f%f",&a,&b,&c,&d);
   sum1 = a + b ;
   sum2 = c + d ;
   diff1 = a - b ;
   diff2 = c - d;
   printf("the sum of intigers %d difference %d and the sum of floats is %f difference is %f",sum1,diff1,sum2,diff2);
	
    
    return 0;
}