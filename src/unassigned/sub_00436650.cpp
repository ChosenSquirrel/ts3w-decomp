extern "C" int __cdecl sub_00F7E8B8(int, int, int);

extern "C" int __cdecl sub_00436650(volatile int a1, volatile int a2, volatile int a3, volatile int a4) {
    int x0 = a4;
    __asm__ volatile("" : "+a"(x0));
    int x1 = a3;
    __asm__ volatile("" : "+c"(x1));
    int x2 = a2;
    __asm__ volatile("" : "+d"(x2));
    return sub_00F7E8B8(x2, x1, x0);
}
