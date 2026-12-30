extern "C" int __thiscall sub_006A4450(char* p) {
    using F = int (__thiscall *)(char*);
    F* t = *(F**)(p + 744);
    __asm__("" : "+a"(t));
    F f = t[4];
    __asm__ volatile("" : "+d"(f), "+c"(p) : : "memory");
    p += 744;
    return f(p);
}
