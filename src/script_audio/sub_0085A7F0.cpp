// compiler: clang-cl /clang:-mllvm /clang:-disable-copyprop
using V = float __attribute__((vector_size(16)));

extern "C" __attribute__((target("sse2"))) char* __thiscall sub_0085A7F0(char* p) {
    *(unsigned*)p = 0x102780C;
    *(V*)(p + 16) = V{};
    return p;
}
