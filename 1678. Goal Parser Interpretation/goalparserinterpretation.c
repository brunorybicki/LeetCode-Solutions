char* interpret(char* command) {
    int length = strlen(command), position = 0;
    char* result = malloc(length + 1);

    for (int i = 0; i < length; i++) {
        if (command[i] == 'G' || command[i] == 'a' || command[i] == 'l') {
            result[position] = command[i];
            position++;
        } else if (command[i] == '(' && command[i + 1] == ')') {
            result[position] = 'o';
            position++;
        }
    }

    result[position] = '\0';

    return result;
}
