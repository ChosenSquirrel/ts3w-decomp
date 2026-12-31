// compiler: clang-cl /O1 /clang:-mllvm /clang:-enable-shrink-wrap=false /clang:-mllvm /clang:-disable-copyprop
extern "C" unsigned __stdcall sub_006079D0(unsigned);
extern "C" void __thiscall sub_00609850(void*);

extern "C" void __thiscall sub_005FBE20(char* self) {
    if ((*(const unsigned char*)(self + 0x98)) != 0) {
        unsigned res = sub_006079D0((unsigned)self);
        sub_00609850((void*)res);
        *(unsigned char*)(self + 0x98) = 0;
    }
}
