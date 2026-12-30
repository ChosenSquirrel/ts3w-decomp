extern "C" __attribute__((target("sse2"))) void __thiscall sub_005801B0(char* p, float a) {
    char* q = *(char**)(p + 0x20);
    __asm__("" : "+a"(q));
    *(float*)(q + 0x44) = a;
}
