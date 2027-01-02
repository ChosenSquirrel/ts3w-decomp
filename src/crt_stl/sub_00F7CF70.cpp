// compiler: msvc8
extern "C" __declspec(dllimport) int __cdecl sprintf(char*, const char*, ...);
extern "C" __declspec(dllimport) unsigned __stdcall GetDriveTypeA(const char*);

extern "C" int __cdecl sub_00F7CF70(char c) {
    if ((c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z')) {
        char path[4];
        sprintf(path, (const char*)0x01141464, c);
        return GetDriveTypeA(path) == 5 ? 0 : 7;
    }
    return 6;
}
