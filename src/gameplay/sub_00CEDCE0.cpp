extern "C" void __thiscall sub_00CDBA20(void*, unsigned);

extern "C" void __thiscall sub_00CEDCE0(char* self) {
    unsigned val = *(const unsigned*)(self + 0x54);
    if (val != 0) {
        sub_00CDBA20((void*)val, 1);
    }
}
