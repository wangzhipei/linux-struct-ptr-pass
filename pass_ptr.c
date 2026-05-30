#include <stdio.h>
struct Device
{
    int id;
};
void change_id(struct Device *p)
{
    p->id = 1;
}
int main()
{
    struct Device s1;
    s1.id = 0;
    change_id(&s1);
    printf("设备id是 %d \n",s1.id);
}