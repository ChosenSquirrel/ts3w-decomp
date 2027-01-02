// compiler: msvc8
struct RBNodeBase {
    RBNodeBase* mpRight;
    RBNodeBase* mpLeft;
    RBNodeBase* mpParent;
    int mColor;
};

struct Key3 {
    signed char x;
    signed char y;
    signed char z;
};

struct RBNodeK3 : RBNodeBase {
    Key3 mKey;
};

struct RBPairK3 {
    RBNodeK3* first;
    bool second;
};

struct TagK3 {
    unsigned char v;
};

struct RBTreeK3 {
    int pad;
    RBNodeBase mAnchor;
    unsigned mnSize;
};

extern "C" RBNodeK3* __cdecl sub_004E0B20(RBNodeK3*);
extern "C" void __cdecl sub_00ABBC50();
extern "C" void __cdecl sub_00ABD5F0();

typedef RBNodeK3** (__thiscall *InsertImplK3Fn)(RBTreeK3*, RBNodeK3**, RBNodeK3*, const Key3*, bool);
typedef RBPairK3* (__thiscall *InsertValK3Fn)(RBTreeK3*, RBPairK3*, const Key3*, TagK3);

extern "C" RBNodeK3** __fastcall sub_00ABEDB0(RBTreeK3* self, int, RBNodeK3** out, RBNodeK3* pos, const Key3* val, TagK3) {
    RBNodeK3* rightmost = (RBNodeK3*)self->mAnchor.mpRight;
    if (pos == rightmost || pos == (RBNodeK3*)&self->mAnchor) {
        if (self->mnSize != 0) {
            bool less;
            if (rightmost->mKey.z != val->z)
                less = rightmost->mKey.z < val->z;
            else if (rightmost->mKey.x != val->x)
                less = rightmost->mKey.x < val->x;
            else
                less = rightmost->mKey.y < val->y;
            if (less) {
                reinterpret_cast<InsertImplK3Fn>(sub_00ABBC50)(self, out, rightmost, val, false);
                return out;
            }
        }
        RBPairK3 res;
        TagK3 t;
        t.v = 0;
        RBPairK3* p = reinterpret_cast<InsertValK3Fn>(sub_00ABD5F0)(self, &res, val, t);
        *out = p->first;
        return out;
    } else {
        RBNodeK3* next = sub_004E0B20(pos);
        bool less1;
        if (pos->mKey.z != val->z)
            less1 = pos->mKey.z < val->z;
        else if (pos->mKey.x != val->x)
            less1 = pos->mKey.x < val->x;
        else
            less1 = pos->mKey.y < val->y;
        if (less1) {
            bool less2;
            if (val->z != next->mKey.z)
                less2 = val->z < next->mKey.z;
            else if (val->x != next->mKey.x)
                less2 = val->x < next->mKey.x;
            else
                less2 = val->y < next->mKey.y;
            if (less2) {
                if (pos->mpRight) {
                    reinterpret_cast<InsertImplK3Fn>(sub_00ABBC50)(self, out, next, val, true);
                    return out;
                }
                reinterpret_cast<InsertImplK3Fn>(sub_00ABBC50)(self, out, pos, val, false);
                return out;
            }
        }
        RBPairK3 res;
        TagK3 t;
        t.v = 0;
        RBPairK3* p = reinterpret_cast<InsertValK3Fn>(sub_00ABD5F0)(self, &res, val, t);
        *out = p->first;
        return out;
    }
}
