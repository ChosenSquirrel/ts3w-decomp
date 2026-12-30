extern "C" unsigned __cdecl sub_00936C90(unsigned, unsigned, unsigned);

extern "C" __attribute__((target("tune=slm")))
unsigned __thiscall sub_0095F720(char* self) {
    unsigned val = *(const unsigned*)(self + 4);
    return sub_00936C90(0x25u, *(const unsigned*)(self + 4), 0);
}
