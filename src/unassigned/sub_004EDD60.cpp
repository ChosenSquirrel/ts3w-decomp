extern "C" int __thiscall sub_004EDB50(void*, int, int, int, int);

extern "C" int __thiscall sub_004EDD60(void* p, volatile int a, volatile int b) {
    int y = b;
    int x = a;
    __asm__("" : "+a"(y), "+d"(x));
    return sub_004EDB50(p, 2, 4, x, y);
}
