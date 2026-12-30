extern "C" void __thiscall sub_009DFE50(char* p) {
    using F = unsigned (__thiscall *)(char*);
    char* q = p;
    __asm__("" : "+S"(q));
    F* t = *(F**)q;
    __asm__("" : "+a"(t));
    F f = t[4];
    __asm__("" : "+d"(f));
    unsigned x = f(p);
    *(int*)(q + 40) = 0;
}
