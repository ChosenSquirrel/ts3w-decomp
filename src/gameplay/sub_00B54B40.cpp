extern "C" void __thiscall sub_00B549B0(unsigned*);

extern "C" void __thiscall sub_00B54B40(unsigned* p) {
    if (__builtin_expect(p[163] != 0, 1)) {
        p[163] = 0;
        sub_00B549B0(p);
    }
}
