extern "C" int __cdecl sub_004FED70(int, int, int);

extern "C" int __cdecl sub_0083A6B0(volatile int a1) {
    int x0 = a1;
    __asm__ volatile("" : "+a"(x0));
    return sub_004FED70(x0, 0, 10);
}
