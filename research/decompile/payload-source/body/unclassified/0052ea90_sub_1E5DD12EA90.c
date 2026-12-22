// RVA 0x52ea90  size 598 B  kind function
// class -
// symbol sub_1E5DD12EA90  category unclassified
// body is Hex-Rays output, unmodified: 0052ea90.c
// RVA 0x52EA90  EA 0x1E5DD12EA90  size 598
// name sub_1E5DD12EA90
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD12EA90(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        unsigned __int64 a6,
        int a7,
        __int64 a8,
        __int64 a9)
{
  unsigned __int64 v11; // rdi
  void *v12; // r13
  unsigned int v14; // ebx
  __int64 v15; // rbp
  unsigned __int64 v16; // rax
  _QWORD v17[2]; // [rsp+60h] [rbp-198h] BYREF
  __int64 v18; // [rsp+70h] [rbp-188h]
  __int64 v19; // [rsp+78h] [rbp-180h]
  __int64 v20; // [rsp+80h] [rbp-178h]
  __int64 v21; // [rsp+88h] [rbp-170h]
  _BYTE v22[128]; // [rsp+90h] [rbp-168h] BYREF
  _BYTE v23[144]; // [rsp+110h] [rbp-E8h] BYREF

  v19 = a8;
  v11 = (unsigned __int64)(*(_QWORD *)(a1 + 128) + 7LL) >> 3;
  v20 = a3;
  v21 = a2;
  v18 = a9;
  v12 = sub_1E5DD101E70(a7);
  if ( !v12 )
    return 4294946944LL;
  sub_1E5DD108220((__int64)v17);
  sub_1E5DD132D30(v22);
  v14 = sub_1E5DD10B530(a4, (__int64)v23, v11);
  if ( !v14 )
  {
    v15 = a6;
    if ( a6 > (unsigned __int64)(*(_QWORD *)(a1 + 128) + 7LL) >> 3 )
      v15 = (unsigned __int64)(*(_QWORD *)(a1 + 128) + 7LL) >> 3;
    v14 = sub_1E5DD10A950(v17, a5, v15);
    if ( !v14 )
    {
      v16 = *(_QWORD *)(a1 + 128);
      if ( (8 * v15 <= v16 || (v14 = sub_1E5DD10B0E0((__int64)v17, 8 * v15 - v16)) == 0)
        && (int)sub_1E5DD1053E0((__int64)v17, a1 + 104) >= 0 )
      {
        v14 = sub_1E5DD10B510((__int64)v17, (__int64)v17, a1 + 104);
      }
    }
    if ( !v14 )
    {
      v14 = sub_1E5DD10B530((__int64)v17, (__int64)&v23[v11], v11);
      if ( !v14 )
      {
        v14 = sub_1E5DD132E60(v22, v12, v23, 2 * v11);
        if ( !v14 )
          v14 = sub_1E5DD12ECF0(a1, v21, v20, a4, a5, a6, (__int64)sub_1E5DD132D60, (__int64)v22, v19, v18);
      }
    }
  }
  sub_1E5DD132D00(v22);
  sub_1E5DD107710((__int64)v17);
  return v14;
}

