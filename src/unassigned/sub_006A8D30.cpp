extern "C" __attribute__((target("tune=slm"))) unsigned int __thiscall sub_006A8D30(char* p) {
    unsigned int i = *(unsigned int*)(p + 0x8);
    return ((const unsigned int*)0xFF36AC)[i] + 1;
}
