#include <stdio.h>
union Data {
 int x;
 float y;
};
int main() {
 union Data d;
 d.x = 10;
 d.y = 20.5;
 printf("%d", d.x);
 return 0;
}
