#include <stdio.h>
#include <string.h>

int main()
{
    char message[100], ch;
    int i, key;

    printf("Enter a message to decrypt: ");
    if (fgets(message, sizeof(message), stdin) == NULL) {
        fprintf(stderr, "Input error\n");
        return 1;
    }
    /* remove trailing newline if present */
    message[strcspn(message, "\n")] = '\0';

    printf("Enter key: ");
    if (scanf("%d", &key) != 1) {
        fprintf(stderr, "Invalid key\n");
        return 1;
    }

    /* make key fall in 0..25 */
    key = key % 26;
    if (key < 0) key += 26;

    for (i = 0; message[i] != '\0'; ++i) {
        ch = message[i];

        if (ch >= 'a' && ch <= 'z') {
            ch = ch - key;
            if (ch < 'a') {
                ch = ch + ('z' - 'a' + 1); /* add 26 */
            }
            message[i] = ch;
        }
        else if (ch >= 'A' && ch <= 'Z') {
            ch = ch - key;
            if (ch < 'A') {
                ch = ch + ('Z' - 'A' + 1); /* add 26 */
            }
            message[i] = ch;
        }
        /* non-alphabetic characters remain unchanged */
    }

    printf("Decrypted message: %s\n", message);
    return 0;
}

