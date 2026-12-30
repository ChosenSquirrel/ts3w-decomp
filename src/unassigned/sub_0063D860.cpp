extern "C" int __thiscall sub_0063D7B0(void*, int, int);

extern "C" int __thiscall sub_0063D860(void* p, volatile int a, volatile int b) {
    int y = b;
    int x = a;
    __asm__("" : "+a"(y), "+d"(x));
    return sub_0063D7B0(p, x, y);
}
