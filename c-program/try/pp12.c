#include <stdio.h>
#include <string.h>
#include <stdint.h>

int main() {
    char s[100];
    if(!fgets(s, sizeof(s), stdin)) 
	return 0;

    int n = strlen(s);
    if(n && s[n-1]=='\n') 
	s[--n] = '\0';

    int mark[4] = {0,0,0,0};
    int w = 0;
    for(size_t r = 0; r < n; r++) {
        unsigned char c = (unsigned char)s[r];
        if(c < 256) {
            int m = 1 << (c & 63);
            int idx = c >> 6;
            if(!(mark[idx] & m)) {
                mark[idx] |= m;
                s[w++] = s[r];
            }
        } else {
            int seen = 0;
            for(size_t i = 0; i < w; i++){
                if((unsigned char)s[i] == c) {
		seen = 1; 
		break;
	      } 
	  }
            if(!seen) 
		s[w++] = s[r];
        }
    }
    s[w] = '\0';
    printf("%s\n", s);
    return 0;
}
