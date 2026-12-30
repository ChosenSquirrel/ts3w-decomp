// compiler: clang-cl /clang:-mllvm /clang:-misched=ilpmax
extern "C" unsigned __thiscall sub_00A400E0(void*, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00A349E0(unsigned);

extern "C" __attribute__((target("tune=slm")))
unsigned __thiscall sub_00A40400(char* self, unsigned a1, unsigned a2) {
    unsigned res = sub_00A400E0(self, a1, a2);
    if (res == 0) return 0;
    return sub_00A349E0(res + 0x14u);
}
