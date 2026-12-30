extern "C" void __thiscall sub_00C2FCB0(char* p) {
    using F = void (__thiscall *)(void*);
    __asm__ volatile("" : "+S"(p));
    void* q = *(void**)(p + 12);
    __asm__ volatile("" : "+c"(q) : : "memory");
    if (q) {
        F* table = *(F**)q;
        __asm__("" : "+a"(table));
        F f = table[2];
        __asm__("" : "+d"(f));
        f(q);
        *(void**)(p + 12) = nullptr;
    }
}
