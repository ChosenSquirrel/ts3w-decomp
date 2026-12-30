extern "C" __attribute__((target("tune=slm")))
unsigned __thiscall sub_006C2370(char* self, unsigned a1) {
    *(unsigned*)(self + a1 * 4 + 0x34) += 1;
    return a1;
}
