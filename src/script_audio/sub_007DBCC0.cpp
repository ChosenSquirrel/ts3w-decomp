extern "C" char* __thiscall sub_00504970(char*, unsigned);

extern "C" char* __thiscall sub_007DBCC0(char* p, unsigned id) {
    if (__builtin_expect(id != 0x0486526Au, 1))
        [[clang::musttail]] return sub_00504970(p, id);
    return p;
}
