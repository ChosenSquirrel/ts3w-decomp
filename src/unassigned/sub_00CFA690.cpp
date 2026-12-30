extern "C" int __thiscall sub_00CFA690(char* p) {
    using F = int (__thiscall *)(char*);
    F* t = *(F**)(p + 0);
    __asm__("" : "+a"(t));
    F f = t[41];
    __asm__ volatile("" : "+d"(f), "+c"(p) : : "memory");
    p[136] = 1;
    return f(p);
}
