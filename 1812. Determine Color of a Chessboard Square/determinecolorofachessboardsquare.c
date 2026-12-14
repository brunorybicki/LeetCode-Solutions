bool squareIsWhite(char* coordinates) {
    int column = coordinates[0] - 'a' + 1, row = coordinates[1] - '0';

    if ((column + row) % 2 == 1) {
        return true;
    } else {
        return false;
    }
}
