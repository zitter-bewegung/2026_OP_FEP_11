#include <string.h>
#include <stdio.h>

int g(char c)
{
    return (c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z') || (c >= '0' && c <= '9');
}

int cm(char *em)
{
    char *at = strchr(em, '@');

    if (at == NULL || at == em || strrchr(em, '@') != at){
        return 0;
    }

    for (char *p = em; p < at; p++) {
        if (!g(*p) && *p != '.' && *p != '_' && *p != '-')
            return 0;
    }

    char *dom = at + 1;
    int dots = 0;
    int len = strlen(dom);

    if (len == 0 || dom[0] == '.' || dom[len - 1] == '.')
        return 0;

    for (int i = 0; i < len; i++) {
        if (dom[i] == '.') {
            dots++;
            if (dom[i + 1] == '.') 
                return 0;
        }
        else if (!g(dom[i]) && dom[i] != '-') {
            return 0;
        }
    }

    if (dots < 1 || dots > 2)
        return 0;

    return 1;
}

int main()
{
    char em[256];

    printf("Enter your e-mail: ");
    scanf("%s", em);

    if (cm(em))
        printf("Everything is OK\n");
    else
        printf("Everything is terribly wrong\n");

    return 0;
}