extern "C" int __thiscall sub_0054C570(char* p) {
    using F = int (__thiscall *)(void*);
    void* q = *(void**)(p + 17212);
    __asm__("" : "+c"(q));
    F* t = *(F**)q;
    __asm__("" : "+a"(t));
    F f = t[2];
    __asm__("" : "+a"(f));
    return f(q);
}
