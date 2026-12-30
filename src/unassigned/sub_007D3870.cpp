extern "C" __attribute__((minsize)) void __thiscall sub_007D3870(char* p) {
    unsigned x0 = 0xFA1B78u;
    __asm__ volatile("" : "+a"(x0) : : "memory");
    *(volatile unsigned*)(p + 4) = 0x101A1ACu;
    *(volatile unsigned*)(p + 8) = 0x101A18Cu;
    *(volatile unsigned*)(p + 8) = x0;
    *(volatile unsigned*)(p + 4) = x0;
    *(volatile unsigned*)(p + 0) = 0xFBA0CCu;
}
