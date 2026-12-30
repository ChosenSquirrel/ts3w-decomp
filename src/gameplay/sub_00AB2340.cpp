extern "C" unsigned __thiscall sub_00AD4250(void*, unsigned, unsigned);

extern "C" __attribute__((target("tune=slm")))
unsigned __thiscall sub_00AB2340(char* self, unsigned a1) {
    unsigned val = *(const unsigned*)(self + 0x2D4);
    return sub_00AD4250((void*)val, a1, 1);
}
