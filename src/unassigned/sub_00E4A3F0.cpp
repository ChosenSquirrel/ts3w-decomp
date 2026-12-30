extern "C" int __cdecl sub_00E4B850(int, int);

extern "C" int __cdecl sub_00E4A3F0(volatile int a1) {
    int x0 = a1;
    __asm__ volatile("" : "+a"(x0));
    return sub_00E4B850(14984016, x0);
}
