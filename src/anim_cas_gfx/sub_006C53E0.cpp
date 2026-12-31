extern "C" void __thiscall sub_006C4D40(unsigned*, unsigned);
extern "C" void __thiscall sub_006C53E0(unsigned* self, unsigned v) {
    if (__builtin_expect(v != self[20], 1)) {
        self[20] = v;
        [[clang::musttail]] return sub_006C4D40(self, 1u);
    }
}