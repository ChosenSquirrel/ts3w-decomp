extern "C" int __thiscall sub_00D1AA40(char* p) {
    using F = int (__thiscall *)(char*);
    F* t = *(F**)(p + 0);
    __asm__("" : "+a"(t));
    F f = t[17];
    __asm__ volatile("" : "+d"(f), "+c"(p) : : "memory");
    return f(p);
}
