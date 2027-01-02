// compiler: msvc8
extern "C" char* __cdecl sub_005C32D0(unsigned);
extern "C" __declspec(dllimport) __int64 __cdecl _time64(__int64*);
extern "C" __declspec(dllimport) int* __cdecl _localtime64(const __int64*);
extern "C" __declspec(dllimport) char* __cdecl asctime(const int*);
extern "C" char* __cdecl strcpy(char*, const char*);
extern "C" unsigned __cdecl strlen(const char*);

extern "C" char* __cdecl sub_00F7D280(__int64* stamp) {
    char* buffer = sub_005C32D0(80);
    _time64(stamp);
    strcpy(buffer, asctime(_localtime64(stamp)));
    buffer[strlen(buffer) - 1] = 0;
    return buffer;
}
