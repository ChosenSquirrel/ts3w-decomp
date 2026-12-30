// compiler: clang-cl /clang:-mllvm /clang:-misched=ilpmax
extern "C" unsigned __thiscall sub_00A400E0(void*, unsigned, unsigned);
extern "C" unsigned __thiscall sub_00A3B120(void*);

extern "C" __attribute__((target("tune=slm")))
unsigned __thiscall sub_00A403B0(char* self, unsigned a1, unsigned a2) {
    unsigned res = sub_00A400E0(self, a1, a2);
    if (res == 0) return 0x1182720u;
    return sub_00A3B120((void*)(*(const unsigned*)((char*)res + 0x40)));
}
