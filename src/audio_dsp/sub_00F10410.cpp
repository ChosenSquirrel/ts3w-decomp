extern "C" void __thiscall sub_00ED7170(void*);
extern "C" void __thiscall sub_00F01E00(void*);
extern "C" void __thiscall sub_00ED7190(void*);
extern "C" void __thiscall sub_00403CD0(void*);
extern "C" void __thiscall sub_00403E80(void*);
extern "C" void __thiscall sub_00ED7230(void*, void*, unsigned);

extern "C" unsigned __thiscall sub_00F10410(char* self) {
    void** const g_mgr = (void**)0x011FFC28u;
    sub_00ED7170(*g_mgr);
    sub_00F01E00(self);
    sub_00ED7190(*g_mgr);
    if (void* obj = *(void**)(self + 0x60)) {
        sub_00403CD0(obj);
        sub_00403E80(*(void**)(self + 0x60));
        *(void**)(self + 0x60) = 0;
    }
    sub_00ED7170(*g_mgr);
    if (void* sub = *(void**)(self + 0x08)) {
        sub_00ED7230(*g_mgr, sub, 0);
    }
    sub_00ED7230(*g_mgr, self, 0);
    sub_00ED7190(*g_mgr);
    return 0;
}
