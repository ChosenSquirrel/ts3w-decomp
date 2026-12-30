extern "C" __attribute__((target("sse2"))) void __thiscall sub_0076BE90(char* p, float a, volatile float b) {
    __asm__("" : "+x"(a));
    *(volatile float*)p = a;
    float c = b;
    __asm__("" : "+x"(c));
    *(volatile float*)(p + 4) = c;
}
