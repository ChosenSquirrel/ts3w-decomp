extern "C" __attribute__((target("sse2")))
void __thiscall sub_006B1CA0(char* self, unsigned a1) {
    *(float*)(self + 0x2C6C) = ((*(const float*)(self + 0x2B44)) - (*(const float*)(self + 0x2C70))) + (*(const float*)&a1);
}
