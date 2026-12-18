#include "patterns.h"
const char *get_pattern_name(int n){static const char *a[]={"Right-Angle Number Triangle","Inverted Number Triangle","Repeated Number Triangle","Floyd's Triangle","Number Pyramid","Inverted Number Pyramid","Palindromic Number Pyramid","Diamond Number Pattern","Hollow Number Square","0-1 Triangle"};return n>=1&&n<=10?a[n-1]:"Unknown pattern";}
static void sp(FILE*f,int n){while(n-->0)fputs("  ",f);}static void v(FILE*f,int n){fprintf(f,"%3d ",n);}
int generate_pattern(FILE*f,int p,int n){int r,c,k=1;if(!f||p<1||p>10||n<1||n>12)return 0;
if(p==1||p==2||p==3||p==4||p==10){for(r=1;r<=n;r++){for(c=1;c<=(p==2?n-r+1:r);c++){int x=p==1||p==2?c:p==3?r:p==4?k++:((r+c)%2==0?1:0);v(f,x);}fputc('\n',f);}}
else if(p==5||p==6||p==7||p==8){for(r=1;r<=n;r++){sp(f,n-r);if(p==7){for(c=r;c>=1;c--)v(f,c);for(c=2;c<=r;c++)v(f,c);}else for(c=1;c<=r;c++)v(f,c);fputc('\n',f);}if(p==8)for(r=n-1;r>=1;r--){sp(f,n-r);for(c=1;c<=r;c++)v(f,c);fputc('\n',f);}}
else if(p==9){for(r=1;r<=n;r++){if(r==1||r==n){for(c=1;c<=n;c++)v(f,c);}else{v(f,1);for(c=1;c<n-1;c++)fputs("    ",f);if(n>1)v(f,n);}fputc('\n',f);}}
return !ferror(f);}
