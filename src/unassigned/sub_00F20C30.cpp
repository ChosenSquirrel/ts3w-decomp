extern "C" unsigned __thiscall sub_00F20C30(char* p) {
    using F = unsigned (__thiscall *)(char*);
    char* q = p;
    __asm__("" : "+S"(q));
    F* t = *(F**)q;
    __asm__("" : "+a"(t));
    F f = t[15];
    __asm__("" : "+d"(f));
    unsigned x = f(p);
    return x * *(unsigned*)(q + 24) * *(unsigned*)(q + 20);
}
