extern "C" int __cdecl sub_004E0020(int, int);

extern "C" int __cdecl sub_004E0200(volatile int a1) {
    int x0 = a1;
    __asm__ volatile("" : "+a"(x0));
    return sub_004E0020(x0, 1);
}
