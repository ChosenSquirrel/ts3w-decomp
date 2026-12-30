extern "C" int __thiscall sub_00589440(char* p, int a) {
    int* q = (int*)(p + 0x08);
    int b = *q;
    *q = a;
    return b;
}
