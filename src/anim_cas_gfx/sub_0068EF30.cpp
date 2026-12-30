extern "C" __attribute__((minsize))
unsigned char __thiscall sub_0068EF30(char* self) {
    unsigned val = *(const unsigned char*)(self + 0xC0);
    unsigned res = (unsigned char)(((unsigned char)val) >> 7);
    return (unsigned char)res;
}
