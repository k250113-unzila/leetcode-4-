#include <stdio.h>

struct Box {
    int length;
    int width;
    int height;
};
 //initialize the boxes for effective code
int main() {
    int box=5;
    printf("enter the lenght width and height for 5 boxes:\n");
    scanf("%d", &box);

    struct Box b[5];

    for (int i = 0; i < 5; i++) {
        scanf("%d %d %d", &b[i].length, &b[i].width, &b[i].height);
    }

    for (int i = 0; i < 5; i++) {
        if (b[i].height < 41) {              // only allow if height < 41
            int volume = b[i].length * b[i].width * b[i].height;
            printf("%d\n", volume);
        }
    }

    return 0;
}

