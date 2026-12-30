extern "C" int __cdecl sub_00E713B0(int, int);

extern "C" int __cdecl sub_00E69940(volatile int a1) {
    int x0 = a1;
    __asm__ volatile("" : "+a"(x0));
    return sub_00E713B0(x0, 0);
}
