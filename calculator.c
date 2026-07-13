#include <stdio.h>

int main()
{	int a,b;
	printf("enter a,b:");
	scanf("%d\n%d",&a,&b);
    int number;
    printf("\nenter number(1='-';2='+';3='*';4='/':");
    scanf("%d",&number);
	switch(number) {
      case 1:{
		printf("a-b=%d",a-b);
		break;
		}
	case 2:{
			printf("a+b=%d",a+b);
		break;
		
		
		}
	case 3:{
			printf("a*b=%d",a*b);
			break;
		}
	case 4:{
			printf("a/b=%d",a/b);
			break;
		}
	case 5:{
			printf("a%b=%d",a%b);
			break;
		}
	

	}
	return 0;
}
