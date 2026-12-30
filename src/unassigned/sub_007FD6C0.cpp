extern "C" int __cdecl sub_007D8E10(int, int);

extern "C" int __stdcall sub_007FD6C0(volatile int a1) {
    int x0 = a1;
    __asm__ volatile("" : "+a"(x0));
    return sub_007D8E10(x0, 0);
}
