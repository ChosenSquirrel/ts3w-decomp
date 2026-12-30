extern "C" char* __thiscall sub_00C8EC50(char*, unsigned);
extern "C" unsigned __thiscall sub_005451F0(char*);

extern "C" unsigned __cdecl sub_00B01790(unsigned a) {
    __asm__ volatile("" : "+a"(a) : : "memory");
    char* p = *(char**)0x011ED034;
    __asm__ volatile("" : "+c"(p));
    a += 24;
    __asm__("" : "+a"(a));
    char* q = sub_00C8EC50(p, a);
    if (__builtin_expect(q != 0, 1)) return sub_005451F0(q);
    return 0;
}
