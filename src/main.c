#include <stdio.h>
#include <string.h>

#define BUFFER_SIZE 10

void process_data(char *input_data) {
    char buffer[BUFFER_SIZE];
    // Insecure function call: strcpy without bounds checking
    strcpy(buffer, input_data);
    printf("Processed data: %s\n", buffer);
}

int main() {
    char large_input[] = "This is a very long string that will cause a buffer overflow.";
    char small_input[] = "Short";

    printf("Processing small input:\n");
    process_data(small_input);

    printf("\nProcessing large input (expect buffer overflow):\n");
    process_data(large_input);

    return 0;
}
