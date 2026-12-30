extern "C" __attribute__((target("tune=slm")))
unsigned __thiscall sub_006A8D40(char* self) {
    unsigned val = *(const unsigned*)((*(const unsigned*)(self + 8)) * 4 + 0xFF36AC);
    return val + val * 2 + 1;
}
