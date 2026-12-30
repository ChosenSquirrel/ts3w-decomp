// compiler: clang-cl /clang:-mllvm /clang:-disable-copyprop
extern "C" void __cdecl sub_00861230(unsigned, unsigned);

extern "C" void __thiscall sub_0097C190(char* self) {
    if ((*(const unsigned*)(self + 0x730)) == 0) return;
    sub_00861230(*(const unsigned*)(self + 0x730), 0);
    *(unsigned*)(self + 0x730) = 0;
}
