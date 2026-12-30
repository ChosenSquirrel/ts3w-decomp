extern "C" int __cdecl sub_00793F10(int, int, int, int, int, int, int);

extern "C" int __stdcall sub_00CD2DC0(volatile int a1, volatile int a2, volatile int a3) {
    int x0 = a1;
    __asm__ volatile("" : "+a"(x0));
    int x1 = a2;
    __asm__ volatile("" : "+c"(x1));
    int x2 = a3;
    __asm__ volatile("" : "+d"(x2));
    return sub_00793F10(x2, 0, 0, 0, 1, x1, x0);
}
