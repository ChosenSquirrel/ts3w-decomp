extern "C" void __thiscall sub_00ECC700(char* p, float a, float b) {
    __asm__("" : "+t"(a));
    *(float*)(p + 0x10) = a;
    float c = b;
    __asm__ volatile("" : "+t"(c) :: "memory");
    *(float*)(p + 0x14) = c;
}
