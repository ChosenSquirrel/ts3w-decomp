extern "C" __attribute__((target("tune=slm")))
void __thiscall sub_006C2310(char* self, unsigned a1) {
    *(unsigned*)(self + 0x10) += 1;
    *(unsigned*)(self + 0x14) += a1;
    if (a1 > (*(const unsigned*)(self + 0x18))) {
        *(unsigned*)(self + 0x18) = a1;
    }
}
