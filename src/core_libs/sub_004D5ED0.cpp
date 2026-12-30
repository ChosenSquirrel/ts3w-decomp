// compiler: clang-cl /clang:-mllvm /clang:-misched=ilpmax
extern "C" __attribute__((target("tune=slm")))
void __thiscall sub_004D5ED0(char* self, unsigned a1, unsigned a2) {
    if ((*(const unsigned*)self) == 0) return;
    unsigned val = *(const unsigned*)self;
    *(unsigned*)((char*)(*(const unsigned*)self) + 8) = a1;
    *(unsigned*)((char*)val + 0xC) = a2;
}
