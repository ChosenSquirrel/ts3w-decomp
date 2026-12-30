extern "C" __attribute__((target("tune=slm")))
void __thiscall sub_006C22F0(char* self, unsigned a1) {
    *(unsigned*)(self + 4) += 1;
    *(unsigned*)(self + 8) += a1;
    if (a1 > (*(const unsigned*)(self + 0xC))) {
        *(unsigned*)(self + 0xC) = a1;
    }
}
