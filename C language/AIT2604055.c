#include <stdio.h>

int main()
{
    char id[11], course_1[7], course_2[7], course_3[7], course_4[7], course_5[7], des_1[20], des_2[20], des_3[20], des_4[20], des_5[20], grade_1[3], grade_2[3], grade_3[3], grade_4[3], grade_5[3];
    int credits_1, credits_2, credits_3, credits_4, credits_5;
    float marks_1, marks_2, marks_3, marks_4, marks_5, gp_1, gp_2, gp_3, gp_4, gp_5, GPA;

    printf("Please Input the Student ID: ");
    scanf("%s", id);

    // Course 1
    printf("Please input the course code for course 1: ");
    scanf("%s", &course_1);
    printf("Please input the credits attempted for %s: ", course_1);
    scanf("%d", &credits_1);
    printf("Please input the marks for %s: ", course_1);
    scanf("%f", &marks_1);

    if (marks_1 >= 85)
    {
        strcpy(grade_1, "A");
        gp_1 = 4.00;
        strcpy(des_1, "Distinction");
    }
    else if (marks_1 >= 80)
    {
        strcpy(grade_1, "A-");
        gp_1 = 3.70;
        strcpy(des_1, "Distinction");
    }
    else if (marks_1 >= 75)
    {
        strcpy(grade_1, "B+");
        gp_1 = 3.30;
        strcpy(des_1, "Good");
    }
    else if (marks_1 >= 70)
    {
        strcpy(grade_1, "B");
        gp_1 = 3.00;
        strcpy(des_1, "Good");
    }
    else if (marks_1 >= 65)
    {
        strcpy(grade_1, "B-");
        gp_1 = 2.70;
        strcpy(des_1, "Good");
    }
    else if (marks_1 >= 60)
    {
        strcpy(grade_1, "C+");
        gp_1 = 2.30;
        strcpy(des_1, "Pass");
    }
    else if (marks_1 >= 55)
    {
        strcpy(grade_1, "C");
        gp_1 = 2.00;
        strcpy(des_1, "Pass");
    }
    else if (marks_1 >= 50)
    {
        strcpy(grade_1, "C-");
        gp_1 = 1.70;
        strcpy(des_1, "Conditional Pass");
    }
    else if (marks_1 >= 45)
    {
        strcpy(grade_1, "D+");
        gp_1 = 1.30;
        strcpy(des_1, "Fail");
    }
    else if (marks_1 >= 40)
    {
        strcpy(grade_1, "D");
        gp_1 = 1.00;
        strcpy(des_1, "Fail");
    }
    else
    {
        strcpy(grade_1, "F");
        gp_1 = 0.00;
        strcpy(des_1, "Fail");
    }

    //  Course 2
    printf("\nPlease input the course code for course 2: ");
    scanf("%s", course_2);
    printf("Please input the credits attempted for %s: ", course_2);
    scanf("%d", &credits_2);
    printf("Please input the marks for %s: ", course_2);
    scanf("%f", &marks_2);

    if (marks_2 >= 85)
    {
        strcpy(grade_2, "A");
        gp_2 = 4.00;
        strcpy(des_2, "Distinction");
    }
    else if (marks_2 >= 80)
    {
        strcpy(grade_2, "A-");
        gp_2 = 3.70;
        strcpy(des_2, "Distinction");
    }
    else if (marks_2 >= 75)
    {
        strcpy(grade_2, "B+");
        gp_2 = 3.30;
        strcpy(des_2, "Good");
    }
    else if (marks_2 >= 70)
    {
        strcpy(grade_2, "B");
        gp_2 = 3.00;
        strcpy(des_2, "Good");
    }
    else if (marks_2 >= 65)
    {
        strcpy(grade_2, "B-");
        gp_2 = 2.70;
        strcpy(des_2, "Good");
    }
    else if (marks_2 >= 60)
    {
        strcpy(grade_2, "C+");
        gp_2 = 2.30;
        strcpy(des_2, "Pass");
    }
    else if (marks_2 >= 55)
    {
        strcpy(grade_2, "C");
        gp_2 = 2.00;
        strcpy(des_2, "Pass");
    }
    else if (marks_2 >= 50)
    {
        strcpy(grade_2, "C-");
        gp_2 = 1.70;
        strcpy(des_2, "Conditional Pass");
    }
    else if (marks_2 >= 45)
    {
        strcpy(grade_2, "D+");
        gp_2 = 1.30;
        strcpy(des_2, "Fail");
    }
    else if (marks_2 >= 40)
    {
        strcpy(grade_2, "D");
        gp_2 = 1.00;
        strcpy(des_2, "Fail");
    }
    else
    {
        strcpy(grade_2, "F");
        gp_2 = 0.00;
        strcpy(des_2, "Fail");
    }

    // Course 3
    printf("\nPlease input the course code for course 3: ");
    scanf("%s", course_3);
    printf("Please input the credits attempted for %s: ", course_3);
    scanf("%d", &credits_3);
    printf("Please input the marks for %s: ", course_3);
    scanf("%f", &marks_3);

    if (marks_3 >= 85)
    {
        strcpy(grade_3, "A");
        gp_3 = 4.00;
        strcpy(des_3, "Distinction");
    }
    else if (marks_3 >= 80)
    {
        strcpy(grade_3, "A-");
        gp_3 = 3.70;
        strcpy(des_3, "Distinction");
    }
    else if (marks_3 >= 75)
    {
        strcpy(grade_3, "B+");
        gp_3 = 3.30;
        strcpy(des_3, "Good");
    }
    else if (marks_3 >= 70)
    {
        strcpy(grade_3, "B");
        gp_3 = 3.00;
        strcpy(des_3, "Good");
    }
    else if (marks_3 >= 65)
    {
        strcpy(grade_3, "B-");
        gp_3 = 2.70;
        strcpy(des_3, "Good");
    }
    else if (marks_3 >= 60)
    {
        strcpy(grade_3, "C+");
        gp_3 = 2.30;
        strcpy(des_3, "Pass");
    }
    else if (marks_3 >= 55)
    {
        strcpy(grade_3, "C");
        gp_3 = 2.00;
        strcpy(des_3, "Pass");
    }
    else if (marks_3 >= 50)
    {
        strcpy(grade_3, "C-");
        gp_3 = 1.70;
        strcpy(des_3, "Conditional Pass");
    }
    else if (marks_3 >= 45)
    {
        strcpy(grade_3, "D+");
        gp_3 = 1.30;
        strcpy(des_3, "Fail");
    }
    else if (marks_3 >= 40)
    {
        strcpy(grade_3, "D");
        gp_3 = 1.00;
        strcpy(des_3, "Fail");
    }
    else
    {
        strcpy(grade_3, "F");
        gp_3 = 0.00;
        strcpy(des_3, "Fail");
    }

    //  Course 4
    printf("\nPlease input the course code for course 4: ");
    scanf("%s", course_4);
    printf("Please input the credits attempted for %s: ", course_4);
    scanf("%d", &credits_4);
    printf("Please input the marks for %s: ", course_4);
    scanf("%f", &marks_4);

    if (marks_4 >= 85)
    {
        strcpy(grade_4, "A");
        gp_4 = 4.00;
        strcpy(des_4, "Distinction");
    }
    else if (marks_4 >= 80)
    {
        strcpy(grade_4, "A-");
        gp_4 = 3.70;
        strcpy(des_4, "Distinction");
    }
    else if (marks_4 >= 75)
    {
        strcpy(grade_4, "B+");
        gp_4 = 3.30;
        strcpy(des_4, "Good");
    }
    else if (marks_4 >= 70)
    {
        strcpy(grade_4, "B");
        gp_4 = 3.00;
        strcpy(des_4, "Good");
    }
    else if (marks_4 >= 65)
    {
        strcpy(grade_4, "B-");
        gp_4 = 2.70;
        strcpy(des_4, "Good");
    }
    else if (marks_4 >= 60)
    {
        strcpy(grade_4, "C+");
        gp_4 = 2.30;
        strcpy(des_4, "Pass");
    }
    else if (marks_4 >= 55)
    {
        strcpy(grade_4, "C");
        gp_4 = 2.00;
        strcpy(des_4, "Pass");
    }
    else if (marks_4 >= 50)
    {
        strcpy(grade_4, "C-");
        gp_4 = 1.70;
        strcpy(des_4, "Conditional Pass");
    }
    else if (marks_4 >= 45)
    {
        strcpy(grade_4, "D+");
        gp_4 = 1.30;
        strcpy(des_4, "Fail");
    }
    else if (marks_4 >= 40)
    {
        strcpy(grade_4, "D");
        gp_4 = 1.00;
        strcpy(des_4, "Fail");
    }
    else
    {
        strcpy(grade_4, "F");
        gp_4 = 0.00;
        strcpy(des_4, "Fail");
    }

    // Course 5
    printf("\nPlease input the course code for course 5: ");
    scanf("%s", course_5);
    printf("Please input the credits attempted for %s: ", course_5);
    scanf("%d", &credits_5);
    printf("Please input the marks for %s: ", course_5);
    scanf("%f", &marks_5);

    if (marks_5 >= 85)
    {
        strcpy(grade_5, "A");
        gp_5 = 4.00;
        strcpy(des_5, "Distinction");
    }
    else if (marks_5 >= 80)
    {
        strcpy(grade_5, "A-");
        gp_5 = 3.70;
        strcpy(des_5, "Distinction");
    }
    else if (marks_5 >= 75)
    {
        strcpy(grade_5, "B+");
        gp_5 = 3.30;
        strcpy(des_5, "Good");
    }
    else if (marks_5 >= 70)
    {
        strcpy(grade_5, "B");
        gp_5 = 3.00;
        strcpy(des_5, "Good");
    }
    else if (marks_5 >= 65)
    {
        strcpy(grade_5, "B-");
        gp_5 = 2.70;
        strcpy(des_5, "Good");
    }
    else if (marks_5 >= 60)
    {
        strcpy(grade_5, "C+");
        gp_5 = 2.30;
        strcpy(des_5, "Pass");
    }
    else if (marks_5 >= 55)
    {
        strcpy(grade_5, "C");
        gp_5 = 2.00;
        strcpy(des_5, "Pass");
    }
    else if (marks_5 >= 50)
    {
        strcpy(grade_5, "C-");
        gp_5 = 1.70;
        strcpy(des_5, "Conditional Pass");
    }
    else if (marks_5 >= 45)
    {
        strcpy(grade_5, "D+");
        gp_5 = 1.30;
        strcpy(des_5, "Fail");
    }
    else if (marks_5 >= 40)
    {
        strcpy(grade_5, "D");
        gp_5 = 1.00;
        strcpy(des_5, "Fail");
    }
    else
    {
        strcpy(grade_5, "F");
        gp_5 = 0.00;
        strcpy(des_5, "Fail");
    }

    //  GPA
    GPA = (gp_1 * credits_1 + gp_2 * credits_2 + gp_3 * credits_3 + gp_4 * credits_4 + gp_5 * credits_5) / (float)(credits_1 + credits_2 + credits_3 + credits_4 + credits_5);

    // Last
    printf("\n\nCourse Code\tCredits\tFinal Mark\tGrade\tGrade Points\tDescription\n");
    printf("%s\t\t%d\t%.2f\t\t%s\t%.2f\t\t%s\n", course_1, credits_1, marks_1, grade_1, gp_1, des_1);
    printf("%s\t\t%d\t%.2f\t\t%s\t%.2f\t\t%s\n", course_2, credits_2, marks_2, grade_2, gp_2, des_2);
    printf("%s\t\t%d\t%.2f\t\t%s\t%.2f\t\t%s\n", course_3, credits_3, marks_3, grade_3, gp_3, des_3);
    printf("%s\t\t%d\t%.2f\t\t%s\t%.2f\t\t%s\n", course_4, credits_4, marks_4, grade_4, gp_4, des_4);
    printf("%s\t\t%d\t%.2f\t\t%s\t%.2f\t\t%s\n", course_5, credits_5, marks_5, grade_5, gp_5, des_5);

    printf("\nThe average GPA of %s this semester: %.2f\n", id, GPA);

    return 0;
}