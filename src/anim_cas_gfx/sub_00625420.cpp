extern "C" void __thiscall sub_0061E320(void*, unsigned);

extern "C" void __thiscall sub_00625420(char* self) {
    unsigned val = *(const unsigned*)(self + 0xBC);
    if (val != 0) {
        sub_0061E320((void*)val, 1);
    }
}
