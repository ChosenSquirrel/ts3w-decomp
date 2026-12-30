extern "C" void __thiscall sub_0053F650(char* p, char* q) {
    *(unsigned int*)q = 0xFBFBCC;
    *(char**)(q + 4) = p;
    *(int*)(q + 8) = 1;
    using F = int (__thiscall *)(char*);
    char* r = *(char**)p;
    __asm__("" : "+a"(r));
    F f = *(F*)(r + 0x14);
    __asm__("" : "+d"(f));
    *(int*)(q + 12) = f(p);
}
