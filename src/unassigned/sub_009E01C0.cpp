extern "C" void __thiscall sub_009E01C0(char* p) {
    using F = void (__thiscall *)(void*);
    __asm__ volatile("" : "+S"(p));
    void* q = *(void**)(p + 8);
    __asm__ volatile("" : "+c"(q) : : "memory");
    F* table = *(F**)q;
    __asm__("" : "+a"(table));
    F f = table[2];
    __asm__("" : "+d"(f));
    f(q);
    *(void**)(p + 32) = nullptr;
}
