#include <stdio.h>

int main() {
    int cat, item;
    printf("1. Fast Food\n2. Drinks\nChoose category: ");
    scanf("%d", &cat);

    switch (cat) {
        case 1:
            printf("1. Burger\n2. Pizza\nChoose item: ");
            scanf("%d", &item);
            switch (item) {
                case 1: printf("You ordered Burger.\n"); break;
                case 2: printf("You ordered Pizza.\n"); break;
                default: printf("Invalid Fast Food choice.\n");
            }
            break;

        case 2:
            printf("1. Coke\n2. Juice\nChoose item: ");
            scanf("%d", &item);
            switch (item) {
                case 1: printf("You ordered Coke.\n"); break;
                case 2: printf("You ordered Juice.\n"); break;
                default: printf("Invalid Drinks choice.\n");
            }
            break;

        default: printf("Invalid category.\n");
    }
    return 0;
}
