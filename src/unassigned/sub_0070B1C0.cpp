extern "C" int __cdecl sub_0070B1C0(char* p) {
    using F = int (__thiscall *)(char*, int);
    __asm__("" : "+a"(p));
    char* q = *(char**)p;
    __asm__("" : "+c"(q));
    if (q) {
        F* t = *(F**)q;
        __asm__("" : "+d"(t));
        F f = t[3];
        __asm__("" : "+a"(f));
        return f(q, 0x3420BD6);
    }
    return 0;
}
