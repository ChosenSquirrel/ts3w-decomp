extern "C" int __cdecl sub_0076D270(char* p) {
    using F = int (__thiscall *)(char*, int);
    __asm__("" : "+a"(p));
    char* q = *(char**)p;
    __asm__("" : "+c"(q));
    if (q) {
        F* t = *(F**)q;
        __asm__("" : "+d"(t));
        F f = t[3];
        __asm__("" : "+a"(f));
        return f(q, 0x2DC3450);
    }
    return 0;
}
