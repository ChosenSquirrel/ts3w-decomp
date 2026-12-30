extern "C" int __thiscall sub_00806FD0(char* p) {
    using F = unsigned (__thiscall *)(char*);
    char* q = p;
    __asm__("" : "+S"(q));
    F* t = *(F**)q;
    __asm__("" : "+a"(t));
    F f = t[28];
    __asm__("" : "+d"(f));
    unsigned x = f(p);
    return (signed char)q[54];
}
