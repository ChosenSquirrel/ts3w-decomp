extern "C" unsigned __thiscall sub_00AB5DB0(char* p);

extern "C" unsigned __thiscall sub_00AB6B10(char* p) {
    p[201] = 1;
    [[clang::musttail]] return sub_00AB5DB0(p);
}
