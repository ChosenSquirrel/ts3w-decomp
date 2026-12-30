extern "C" int __thiscall sub_0050CB60(int, int, int, int);

extern "C" int __thiscall sub_0050DB00(int p, volatile int a1) {
    int x0 = a1;
    __asm__ volatile("" : "+a"(x0));
    return sub_0050CB60(p, x0, 0, 0);
}
