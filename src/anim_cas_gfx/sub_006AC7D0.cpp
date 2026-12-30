// compiler: clang-cl /clang:-mllvm /clang:-disable-copyprop
extern "C" unsigned __thiscall sub_006B05A0(void*);
extern "C" void __thiscall sub_006B0790(void*);

extern "C" void __thiscall sub_006AC7D0(char* self) {
    if ((*(const unsigned char*)(self + 0x108)) == 0) {
        if ((*(const unsigned char*)0x011D0C59u) == 0) return;
    }
    unsigned res = sub_006B05A0(self);
    if (res == 0) return;
    sub_006B0790((void*)res);
}
