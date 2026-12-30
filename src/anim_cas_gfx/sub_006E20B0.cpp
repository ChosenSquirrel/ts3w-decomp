extern "C" unsigned __thiscall sub_006E1870(void*, unsigned);

extern "C" unsigned __thiscall sub_006E20B0(char* self) {
    if (__builtin_expect((*(const unsigned*)0x011D1530u) == 0, 0)) return (unsigned)self;
    if (__builtin_expect((*(const unsigned*)(self + 8)) != 0, 0)) return (unsigned)self;
    return sub_006E1870((void*)(*(const unsigned*)0x011D1530u), (unsigned)self);
}
