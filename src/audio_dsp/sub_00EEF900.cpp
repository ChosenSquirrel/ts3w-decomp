// compiler: clang-cl /clang:-mllvm /clang:-disable-copyprop
extern "C" __attribute__((target("tune=slm")))
void __thiscall sub_00EEF900(char* self) {
    unsigned res = *(const unsigned*)(self + 0x50);
    unsigned val = 0;
    unsigned ptr = 0;
    if ((*(const unsigned*)(self + 0x50)) != 0) {
        val = *(const unsigned*)(*(const unsigned*)(self + 0x50));
        ptr = *(const unsigned*)((char*)val + 8);
        using Fn = void (__thiscall*)(void*, unsigned);
        ((Fn)ptr)((void*)val, *(const unsigned*)(self + 0x50));
        *(unsigned*)(self + 0x50) = 0;
    }
    unsigned obj = *(const unsigned*)(self + 0x4C);
    if ((*(const unsigned*)(self + 0x4C)) != 0) {
        val = *(const unsigned*)(*(const unsigned*)(self + 0x4C));
        ptr = *(const unsigned*)((char*)val + 8);
        using tmp = void (__thiscall*)(void*, unsigned);
        ((tmp)ptr)((void*)val, *(const unsigned*)(self + 0x4C));
        *(unsigned*)(self + 0x4C) = 0;
    }
    if ((*(const unsigned*)(self + 0x48)) == 0) return;
    using cur = void (__thiscall*)(void*, unsigned);
    ((cur)(*(const unsigned*)((char*)(*(const unsigned*)(*(const unsigned*)(self + 0x48))) + 8)))((void*)(*(const unsigned*)(*(const unsigned*)(self + 0x48))), *(const unsigned*)(self + 0x48));
    *(unsigned*)(self + 0x48) = 0;
}
