// compiler: msvc8
struct RBNodeBase {
    RBNodeBase* mpRight;
    RBNodeBase* mpLeft;
    RBNodeBase* mpParent;
    int mColor;
};

struct Key4 {
    signed char x;
    signed char y;
    signed char z;
    signed char w;
};

struct RBNodeK4 : RBNodeBase {
    Key4 mKey;
};

struct RBPairK4 {
    RBNodeK4* first;
    bool second;
};

struct TagK4 {
    unsigned char v;
};

struct RBTreeK4 {
    int pad;
    RBNodeBase mAnchor;
    unsigned mnSize;
};

extern "C" RBNodeK4* __cdecl sub_004E0B20(RBNodeK4*);
extern "C" void __cdecl sub_00C05250();
extern "C" void __cdecl sub_00C05F50();
extern "C" void __cdecl sub_00C063B0();

typedef bool (__thiscall *CmpK4Fn)(RBTreeK4*, const Key4*, const Key4*);
typedef RBNodeK4** (__thiscall *InsertImplK4Fn)(RBTreeK4*, RBNodeK4**, RBNodeK4*, const Key4*, bool);
typedef RBPairK4* (__thiscall *InsertValK4Fn)(RBTreeK4*, RBPairK4*, const Key4*, TagK4);

extern "C" RBNodeK4** __fastcall sub_00C065C0(RBTreeK4* self, int, RBNodeK4** out, RBNodeK4* pos, const Key4* val, TagK4) {
    RBNodeK4* rightmost = (RBNodeK4*)self->mAnchor.mpRight;
    if (pos == rightmost || pos == (RBNodeK4*)&self->mAnchor) {
        if (self->mnSize != 0) {
            bool less;
            if (rightmost->mKey.z != val->z)
                less = rightmost->mKey.z < val->z;
            else if (rightmost->mKey.x != val->x)
                less = rightmost->mKey.x < val->x;
            else if (rightmost->mKey.y != val->y)
                less = rightmost->mKey.y < val->y;
            else
                less = rightmost->mKey.w < val->w;
            if (less) {
                reinterpret_cast<InsertImplK4Fn>(sub_00C05F50)(self, out, rightmost, val, false);
                return out;
            }
        }
        RBPairK4 res;
        TagK4 t;
        t.v = 0;
        RBPairK4* p = reinterpret_cast<InsertValK4Fn>(sub_00C063B0)(self, &res, val, t);
        *out = p->first;
        return out;
    } else {
        RBNodeK4* next = sub_004E0B20(pos);
        bool less;
        if (pos->mKey.z != val->z)
            less = pos->mKey.z < val->z;
        else if (pos->mKey.x != val->x)
            less = pos->mKey.x < val->x;
        else if (pos->mKey.y != val->y)
            less = pos->mKey.y < val->y;
        else
            less = pos->mKey.w < val->w;
        if (less && reinterpret_cast<CmpK4Fn>(sub_00C05250)(self, val, &next->mKey)) {
            if (pos->mpRight) {
                reinterpret_cast<InsertImplK4Fn>(sub_00C05F50)(self, out, next, val, true);
                return out;
            }
            reinterpret_cast<InsertImplK4Fn>(sub_00C05F50)(self, out, pos, val, false);
            return out;
        }
        RBPairK4 res;
        TagK4 t;
        t.v = 0;
        RBPairK4* p = reinterpret_cast<InsertValK4Fn>(sub_00C063B0)(self, &res, val, t);
        *out = p->first;
        return out;
    }
}
