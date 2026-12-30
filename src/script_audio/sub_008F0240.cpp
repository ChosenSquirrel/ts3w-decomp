extern "C" unsigned* __thiscall sub_004053D0(char*, unsigned);

extern "C" void __thiscall sub_008F0240(char* p, char* volatile b) {
    __asm__ volatile("" : "+S"(p) : : "memory");
    unsigned* a = sub_004053D0(b, 1);
    char* q = *(char**)(p + 4);
    __asm__("" : "+c"(q));
    char* t = *(char**)q;
    __asm__ volatile("" : "+d"(t) : : "memory");
    unsigned x = *a;
    __asm__ volatile("" : "+a"(x) : : "memory");
    auto g = *(float (__thiscall **)(char*, unsigned))(t + 144);
    __asm__("" : "+d"(g));
    float y = g(q, x);
    char* u = *(char**)(p + 12);
    __asm__("" : "+a"(u));
    *(float*)(u + 316) = y;
}
