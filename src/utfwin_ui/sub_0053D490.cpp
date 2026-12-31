// compiler: clang-cl /arch:SSE2
extern "C" unsigned __thiscall sub_0053D360(char*);

extern "C" unsigned __thiscall sub_0053D490(char* p, float value) {
    unsigned result = sub_0053D360(p);
    *(float*)(p + 32) = value;
    return result;
}
