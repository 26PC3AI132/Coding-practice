
char* convert(char* s, int numRows) {
    int n = strlen(s);

    if (numRows == 1 || numRows >= n) {
        return s;
    }

    char **rows = malloc(numRows * sizeof(char*));
    int *count = calloc(numRows, sizeof(int));

    for (int i = 0; i < numRows; i++) {
        rows[i] = malloc((n + 1) * sizeof(char));
    }

    int row = 0;
    int direction = 1;

    for (int i = 0; i < n; i++) {
        rows[row][count[row]++] = s[i];

        if (row == 0) {
            direction = 1;
        }
        else if (row == numRows - 1) {
            direction = -1;
        }

        row += direction;
    }

    char *result = malloc((n + 1) * sizeof(char));
    int k = 0;

    for (int i = 0; i < numRows; i++) {
        for (int j = 0; j < count[i]; j++) {
            result[k++] = rows[i][j];
        }
        free(rows[i]);
    }

    result[k] = '\0';

    free(rows);
    free(count);

    return result;
}
