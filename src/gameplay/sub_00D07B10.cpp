// compiler: clang-cl /clang:-mllvm /clang:-disable-copyprop
extern "C" void __cdecl sub_00B01B20(unsigned, unsigned);
extern "C" void __thiscall sub_00620D60(void*);

extern "C" void __thiscall sub_00D07B10(char* self) {
    if (__builtin_expect((*(const unsigned*)(self + 0x70)) != 0, 1)) {
        sub_00B01B20(*(const unsigned*)(self + 0x70), 0);
        *(unsigned*)(self + 0x70) = 0;
    }
    sub_00620D60(self);
}
