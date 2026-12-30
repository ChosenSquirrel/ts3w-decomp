extern "C" __attribute__((target("sse2"))) void __thiscall sub_0085AAF0(char* p, float a) {
    __asm__("" : "+x"(a));
    *(volatile float*)(p + 0x40) = a;
    *(volatile float*)(p + 0x44) = a;
}
