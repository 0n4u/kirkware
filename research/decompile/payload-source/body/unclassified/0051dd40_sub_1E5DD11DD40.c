// RVA 0x51dd40  size 153 B  kind function
// class -
// symbol sub_1E5DD11DD40  category unclassified
// body is Hex-Rays output, unmodified: 0051dd40.c
// RVA 0x51DD40  EA 0x1E5DD11DD40  size 153
// name sub_1E5DD11DD40
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD11DD40(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        unsigned __int64 a4,
        __int64 a5,
        unsigned __int64 a6,
        unsigned __int64 *a7,
        __int64 a8,
        __int64 a9)
{
  _QWORD *v9; // rbx
  int v10; // edi
  unsigned __int64 v13; // rax

  v9 = *(_QWORD **)(a1 + 8);
  v10 = a4;
  if ( a4 > 0xFFFFFFFF )
    return 4294951296LL;
  v13 = ((__int64 (__fastcall *)(_QWORD))v9[3])(*v9);
  *a7 = v13;
  if ( v13 > 0x400 )
    return 4294951296LL;
  if ( v13 <= a6 )
    return ((__int64 (__fastcall *)(_QWORD, __int64, __int64, _QWORD, int, __int64, __int64))v9[2])(
             *v9,
             a8,
             a9,
             a2,
             v10,
             a3,
             a5);
  return 4294952832LL;
}

