extern "C" void __thiscall sub_00514340(char*);

extern "C" void __thiscall sub_0051F2B0(char* p) {
    char* q = p;
    __asm__("" : "+S"(q));
    using F = void (__thiscall *)(char*);
    F* table = *(F**)q;
    __asm__("" : "+a"(table));
    F f = table[39];
    __asm__("" : "+d"(f));
    f(p);
    sub_00514340(q);
}
