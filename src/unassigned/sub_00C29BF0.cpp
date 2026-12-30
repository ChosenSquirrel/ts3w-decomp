extern "C" void __thiscall sub_00C29BF0(char* p) {
    using F = void (__thiscall *)(void*, int);
    __asm__ volatile("" : "+S"(p));
    void* q = *(void**)(p + 12);
    __asm__ volatile("" : "+c"(q) : : "memory");
    if (q) {
        F* table = *(F**)q;
        __asm__("" : "+a"(table));
        F f = table[0];
        __asm__("" : "+d"(f));
        f(q, 1);
        *(void**)(p + 12) = nullptr;
    }
}
