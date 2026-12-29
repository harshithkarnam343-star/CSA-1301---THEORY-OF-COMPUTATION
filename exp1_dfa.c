#include <stdio.h>
#include <string.h>

int main() {
    char str[100];
    int state = 0; // Start at q0
    int i;

    printf("Enter a string over {a, b}: ");
    scanf("%s", str);

    for (i = 0; str[i] != '\0'; i++) {
        char ch = str[i];

        switch (state) {
            case 0: // State q0 (Start)
                if (ch == 'a')
                    state = 1;
                else if (ch == 'b')
                    state = 3;
                else {
                    printf("Invalid character '%c'. Use only 'a' or 'b'.\n", ch);
                    return 0;
                }
                break;

            case 1: // State q1 (Accepting state)
                if (ch == 'a')
                    state = 1;
                else if (ch == 'b')
                    state = 2;
                else {
                    printf("Invalid character '%c'. Use only 'a' or 'b'.\n", ch);
                    return 0;
                }
                break;

            case 2: // State q2 (Started with a, ends with b)
                if (ch == 'a')
                    state = 1;
                else if (ch == 'b')
                    state = 2;
                else {
                    printf("Invalid character '%c'. Use only 'a' or 'b'.\n", ch);
                    return 0;
                }
                break;

            case 3: // State q3 (Dead/Trap state)
                if (ch == 'a' || ch == 'b')
                    state = 3;
                else {
                    printf("Invalid character '%c'. Use only 'a' or 'b'.\n", ch);
                    return 0;
                }
                break;
        }
    }

    if (state == 1) {
        printf("Result: String \"%s\" is ACCEPTED.\n", str);
    } else {
        printf("Result: String \"%s\" is REJECTED.\n", str);
    }

    return 0;
}