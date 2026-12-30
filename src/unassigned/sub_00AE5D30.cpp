extern "C" int __thiscall sub_00AE4D80(int, int, int);

extern "C" int __thiscall sub_00AE5D30(int p, volatile int a1) {
    int x0 = a1;
    __asm__ volatile("" : "+a"(x0));
    return sub_00AE4D80(p, x0, 1);
}
