extern "C" int __cdecl sub_004FFA00(int, int, int);

extern "C" int __cdecl sub_004F5500(volatile int a1) {
    int x0 = a1;
    __asm__ volatile("" : "+a"(x0));
    return sub_004FFA00(x0, 0, 10);
}
