extern "C" int __cdecl sub_00E68EC0(int, int, int, int);

extern "C" int __cdecl sub_00E69180(volatile int a, volatile int b, volatile int c) {
    int z = c;
    int y = b;
    int x = a;
    __asm__("" : "+a"(z), "+c"(y), "+d"(x));
    return sub_00E68EC0(x, y, z, 0);
}
