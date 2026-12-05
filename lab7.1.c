#include <stdio.h>

union test {
	// initialize required variables
int x,y;
};

	// write your code here
int main()
{
		union test t;
	int a,b;
	printf("x: ");
	//accept user input for x and assign it to the union variable x 
	scanf("%d", &a);
	t.x = a;
	printf("After making x = %d:\nx= %d y= %d\n", t.x, t.x, t.y);
	printf("y: ");
	//accept user input for y and assign it to the union variable y
	scanf("%d", &b);
	t.y = b;



	printf("After making y = %d:\nx= %d y= %d",t.y, t.x, t.y            );
 	return 0;
}
