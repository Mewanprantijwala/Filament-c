#include <stdio.h>
#include <string.h>

// Define a maximum length for the string to prevent buffer overflows
#define MAX_LEN 100

int main() {
    // Declare a character array to store the input string
    char str[MAX_LEN];

    // Declare an integer array to store the frequency of each character.
    // We use an array of size 256 to cover all possible ASCII characters.
    // Initialize all frequencies to 0.
    int freq[256] = {0};

    // Prompt the user to enter a string
    printf("Input: Enter any string: ");

    // Read the string from the user.
    // fgets is used instead of gets for safety to prevent buffer overflows.
    // It reads up to MAX_LEN-1 characters or until a newline is found.
    if (fgets(str, MAX_LEN, stdin) != NULL) {
        // Remove the trailing newline character that fgets might add
        str[strcspn(str, "\n")] = 0;
    }

    // --- Frequency Counting Logic ---
    int i = 0;
    // Loop through the string until the null terminator ('\0') is reached
    while (str[i] != '\0') {
        // For each character in the string, increment its corresponding
        // count in the frequency array. We use the character's ASCII value
        // as the index.
        freq[(int)str[i]]++;
        i++;
    }

    printf("Output:\n");
    printf("Frequency of each letter:\n");

    // --- Printing Logic ---
    i = 0;
    // Loop through the input string again
    while (str[i] != '\0') {
        // Check if the frequency for the current character has not been printed yet.
        // We check if the frequency is not 0.
        if (freq[(int)str[i]] != 0) {
            // Print the character and its frequency
            printf("%c => %d\n", str[i], freq[(int)str[i]]);

            // Set the frequency of the printed character to 0.
            // This ensures we don't print the frequency for the same
            // character multiple times (e.g., for the multiple 'e's in "development").
            freq[(int)str[i]] = 0;
        }
        i++;
    }

    return 0;
}
