extern "C" __attribute__((target("tune=slm")))
void __thiscall sub_007D1FE0(char* self, unsigned a1) {
    *(float*)(self + 0x14) = *(const float*)a1;
    *(float*)(self + 0x18) = *(const float*)((char*)a1 + 4);
    *(float*)(self + 0x1C) = *(const float*)((char*)a1 + 8);
    *(float*)(self + 0x20) = *(const float*)((char*)a1 + 0xC);
    *(float*)(self + 0x24) = *(const float*)((char*)a1 + 0x10);
    *(float*)(self + 0x28) = *(const float*)((char*)a1 + 0x14);
    *(float*)(self + 0x2C) = *(const float*)((char*)a1 + 0x18);
    *(float*)(self + 0x30) = *(const float*)((char*)a1 + 0x1C);
    *(float*)(self + 0x34) = *(const float*)((char*)a1 + 0x20);
    *(volatile unsigned short*)self |= 2;
    *(volatile unsigned short*)(self + 2) += 1;
}
