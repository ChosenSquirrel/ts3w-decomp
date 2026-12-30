extern "C" int __thiscall sub_00A3FBC0(void*, int, int);

extern "C" int __thiscall sub_00A3FEA0(void* p, volatile int a, volatile int b) {
    int y = b;
    int x = a;
    __asm__("" : "+a"(y), "+d"(x));
    return sub_00A3FBC0(p, x, y);
}
