extern "C" int __thiscall sub_0095FC50(int, int, int);

extern "C" int __thiscall sub_0095FCD0(int p, volatile int a1) {
    int x0 = a1;
    __asm__ volatile("" : "+a"(x0));
    return sub_0095FC50(p, 2048, x0);
}
