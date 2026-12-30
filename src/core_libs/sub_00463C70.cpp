// compiler: clang-cl /O1
extern "C" unsigned __thiscall sub_004638B0(void*);

extern "C" unsigned __thiscall sub_00463C70(char* self, unsigned a1) {
    *(unsigned*)(self + 0xC8) = 0;
    *(unsigned*)(self + 0xC4) = 0;
    return sub_004638B0(self);
}
