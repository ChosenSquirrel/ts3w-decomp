extern "C" __attribute__((minsize))
unsigned char __thiscall sub_00800220(char* self) {
    unsigned val = *(const unsigned char*)(self + 0x24);
    *(unsigned char*)(self + 0x24) = 0;
    return (unsigned char)val;
}
