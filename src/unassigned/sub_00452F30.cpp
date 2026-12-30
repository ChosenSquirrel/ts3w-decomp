extern "C" char* __thiscall sub_00452F30(char* p, volatile unsigned a1, volatile unsigned a2) {
    __asm__ volatile("" : "+a"(p) : : "memory");
    *(volatile unsigned*)(p + 16) = 0x400u;
    return p;
}
