extern "C" int __cdecl sub_004E3F90(int, int, int, int, int, int);

extern "C" int __cdecl sub_00444080(volatile int a1) {
    int x0 = a1;
    __asm__ volatile("" : "+a"(x0));
    return sub_004E3F90(x0, 16378560, 0, 0, 0, 0);
}
