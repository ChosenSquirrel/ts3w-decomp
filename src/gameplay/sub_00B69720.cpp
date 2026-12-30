// compiler: clang-cl /clang:-mllvm /clang:-disable-copyprop
extern "C" unsigned char __cdecl sub_00B67910();
extern "C" void __thiscall sub_00B69540(void*);

extern "C" void __thiscall sub_00B69720(char* self) {
    if ((*(const unsigned*)(self + 0x244)) == (*(const unsigned*)(self + 0x248))) return;
    unsigned val = *(const unsigned*)(self + 0x244);
    unsigned char res = sub_00B67910();
    if (((unsigned char)res) == 0) return;
    sub_00B69540(self);
}
