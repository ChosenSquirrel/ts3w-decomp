extern "C" int __cdecl sub_00F2C830(int);

extern "C" int __cdecl sub_00F2CB30(volatile int a1) {
    int x0 = a1;
    __asm__ volatile("" : "+a"(x0));
    return sub_00F2C830(x0);
}
