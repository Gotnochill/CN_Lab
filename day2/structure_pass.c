#include <stdio.h>
#include <string.h>

struct dob {
    int day;
    int month;
    int year;
};

struct student_info {
    int roll_no;
    char name[50];
    float CGPA;
    struct dob age;
};

void display_by_value(struct student_info s) {
    printf("\nDisplaying using Call-by-Value:\n");
    printf("Roll No: %d\n", s.roll_no);
    printf("Name: %s\n", s.name);
    printf("CGPA: %.2f\n", s.CGPA);
    printf("DOB: %02d-%02d-%04d\n", s.age.day, s.age.month, s.age.year);
}

void display_by_address(struct student_info *s) {
    printf("\nDisplaying using Call-by-Address:\n");
    printf("Roll No: %d\n", s->roll_no);
    printf("Name: %s\n", s->name);
    printf("CGPA: %.2f\n", s->CGPA);
    printf("DOB: %02d-%02d-%04d\n", s->age.day, s->age.month, s->age.year);
}

int main() {
    struct student_info s;

    printf("Enter Roll No: ");
    scanf("%d", &s.roll_no);

    printf("Enter Name: ");
    scanf("%s", s.name);

    printf("Enter CGPA: ");
    scanf("%f", &s.CGPA);

    printf("Enter DOB (day month year): ");
    scanf("%d %d %d", &s.age.day, &s.age.month, &s.age.year);

    display_by_value(s);
    display_by_address(&s);

    return 0;
}
