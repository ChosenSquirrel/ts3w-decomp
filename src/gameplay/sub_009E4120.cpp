extern "C" float __thiscall sub_009E4120(char* p, unsigned i) {
    __asm__ volatile("" : "+a"(i) : : "memory");
    p = *(char**)(p + 176);
    __asm__ volatile("" : "+c"(p), "+a"(i));
    i *= 1208;
    __asm__("" : "+a"(i));
    return *(float*)((char*)i + (unsigned)p + 1152);
}
