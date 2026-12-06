#include <stdio.h>
#include <unistd.h>

void app_main(void) {
    while (1) {
        //Message will be displayed each second
        printf("Hello, Beetroot!\n");
        sleep(1);
    }
}
