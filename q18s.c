#include <stdio.h>

int main() {

    const char *retangulo[5] = {
        "************",
        "*          *",
        "*          *",
        "*          *",
        "************"
    };

    const char *elipse[5] = {
        "    ****    ",
        "  *      *  ",
        " *        * ",
        "  *      *  ",
        "    ****    "
    };

    const char *seta[5] = {
        "     *      ",
        "    ***     ",
        "   *****    ",
        "     *      ",
        "     *      "
    };

    const char *losango[5] = {
        "    *       ",
        "   * *      ",
        "  *   *     ",
        "   * *      ",
        "    *       "
    };

    for (int i = 0; i < 5; i++) {
        printf("%s   %s   %s   %s\n", retangulo[i], elipse[i], seta[i], losango[i]);
    }

    return 0;
}
