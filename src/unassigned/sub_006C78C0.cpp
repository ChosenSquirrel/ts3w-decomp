// compiler: clang-cl /clang:-mllvm /clang:-disable-copyprop
extern "C" unsigned __thiscall sub_006B7490(char*, unsigned, unsigned);
extern "C" unsigned __thiscall sub_006BA9D0(char*);
extern "C" unsigned __thiscall sub_006B7070(char*);

extern "C" void __thiscall sub_006C78C0(char* p) {
    sub_006B7490(*(char* volatile*)(p + 36), 0, 0);
    sub_006BA9D0(*(char* volatile*)(p + 36));
    sub_006B7070(*(char* volatile*)(p + 36));
}
