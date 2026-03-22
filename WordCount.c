#include <stdio.h>
#include <string.h>

int main(int argc, char *argv[]) {
    if (argc != 3) {
        return 1;
    }

    FILE *fp = fopen(argv[2], "r");
    if (!fp) {
        printf("Error: Cannot open file.\n");
        return 1;
    }

    int c_count = 0;
    int w_count = 0;
    int in_word = 0;
    char ch;

    while ((ch = fgetc(fp)) != EOF) {
        c_count++;
        if (ch == ' ' || ch == ',' || ch == '\n' || ch == '\t') {
            in_word = 0;
        } else {
            if (in_word == 0) {
                w_count++;
                in_word = 1;
            }
        }
    }

    fclose(fp);

    if (strcmp(argv[1], "-c") == 0) {
        printf("×Ö·ûÊý£º%d\n", c_count);
    } else if (strcmp(argv[1], "-w") == 0) {
        printf("µ¥´ÊÊý£º%d\n", w_count);
    } 

    return 0;
}
