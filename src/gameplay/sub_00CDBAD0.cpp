// compiler: clang-cl /clang:-mllvm /clang:-disable-copyprop
extern "C" unsigned __thiscall sub_00935770(void*, unsigned);
extern "C" void __thiscall sub_00959980(void*, unsigned);

extern "C" __attribute__((target("tune=slm")))
void __thiscall sub_00CDBAD0(char* self, unsigned a1) {
    if ((*(const unsigned*)(self + 0xC)) == 0) return;
    unsigned val = *(const unsigned*)0x011E9158u;
    unsigned res = sub_00935770((void*)(*(const unsigned*)(self + 0xC)), *(const unsigned*)0x011E9158u);
    if (res == 0) return;
    sub_00959980((void*)res, a1);
}
