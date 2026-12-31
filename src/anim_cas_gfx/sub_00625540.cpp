extern "C" void __thiscall sub_00625560(unsigned*, unsigned*);

extern "C" void __thiscall sub_00625540(unsigned* p, unsigned* src) {
    if (src != nullptr && (src[1] & 3))
        [[clang::musttail]] return sub_00625560(p, src);
}
