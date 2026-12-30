extern "C" int __cdecl sub_00F71940(int, int, int);

extern "C" int __cdecl sub_00F73150(volatile int a1, volatile int a2) {
    int x0 = a2;
    __asm__ volatile("" : "+a"(x0));
    int x1 = a1;
    __asm__ volatile("" : "+c"(x1));
    return sub_00F71940(x1, x0, 0);
}
