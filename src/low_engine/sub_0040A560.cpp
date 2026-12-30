extern "C" unsigned __thiscall sub_0040A560(char* self) {
    unsigned res = *(const unsigned*)self;
    if ((*(const unsigned*)self) != (*(const unsigned*)(self + 4))) {
        unsigned val = *(const unsigned*)self;
        *(unsigned short*)(*(const unsigned*)self) = 0;
        res = *(const unsigned*)self;
        *(unsigned*)(self + 4) = res;
    }
    return res;
}
