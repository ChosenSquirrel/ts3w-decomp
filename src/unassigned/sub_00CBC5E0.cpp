extern "C" unsigned char __cdecl sub_00A66110(int, int, int);

extern "C" bool __cdecl sub_00CBC5E0(volatile int a, volatile int b, volatile int c) {
    int z = c;
    int y = b;
    int x = a;
    __asm__("" : "+a"(z), "+c"(y), "+d"(x));
    return !sub_00A66110(x, y, z);
}
