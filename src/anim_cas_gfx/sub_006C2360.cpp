extern "C" __attribute__((target("tune=slm")))
unsigned __thiscall sub_006C2360(char* self, unsigned a1) {
    *(unsigned*)(self + a1 * 4 + 0x24) += 1;
    return a1;
}
