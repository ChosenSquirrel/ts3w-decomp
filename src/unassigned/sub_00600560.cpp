extern "C" void __thiscall sub_006004C0(char*);

extern "C" char* __thiscall sub_00600560(char* p) {
    sub_006004C0(p);
    *(unsigned int*)p = 0xFE68F4;
    return p;
}
