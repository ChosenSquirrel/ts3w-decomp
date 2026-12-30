extern "C" void __thiscall sub_00953AA0(char* self, unsigned a1) {
    *(float*)(self + 0x74) = *(const float*)a1;
    *(float*)(self + 0x78) = *(const float*)((char*)a1 + 4);
    *(float*)(self + 0x7C) = *(const float*)((char*)a1 + 8);
    *(float*)(self + 0x80) = *(const float*)((char*)a1 + 0xC);
}
