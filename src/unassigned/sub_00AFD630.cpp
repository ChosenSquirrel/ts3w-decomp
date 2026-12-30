extern "C" int __cdecl sub_004FA560(int, int, int);

extern "C" int __stdcall sub_00AFD630(volatile int a1) {
    int x0 = a1;
    __asm__ volatile("" : "+a"(x0));
    return sub_004FA560(x0, 48, -2128831035);
}
