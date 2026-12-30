extern "C" void __thiscall sub_0095F990(void*);

extern "C" void __thiscall sub_0095FEF0(char* self, unsigned a1) {
    if ((*(const unsigned*)(self + 0x14)) != a1) {
        *(unsigned*)(self + 0x14) = a1;
        sub_0095F990(self);
    }
}
