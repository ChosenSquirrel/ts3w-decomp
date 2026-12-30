extern "C" int __cdecl sub_00E53470(int, int);

extern "C" int __cdecl sub_00E534D0(volatile int a1) {
    int x0 = a1;
    __asm__ volatile("" : "+a"(x0));
    return sub_00E53470(x0, 0);
}
