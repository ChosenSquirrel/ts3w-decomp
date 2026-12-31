extern "C" void __thiscall sub_00951470(char*, int);

extern "C" void __thiscall sub_006E94D0(char* p, int value) {
    *(int*)(p + 1328) = value;
    char* target = *(char**)(p + 56);
    if (target != nullptr)
        [[clang::musttail]] return sub_00951470(target, value);
}
