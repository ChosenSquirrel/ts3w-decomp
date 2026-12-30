extern "C" int __thiscall sub_005137D0(char* p) {
    using F = int (__thiscall *)(void*);
    void* q = *(void**)(p + 48);
    __asm__("" : "+c"(q));
    F* t = *(F**)q;
    __asm__("" : "+a"(t));
    F f = t[36];
    __asm__("" : "+d"(f));
    return f(q);
}
