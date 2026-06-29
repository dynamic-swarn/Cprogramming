#include <stdio.h>

int main() {
    char str1[100], str2[100];
    int i = 0;

    // Input string
    printf("Enter a string: ");
    scanf("%s", str1);  // Use gets(str1) if you want to include spaces

    // Copy each character manually
    while (str1[i] != '\0') {
        str2[i] = str1[i];
        i++;
    }
    str2[i] = '\0';  // End the copied string with null character

    // Output copied string
    printf("Copied string: %s\n", str2);

    return 0;
}

// Enter a string: Swarna
// Copied string: Swarna
