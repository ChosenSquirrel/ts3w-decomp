// compiler: clang-cl /clang:-mllvm /clang:-disable-copyprop
extern "C" void __cdecl sub_00862A50();
extern "C" void __thiscall sub_00862B50(void*);

extern "C" void __thiscall sub_00862C00(char* self) {
    *(unsigned char*)(self + 0x128) = 0;
    sub_00862A50();
    sub_00862B50(self);
}
