extern "C" int __thiscall sub_0097C2D0(char* p) {
    using F = int (__thiscall *)(char*);
    F* t = *(F**)(p + 1392);
    __asm__("" : "+a"(t));
    F f = t[4];
    __asm__ volatile("" : "+d"(f), "+c"(p) : : "memory");
    p += 1392;
    return f(p);
}
