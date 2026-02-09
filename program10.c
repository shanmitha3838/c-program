int main() {
    int a[3][3], b[3][3], res[3][3];
    int i, j;

    printf("Enter elements of first matrix (3x3):\n");
    for (i = 0; i < 3; i++)
        for (j = 0; j < 3; j++)
            scanf("%d", &a[i][j]);

    printf("Enter elements of second matrix (3x3):\n");
    for (i = 0; i < 3; i++)
        for (j = 0; j < 3; j++)
            scanf("%d", &b[i][j]);

    addMatrix((int *)a, (int *)b, (int *)res, 3, 3);

    printf("\nResultant Matrix:\n");
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++) {
            printf("%d\t", res[i][j]);
        }
        printf("\n");
    }

    return 0;
}