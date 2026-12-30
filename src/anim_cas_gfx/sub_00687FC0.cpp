// compiler: clang-cl /clang:-mllvm /clang:-disable-copyprop
extern "C" void __cdecl sub_00687F70();
extern "C" void __thiscall sub_00C0FD60(void*);

extern "C" void __thiscall sub_00687FC0(char* self) {
    if ((*(const unsigned char*)(self + 0x4C)) == 0) return;
    sub_00687F70();
    sub_00C0FD60(self);
    *(unsigned*)0x011CF49Cu = 0;
    *(unsigned char*)(self + 0x4C) = 0;
}
