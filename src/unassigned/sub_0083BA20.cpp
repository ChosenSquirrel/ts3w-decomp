extern "C" void __thiscall sub_0083BA20(char* p) {
    using F = void (__thiscall *)(void*);
    __asm__ volatile("" : "+S"(p));
    void* q = *(void**)(p + 12);
    __asm__ volatile("" : "+c"(q) : : "memory");
    F f = *(F*)(p + 16);
    __asm__("" : "+a"(f));
    f(q);
    p[8] = 1;
}
