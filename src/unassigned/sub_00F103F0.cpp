extern "C" int __thiscall sub_00F0E1F0(int, int, int, int);

extern "C" int __thiscall sub_00F103F0(int p, volatile int a1) {
    int x0 = a1;
    __asm__ volatile("" : "+a"(x0));
    return sub_00F0E1F0(p, x0, 0, -1);
}
