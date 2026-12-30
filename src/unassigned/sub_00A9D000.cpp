extern "C" int __thiscall sub_00A9D000(char* p) {
    using F = int (__thiscall *)(void*);
    void* q = *(void**)(p + 256);
    __asm__("" : "+c"(q));
    F* t = *(F**)q;
    __asm__("" : "+a"(t));
    F f = t[8];
    __asm__("" : "+a"(f));
    return f(q);
}
