extern "C" float __thiscall sub_0056F6B0(char* p) {
    using F = float (__thiscall *)(void*);
    __asm__ volatile("" : "+S"(p));
    void* q = *(void**)(p + 44);
    __asm__ volatile("" : "+c"(q) : : "memory");
    F* table = *(F**)q;
    __asm__("" : "+a"(table));
    F f = table[6];
    __asm__("" : "+d"(f));
    return f(q) * *(float*)(p + 48);
}
