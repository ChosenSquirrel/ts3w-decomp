extern "C" bool __thiscall sub_00444100(char* p) {
    using F = unsigned (__thiscall *)(char*);
    char* q = p;
    __asm__("" : "+S"(q));
    F* t = *(F**)q;
    __asm__("" : "+a"(t));
    F f = t[19];
    __asm__("" : "+d"(f));
    unsigned x = f(p);
    q[4] = 0;
    return true;
}
