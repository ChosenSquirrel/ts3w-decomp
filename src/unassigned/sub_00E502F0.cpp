extern "C" int __cdecl sub_00E4B850(int, int);

extern "C" int __cdecl sub_00E502F0(volatile int a1) {
    int x0 = a1;
    __asm__ volatile("" : "+a"(x0));
    return sub_00E4B850(15008096, x0);
}
