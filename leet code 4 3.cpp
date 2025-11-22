#include <stdio.h>

struct Student {
    int age;
    char first_name[51];
    char last_name[51];
    int standard;
};

int main() {
    struct Student s;

    // Input
    printf("enter your age:");
    scanf("%d", &s.age);
    printf("enter your first name:");
    scanf("%s", s.first_name);
    printf("enter your last name\n:");
    scanf("%s", s.last_name);
    printf("enter your standard:");
    scanf("%d", &s.standard);

    // Output
    printf("%d %s %s %d", s.age, s.first_name, s.last_name, s.standard);

    return 0;
}

