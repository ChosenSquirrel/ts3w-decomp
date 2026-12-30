extern "C" int __cdecl sub_009B0070(int, int);

extern "C" int __thiscall sub_009B0130(int p, volatile int a1) {
    int x0 = a1;
    __asm__ volatile("" : "+a"(x0));
    return sub_009B0070(p, x0);
}
