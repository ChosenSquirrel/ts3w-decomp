// compiler: clang-cl /clang:-mllvm /clang:-disable-copyprop
extern "C" void __thiscall sub_00613F30(void*);
extern "C" void __thiscall sub_0060EFE0(void*, unsigned);
extern "C" void __thiscall sub_004E5920(void*, unsigned);

extern "C" __attribute__((target("tune=slm")))
void __thiscall sub_00619E10(char* self) {
    sub_00613F30((void*)((unsigned)(self + 8)));
    unsigned res = 0;
    unsigned val = (unsigned)(self + 8);
    if ((*(const unsigned*)(self + 0x14)) != 0) {
        val = *(const unsigned*)0x011CECC8u;
        sub_0060EFE0((void*)val, (unsigned)self);
        res = *(const unsigned*)(self + 0x14);
        val = *(const unsigned*)res;
        using Fn = void (__thiscall*)(void*, unsigned);
        ((Fn)(*(const unsigned*)((char*)val + 8)))((void*)val, res);
        *(unsigned*)(self + 0x14) = 0;
    }
    if ((*(const unsigned*)(self + 0x18)) == 0) return;
    sub_004E5920((void*)(*(const unsigned*)0x011CB864u), *(const unsigned*)(self + 0x18));
    *(unsigned*)(self + 0x18) = 0;
    *(unsigned*)(self + 0x20) = 0;
}
