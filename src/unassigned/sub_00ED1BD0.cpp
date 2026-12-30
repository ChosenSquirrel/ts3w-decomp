extern "C" void __thiscall sub_00ED1BD0(char* p, unsigned long long a) {
    *(int*)(p + 0x08) = (int)a;
    *(int*)(p + 0x1C) = (int)(a >> 32);
}
