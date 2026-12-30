extern "C" void __thiscall sub_009E53C0(char* p, unsigned i) {
    __asm__ volatile("" : "+a"(i) : : "memory");
    p = *(char**)(p + 176);
    __asm__ volatile("" : "+c"(p), "+a"(i));
    i *= 1208;
    __asm__("" : "+a"(i));
    *(unsigned*)((char*)i + (unsigned)p + 1160) = 0;
}
