#include <stdio.h>
#include <emscripten/emscripten.h>
#include "patterns.h"
EMSCRIPTEN_KEEPALIVE int web_generate_pattern(int p,int n){FILE*f=fopen("/current_pattern.txt","w");int ok;if(!f)return 0;ok=generate_pattern(f,p,n);if(fclose(f)!=0)ok=0;return ok;}
EMSCRIPTEN_KEEPALIVE int web_save_pattern(int p,int n){FILE*f=fopen("/saved_patterns.txt","a");if(!f)return 0;fprintf(f,"Pattern: %s | Rows: %d\n",get_pattern_name(p),n);if(!generate_pattern(f,p,n)){fclose(f);return 0;}fputs("\n--------------------\n",f);return fclose(f)==0;}
