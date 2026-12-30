extern "C" unsigned __cdecl sub_00F68DB0(unsigned);
extern "C" unsigned __cdecl sub_00F69410(unsigned, unsigned);

extern "C" __attribute__((target("tune=slm")))
unsigned __cdecl sub_00F68050(unsigned a1, unsigned a2) {
    unsigned res = sub_00F68DB0(a1);
    if (__builtin_expect(res != 0, 0)) return res;
    return sub_00F69410(a2, a1);
}
