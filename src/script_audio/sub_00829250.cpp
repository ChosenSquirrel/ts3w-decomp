extern "C" unsigned __thiscall sub_00829250(char* self, unsigned a1, unsigned a2, unsigned a3) {
    unsigned res = a1;
    if ((int)a1 > (int)(*(const unsigned*)self)) {
        *(unsigned*)self = a1;
        res = a2;
        *(unsigned*)(self + 8) = res;
        *(unsigned*)(self + 0xC) = a3;
    }
    return res;
}
