extern "C" void __thiscall sub_00A93590(unsigned*);

extern "C" void __thiscall sub_00A93610(unsigned* p) {
    if (__builtin_expect(p[94] != 0, 1)) {
        p[94] = 0;
        sub_00A93590(p);
    }
}
