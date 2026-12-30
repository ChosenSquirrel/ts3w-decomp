extern "C" char* __thiscall sub_00C8EC50(char*, unsigned);
extern "C" unsigned __thiscall sub_005451F0(char*);

extern "C" unsigned __cdecl sub_00B01790(unsigned a) {
    char* p = *(char**)0x011ED034;
    a += 24;
    char* q = sub_00C8EC50(p, a);
    if (__builtin_expect(q != 0, 1)) return sub_005451F0(q);
    return 0;
}
