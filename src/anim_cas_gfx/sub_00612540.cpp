// compiler: clang-cl /clang:-mllvm /clang:-disable-copyprop
extern "C" __attribute__((target("tune=slm")))
unsigned __thiscall sub_00612540(char* self) {
    if ((*(const unsigned*)self) == 0) return (unsigned)self;
    unsigned val = *(const unsigned*)self;
    *(unsigned*)self = 0;
    using Fn = void (__thiscall*)(void*, unsigned);
    ((Fn)(*(const unsigned*)((char*)(*(const unsigned*)val) + 8)))((void*)(*(const unsigned*)val), val);
    return (unsigned)self;
}
