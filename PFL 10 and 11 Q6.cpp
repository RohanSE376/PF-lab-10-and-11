#include <stdio.h>

struct Salary {
    float basic;
    float bonus;
    float deduction;
};

struct Employee {
    int id;
    char name[50];
    struct Salary sal;
};

float net(struct Employee e) {
    return e.sal.basic + e.sal.bonus - e.sal.deduction;
}

int main() {
    struct Employee e;
    scanf("%d %s %f %f %f", &e.id, e.name, &e.sal.basic, &e.sal.bonus, &e.sal.deduction);
    printf("%d %s %.2f\n", e.id, e.name, net(e));
    return 0;
}

