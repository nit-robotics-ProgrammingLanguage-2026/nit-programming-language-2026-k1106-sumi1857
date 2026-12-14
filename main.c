#include <stdio.h>

int main(void)
{
    int input;
    if (scanf("%d", &input) != 1) return 0;

    /* TODO: sample.csv を開き、input と一致する行の d1 を %.2f で出力 (無ければ NG) */
    FILE *fp = fopen("sample.csv", "r");

    if (fp == NULL)
    {
        printf("NG");
        return 0;
    }

    int no;
    double d1, d2;
    int found = 0;

    while (fscanf(fp, "%d,%lf,%lf", &no, &d1, &d2) == 3)
    {
        if (no == input)
        {
            printf("%.2f", d1);
            found = 1;
            break;
        }
    }

    if (!found)
    {
        printf("NG");
    }

    fclose(fp);
    return 0;
}
