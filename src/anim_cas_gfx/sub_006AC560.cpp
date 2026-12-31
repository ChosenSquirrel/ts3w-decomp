// compiler: clang-cl /arch:SSE2 /fp:strict /clang:-mllvm /clang:-phi-node-folding-threshold=0 /clang:-mllvm /clang:-disable-block-placement
extern "C" int __thiscall sub_006AC560(const char* self) {
    if (__builtin_expect(*(const float*)(self + 0xf0) > *(const float*)0x00FC2A74, 1) &&
        __builtin_expect(*(const unsigned char*)0x011D08C0 == 0, 0)) {
        return 1;
    }
    return 0;
}
