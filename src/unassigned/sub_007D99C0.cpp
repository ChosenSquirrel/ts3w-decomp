extern "C" char* __thiscall sub_007D99C0(char* p, volatile unsigned a1) {
    __asm__ volatile("" : "+a"(p) : : "memory");
    *(volatile unsigned*)(p + 0) = 0xFFFFFFFFu;
    return p;
}
