extern "C" int __cdecl sub_006FDE10();

extern "C" char* __thiscall sub_0093E990(char* a) {
    char* p = a;
    __asm__ volatile("" : "+S"(p) : : "memory");
    *(volatile unsigned*)(p + 0) = 0x1043450u;
    unsigned x0 = sub_006FDE10();
    *(volatile unsigned*)(p + 4) = x0;
    return p;
}
