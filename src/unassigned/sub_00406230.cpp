extern "C" void __thiscall sub_00406230(char* p, unsigned long long a) {
    *(int*)(p + 0x04) = (int)a;
    *(int*)(p + 0x0C) = (int)(a >> 32);
}
