extern "C" __attribute__((target("tune=slm")))
unsigned __thiscall sub_00453AD0(char* self) {
    unsigned val = *(const unsigned*)(self + 0xE0);
    *(unsigned*)(self + val * 4 + 0x40) = 0x11u;
    *(unsigned*)(self + 0xE0) += 1;
    return val;
}
