extern "C" __attribute__((target("tune=slm")))
unsigned __thiscall sub_00453A00(char* self) {
    unsigned val = *(const unsigned*)(self + 0xE0);
    *(unsigned*)(self + val * 4 + 0x40) = 0xBu;
    *(unsigned*)(self + 0xE0) += 1;
    return val;
}
