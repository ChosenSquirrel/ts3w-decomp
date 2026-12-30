extern "C" int __thiscall sub_005EE770(int, int, int);

extern "C" int __thiscall sub_005EEB70(int p, volatile int a1) {
    int x0 = a1;
    __asm__ volatile("" : "+a"(x0));
    return sub_005EE770(p, 0, x0);
}
