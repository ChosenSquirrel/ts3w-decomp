extern "C" int __cdecl sub_00EBC060(int, int, int, int);

extern "C" int __cdecl sub_00EBC140(volatile int a, volatile int b, volatile int c) {
    int z = c;
    int y = b;
    int x = a;
    __asm__("" : "+a"(z), "+c"(y), "+d"(x));
    return sub_00EBC060(x, y, z, 0);
}
