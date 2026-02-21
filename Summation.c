#include<stdio.h>
int main()
{
	float num, sum = 0;
            for(;;) {
				
				printf("Enter Your Number (0 To Terminate) : "); scanf("%f", &num);
				if(num == 0){
					break;
				}
				 sum += num;
				
			}
			printf("Your Sum is %.2f\n", sum);
			return 0;
}
