extern "C" int __cdecl sub_00EA9A50(int, int, int, int);

extern "C" int __cdecl sub_00EA9EE0(volatile int a1, volatile int a2) {
    int x0 = a2;
    __asm__ volatile("" : "+a"(x0));
    int x1 = a1;
    __asm__ volatile("" : "+c"(x1));
    return sub_00EA9A50(x1, 0, 0, x0);
}
