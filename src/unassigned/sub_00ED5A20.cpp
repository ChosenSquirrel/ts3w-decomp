extern "C" int __thiscall sub_00ED5A20(char* p) {
    using F = int (__thiscall *)(char*);
    F* t = *(F**)(p + 0);
    __asm__("" : "+a"(t));
    F f = t[1];
    __asm__ volatile("" : "+a"(f), "+c"(p) : : "memory");
    return f(p);
}
