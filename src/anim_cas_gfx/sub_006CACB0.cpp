// compiler: clang-cl /clang:-mllvm /clang:-disable-copyprop
extern "C" void __thiscall sub_0079FA50(void*);

extern "C" void __thiscall sub_006CACB0(char* self) {
    if ((*(const unsigned*)(self + 0x38)) == 0) return;
    sub_0079FA50((void*)(*(const unsigned*)(self + 0x38)));
    *(unsigned*)(self + 0x38) = 0;
}
