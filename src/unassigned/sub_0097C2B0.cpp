extern "C" void __thiscall sub_0097C2B0(char* p) {
    float a = *(float*)(p + 0x6E0);
    __asm__("" : "+t"(a));
    *(float*)(p + 0x10) = a;
}
