#include <stdio.h>
#include <string.h>

int main(){
	char course[5][7], des[5][20];
	int credits[5];
	float marks[5], gp[5];

	void final_result(char grade_1, char des_1[20], float gp_1)
	{
		if (marks[1] >= 85)
		{
			strcpy(grade[1], "A");
			gp[1] = 4.00;
			strcpy(des[1], "Distinction");
		}
		else if (marks[1] >= 85)
		{
			strcpy(grade[2], "A-");
			gp[1] = 3.70;
			strcpy(des[2], "Good");
		}
	};

	printf("Please input the course code for course 1: ");
    scanf("%s", &course[1]);
    printf("Please input the credits attempted for %s: ", course[1]);
    scanf("%d", &credits[1]);
    printf("Please input the marks for %s: ", course[1]);
    scanf("%f", &marks[1]);

	final_result(course[1], credits[1], marks[1]);
	printf("%s\t%d\t%f", course[1],credits[1], marks[1]);

}