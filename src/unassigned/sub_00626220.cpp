extern "C" int __thiscall sub_00626220(char* p) {
    using F = int (__thiscall *)(void*);
    void* q = *(void**)(p + 12);
    __asm__("" : "+c"(q));
    F* t = *(F**)q;
    __asm__("" : "+a"(t));
    F f = t[3];
    __asm__("" : "+d"(f));
    return f(q);
}
