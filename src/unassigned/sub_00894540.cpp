extern "C" int __cdecl sub_004FF9E0(int, int, int);

extern "C" int __cdecl sub_00894540(volatile int a1) {
    int x0 = a1;
    __asm__ volatile("" : "+a"(x0));
    return sub_004FF9E0(x0, 0, 10);
}
