extern "C" int __cdecl sub_004FED50(int, int, int);

extern "C" int __cdecl sub_007D9A30(volatile int a1) {
    int x0 = a1;
    __asm__ volatile("" : "+a"(x0));
    return sub_004FED50(x0, 0, 10);
}
