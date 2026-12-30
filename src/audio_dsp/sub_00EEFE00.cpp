// compiler: clang-cl /clang:-mllvm /clang:-disable-copyprop
extern "C" void __thiscall sub_00ED7DD0(void*);
extern "C" void __thiscall sub_00EDB290(void*, unsigned);

extern "C" __attribute__((target("tune=slm")))
void __thiscall sub_00EEFE00(char* self) {
    sub_00ED7DD0((void*)((unsigned)(self + 0x5C)));
    if ((*(const unsigned char*)(self + 0xB0)) == 0) return;
    sub_00EDB290((void*)(*(const unsigned*)0x011FFC28u), ((unsigned)self) + 0x98u);
}
