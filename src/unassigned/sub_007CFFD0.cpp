// compiler: clang-cl /clang:-mllvm /clang:-disable-copyprop
extern "C" void __cdecl sub_007CFED0();
extern "C" void __thiscall sub_004F08D0(void*);

extern "C" void __thiscall sub_007CFFD0(char* self) {
    *(unsigned*)self = 0x1017B00u;
    sub_007CFED0();
    sub_004F08D0(self);
}
