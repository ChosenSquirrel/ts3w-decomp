extern "C" int __cdecl sub_0049AE50(int, int);

extern "C" int __cdecl sub_0049AF50(volatile int a1) {
    int x0 = a1;
    __asm__ volatile("" : "+a"(x0));
    return sub_0049AE50(x0, 501);
}
