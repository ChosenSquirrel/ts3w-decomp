extern "C" int __cdecl sub_009B00D0(int, int);

extern "C" int __thiscall sub_009B0150(int p, volatile int a1) {
    int x0 = a1;
    __asm__ volatile("" : "+a"(x0));
    return sub_009B00D0(p, x0);
}
