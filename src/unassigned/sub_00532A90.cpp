extern "C" void __thiscall sub_00532A90(char* p, char* q) {
    *(char**)(q + 4) = p - 4;
    *(unsigned int*)q = 0xFBD83C;
    *(int*)(q + 8) = 1;
    using F = int (__thiscall *)(char*);
    char* r = *(char**)p;
    __asm__("" : "+d"(r));
    F f = *(F*)(r + 0x14);
    __asm__("" : "+a"(f));
    *(int*)(q + 12) = f(p);
}
