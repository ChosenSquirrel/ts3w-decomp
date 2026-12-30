extern "C" unsigned* __thiscall sub_004053D0(char*, unsigned);
extern "C" unsigned long long __thiscall sub_00918CA0(char*, unsigned, unsigned);

extern "C" void __thiscall sub_0090AE30(char* p, char* volatile b) {
    __asm__ volatile("" : "+S"(p) : : "memory");
    unsigned* a = sub_004053D0(b, 1);
    unsigned x = *a;
    __asm__ volatile("" : "+a"(x) : : "memory");
    char* q = *(char**)(p + 12);
    __asm__("" : "+c"(q));
    q = *(char**)(q + 200);
    __asm__("" : "+c"(q));
    unsigned long long y = sub_00918CA0(q, 0, x);
    char* t = *(char**)(p + 12);
    __asm__("" : "+S"(t));
    *(volatile unsigned*)(t + 64) = (unsigned)y;
    *(volatile unsigned*)(t + 68) = y >> 32;
}
