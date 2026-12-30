// compiler: clang-cl /clang:-mllvm /clang:-disable-copyprop
extern "C" void __cdecl sub_0059F6C0();
extern "C" void __thiscall sub_00731CF0(void*);

extern "C" void __thiscall sub_0059F730(char* self) {
    *(unsigned*)self = 0xFDDED0u;
    sub_0059F6C0();
    sub_00731CF0(self);
}
