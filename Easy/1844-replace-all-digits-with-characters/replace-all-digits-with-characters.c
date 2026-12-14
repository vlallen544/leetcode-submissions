char shift(char s, int shift){
    char arr[26] = {
    'a', 'b', 'c', 'd', 'e', 'f', 'g', 'h', 'i',
    'j', 'k', 'l', 'm', 'n', 'o', 'p', 'q', 'r',
    's', 't', 'u', 'v', 'w', 'x', 'y', 'z'
    };
    int i;
    for(i = 0; i<26; i++){
        if(s == arr[i]){
            break;
        }
    }
    return arr[i + shift];
}

char* replaceDigits(char* s) {
    int n = strlen(s);
    char* res = malloc((n+1)*sizeof(char));
    int i;
    for(i = 0; i<n; i++){
        if(isdigit(s[i])){
            res[i] = shift(s[i-1], s[i]-'0');
        }
        else{
            res[i] = s[i];
        }
    }
    res[i] = '\0';
    return res;
}