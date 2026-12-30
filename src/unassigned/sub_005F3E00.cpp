extern "C" const char* __thiscall sub_005F3BC0(void*, int);

extern "C" float __thiscall sub_005F3E00(void* p, int i) {
    __asm__("" : "+a"(i));
    const char* q = sub_005F3BC0(p, i);
    if (q)
        return *(const float*)(q + 0x3C);
    float x = *(const float*)0xFBAED4;
    __asm__ volatile("" : "+t"(x));
    return x;
}
