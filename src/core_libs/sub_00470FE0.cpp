extern "C" unsigned __cdecl sub_004B96A0(unsigned);

extern "C" __attribute__((target("tune=slm")))
unsigned __thiscall sub_00470FE0(char* self) {
    if ((*(const unsigned*)(self + 0x48)) == 0) {
        unsigned val = *(const unsigned*)self;
        return sub_004B96A0(*(const unsigned*)self);
    }
    return *(const unsigned*)((char*)(*(const unsigned*)(self + 0x48)) + 0x14);
}
