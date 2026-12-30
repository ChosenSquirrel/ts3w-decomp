extern "C" int __cdecl sub_004FF740(int, int, int, int);

extern "C" int __cdecl sub_004FFA00(volatile int a, volatile int b, volatile int c) {
    int z = c;
    int y = b;
    int x = a;
    __asm__("" : "+a"(z), "+c"(y), "+d"(x));
    return sub_004FF740(x, y, z, 0);
}
