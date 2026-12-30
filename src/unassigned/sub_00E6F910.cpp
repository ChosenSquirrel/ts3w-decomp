extern "C" int __cdecl sub_00E6F840(int, int, int);

extern "C" int __cdecl sub_00E6F910(volatile int a1, volatile int a2) {
    int x0 = a2;
    __asm__ volatile("" : "+a"(x0));
    int x1 = a1;
    __asm__ volatile("" : "+c"(x1));
    return sub_00E6F840(x1, x0, 0);
}
