extern "C" int __thiscall sub_006C4BE0(void*, int, int, int);

extern "C" int __thiscall sub_006C4D20(void* p, volatile int a, volatile int b) {
    int y = b;
    int x = a;
    __asm__("" : "+a"(y), "+d"(x));
    return sub_006C4BE0(p, 7103312, x, y);
}
