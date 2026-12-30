extern "C" void __thiscall sub_00CDBA80(void*, unsigned);

extern "C" void __thiscall sub_00CEDCF0(char* self) {
    unsigned val = *(const unsigned*)(self + 0x54);
    if (val != 0) {
        sub_00CDBA80((void*)val, 1);
    }
}
