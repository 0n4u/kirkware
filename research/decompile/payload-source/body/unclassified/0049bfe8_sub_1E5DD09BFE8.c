// RVA 0x49bfe8  size 96 B  kind function
// class -
// symbol sub_1E5DD09BFE8  category unclassified
// body is Hex-Rays output, unmodified: 0049bfe8.c
// RVA 0x49BFE8  EA 0x1E5DD09BFE8  size 96
// name sub_1E5DD09BFE8
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD09BFE8(
        __int64 a1,
        int a2,
        __int64 a3,
        void (__fastcall *a4)(__int64, _QWORD, __int64),
        unsigned int a5,
        __int64 a6)
{
  if ( !(unsigned int)sub_1E5DD09D008() && a2 == 1 )
    a4(a1, 0, a3);
  return sub_1E5DD0D869C(a5, a6);
}

