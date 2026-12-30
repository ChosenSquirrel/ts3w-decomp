extern "C" int __thiscall sub_0060E860(int, int, int);

extern "C" int __thiscall sub_0060EED0(int p, volatile int a1) {
    int x0 = a1;
    __asm__ volatile("" : "+a"(x0));
    return sub_0060E860(p, 152, x0);
}
