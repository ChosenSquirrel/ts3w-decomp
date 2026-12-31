// compiler: clang-cl /clang:-mllvm /clang:-disable-copyprop
extern "C" void __thiscall sub_00CEF8B0(char* self, unsigned a1) {
    unsigned val = *(const volatile unsigned*)(self + 0x2C);
    if (val == 0) return;
    unsigned res = *(const volatile unsigned*)val;
    unsigned ptr = *(const volatile unsigned*)((char*)res + 0x40);
    using Fn = void (__thiscall*)(void*, unsigned);
    ((Fn)ptr)((void*)val, a1);
}
