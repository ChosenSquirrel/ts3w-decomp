// compiler: clang-cl /clang:-mllvm /clang:-phi-node-folding-threshold=0 /clang:-mllvm /clang:-disable-block-placement
extern "C" char* __thiscall sub_00722F30(char* self) {
    unsigned v = *(unsigned volatile*)(self + 0x10);
    if ((v & 3u) == 0) {
        char* p = *(char* volatile*)(self + 0x10);
        if (p) {
            return p + 0x28;
        }
    }
    return nullptr;
}
