char * defangIPaddr(char * address){
    char *defangedAddress = malloc(sizeof(char) * 25);
    int current = 0;
    for (int i = 0; address[i]; i++) {
        if (address[i] == '.') {
            defangedAddress[current++] = '[';
            defangedAddress[current++] = '.';
            defangedAddress[current++] = ']';
        } else {
            defangedAddress[current++] = address[i];
        }
    }
    defangedAddress[current++] = '\0';
    return defangedAddress;
}