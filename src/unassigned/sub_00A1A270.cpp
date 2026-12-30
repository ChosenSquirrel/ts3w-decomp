extern "C" int __cdecl sub_00A19ED0(int, int, int, int);

extern "C" int __cdecl sub_00A1A270(volatile int a, volatile int b, volatile int c) {
    int z = c;
    int y = b;
    int x = a;
    __asm__("" : "+a"(z), "+c"(y), "+d"(x));
    return sub_00A19ED0(x, 2000, y, z);
}
