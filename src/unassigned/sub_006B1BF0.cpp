extern "C" int __thiscall sub_006B1BF0(char* p) {
    using F = int (__thiscall *)(char*);
    F* t = *(F**)(p + 0);
    __asm__("" : "+a"(t));
    F f = t[6];
    __asm__ volatile("" : "+d"(f), "+c"(p) : : "memory");
    return f(p);
}
