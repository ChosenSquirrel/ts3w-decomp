extern "C" int __cdecl sub_00F7E8B8(int, int, int);

extern "C" int __cdecl sub_00F79B30(volatile int a1) {
    int x0 = a1;
    __asm__ volatile("" : "+a"(x0));
    return sub_00F7E8B8(x0, 0, 52);
}
