extern "C" int __cdecl sub_00AFFCC0(int, int);

extern "C" int __cdecl sub_00ACF9F0(volatile int a1) {
    int x0 = a1;
    __asm__ volatile("" : "+a"(x0));
    return sub_00AFFCC0(x0, 2);
}
