extern "C" int __cdecl sub_004ED840(int, int, int, int, int, int);

extern "C" int __thiscall sub_004ED920(int p, volatile int a1, volatile int a2) {
    int x0 = a2;
    __asm__ volatile("" : "+a"(x0));
    int x1 = a1;
    __asm__ volatile("" : "+d"(x1));
    return sub_004ED840(2, 3, p, x1, x0, 0);
}
