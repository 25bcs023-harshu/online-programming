#include<stdio.h>
#define PI 3.14
int main(){
	char studentName[20]="harshini";
	int marks = 75;
	float average = 72.5;
	
	printf("Student Name:%s\n",studentName);
	printf("Mark:%d\n",marks);
	printf("Average:%.2f\n",average);
	printf("PI value:%.2f\n",PI);
	
	if(marks>50)
		printf("Result is pass\n");
	else
		printf("Result is fail\n");
		
	return 0;
	
	
}