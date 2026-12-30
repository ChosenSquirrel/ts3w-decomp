extern "C" __attribute__((target("tune=slm")))
void __thiscall sub_00C40B90(char* self, unsigned a1) {
    *(unsigned*)(self + 4) = a1;
    if (a1 != 0) {
        unsigned val = *(const unsigned*)((char*)a1 + 8);
        *(unsigned*)(self + 8) = val;
    }
}
