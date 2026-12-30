extern "C" unsigned __cdecl sub_005F5160(unsigned);

extern "C" __attribute__((target("tune=slm")))
unsigned __thiscall sub_005B6C20(char* self) {
    unsigned val = *(const unsigned*)(self + 0x78);
    return sub_005F5160(val);
}
