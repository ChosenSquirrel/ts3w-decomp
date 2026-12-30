extern "C" __attribute__((target("sse2"))) void __thiscall sub_00580190(char* p, float a) {
    char* q = *(char**)(p + 0x20);
    __asm__("" : "+a"(q));
    *(float*)(q + 0x40) = a;
}
