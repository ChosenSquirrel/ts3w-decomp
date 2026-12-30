// compiler: clang-cl /clang:-mllvm /clang:-disable-copyprop
using Fn = unsigned (__stdcall*)();

extern "C" unsigned __thiscall sub_00444770(char* p) {
    *(unsigned*)p = 0xF9EAF0;
    unsigned result = (*(Fn*)0xF9EB3C)();
    p[4] = 0;
    return result;
}
