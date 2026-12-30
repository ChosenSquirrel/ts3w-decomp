// compiler: clang-cl /clang:-mllvm /clang:-disable-copyprop
extern "C" char* __thiscall sub_006BC160(char* p) {
    *(unsigned int*)(p + 0x2C) = 0;
    return p;
}
