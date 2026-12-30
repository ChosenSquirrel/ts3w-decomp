// compiler: clang-cl /clang:-mllvm /clang:-disable-copyprop
extern "C" void __cdecl sub_0080F2F0();
extern "C" void __thiscall sub_00807AA0(void*);

extern "C" void __thiscall sub_0080F3D0(char* self) {
    *(unsigned*)self = 0x1020AE8u;
    *(unsigned*)(self + 4) = 0x1020AC4u;
    sub_0080F2F0();
    sub_00807AA0(self);
}
