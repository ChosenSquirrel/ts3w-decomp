extern "C" unsigned __cdecl sub_00E46A60(unsigned);
extern "C" unsigned __cdecl sub_00E48090(unsigned);

extern "C" __attribute__((target("tune=slm")))
unsigned __cdecl sub_00E9FE90(unsigned a1) {
    unsigned res = sub_00E46A60(0x10ED090u);
    *(unsigned*)0x011F451Cu = res;
    if (__builtin_expect(res != 0, 0)) return res;
    unsigned val = sub_00E48090(a1);
    *(unsigned*)0x011F451Cu = val;
    return val;
}
