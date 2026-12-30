extern "C" void __thiscall sub_007E9850(char* p, char* q) {
    *(char**)(q + 4) = p - 4;
    *(unsigned int*)q = 0x101CB00;
    *(int*)(q + 8) = 1;
    using F = int (__thiscall *)(char*);
    char* r = *(char**)p;
    __asm__("" : "+d"(r));
    F f = *(F*)(r + 0x14);
    __asm__("" : "+a"(f));
    *(int*)(q + 12) = f(p);
}
