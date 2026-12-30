extern "C" unsigned __cdecl sub_004B96F0(unsigned);

extern "C" __attribute__((target("tune=slm")))
unsigned __thiscall sub_00471000(char* self) {
    if ((*(const unsigned*)(self + 0x48)) == 0) {
        unsigned val = *(const unsigned*)self;
        return sub_004B96F0(*(const unsigned*)self);
    }
    return *(const unsigned*)((char*)(*(const unsigned*)(self + 0x48)) + 0x18);
}
