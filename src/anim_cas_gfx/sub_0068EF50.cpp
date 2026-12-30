extern "C" __attribute__((minsize))
unsigned char __thiscall sub_0068EF50(char* self) {
    unsigned val = (unsigned char)(((unsigned char)(*(const unsigned char*)(self + 0xC1))) >> 1);
    unsigned res = (unsigned char)(((unsigned char)val) & 1);
    return (unsigned char)res;
}
