extern "C" int __cdecl sub_00AD06B0(int, int, int, int);

extern "C" int __cdecl sub_00AD0B30(volatile int a, volatile int b, volatile int c) {
    int z = c;
    int y = b;
    int x = a;
    __asm__("" : "+a"(z), "+c"(y), "+d"(x));
    return sub_00AD06B0(x, y, z, 0);
}
