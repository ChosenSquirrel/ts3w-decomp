extern "C" __attribute__((minsize))
unsigned char __thiscall sub_00944CD0(char* self) {
    unsigned val = *(const unsigned char*)(self + 0x18);
    unsigned res = (unsigned char)(((unsigned char)val) & 1);
    return (unsigned char)res;
}
