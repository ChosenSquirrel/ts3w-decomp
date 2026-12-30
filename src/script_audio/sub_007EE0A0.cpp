// compiler: clang-cl /clang:-mllvm /clang:-disable-copyprop
extern "C" void __cdecl sub_007EDFE0();
extern "C" void __thiscall sub_005A0A30(void*, unsigned);
extern "C" void __cdecl sub_004E3F70(unsigned);

extern "C" __attribute__((target("tune=slm")))
void __thiscall sub_007EE0A0(char* self) {
    if ((*(const unsigned*)self) == 0) return;
    sub_007EDFE0();
    if ((*(const unsigned*)self) == 0) return;
    unsigned val = *(const unsigned*)self;
    sub_005A0A30((void*)((*(const unsigned*)self) + 4), *(const unsigned*)((char*)(*(const unsigned*)self) + 0x10));
    sub_004E3F70(val);
}
