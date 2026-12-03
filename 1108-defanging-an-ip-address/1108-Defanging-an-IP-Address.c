char * defangIPaddr(char * address){
    char *defangedAddress = malloc(sizeof(char) * 25);
    char *current = defangedAddress;
    while (*address) {
        if (*address == '.') {
            strcpy(current, "[.]");
            current += 3;
        } else {
            *current++ = *address;
        }
        address++;
    }
    *current = '\0';
    return defangedAddress;
}