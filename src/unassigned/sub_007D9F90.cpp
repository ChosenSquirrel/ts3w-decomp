extern "C" int __cdecl sub_007D9E30(int, int);

extern "C" int __cdecl sub_007D9F90(volatile int a1) {
    int x0 = a1;
    __asm__ volatile("" : "+a"(x0));
    return sub_007D9E30(x0, 1);
}
