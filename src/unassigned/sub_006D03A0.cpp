// compiler: clang-cl /clang:-mllvm /clang:-disable-copyprop
extern "C" void __cdecl sub_006D0230();
extern "C" void __thiscall sub_00731CF0(void*);

extern "C" void __thiscall sub_006D03A0(char* self) {
    *(unsigned*)self = 0xFF6094u;
    sub_006D0230();
    sub_00731CF0(self);
}
