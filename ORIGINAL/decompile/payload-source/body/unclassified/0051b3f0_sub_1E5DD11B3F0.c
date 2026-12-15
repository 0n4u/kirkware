// RVA 0x51b3f0  size 278 B  kind function
// class -
// symbol sub_1E5DD11B3F0  category unclassified
// body is Hex-Rays output, unmodified: 0051b3f0.c
// RVA 0x51B3F0  EA 0x1E5DD11B3F0  size 278
// name sub_1E5DD11B3F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD11B3F0(
        __int64 a1,
        int a2,
        int a3,
        unsigned __int64 *a4,
        __int64 a5,
        void *a6,
        unsigned __int64 a7)
{
  int v8; // ecx
  unsigned __int64 v11; // rdi
  unsigned int v12; // ebx
  unsigned __int8 v13[1024]; // [rsp+50h] [rbp-438h] BYREF

  v8 = *(_DWORD *)(a1 + 224);
  if ( v8 )
  {
    if ( v8 == 1 )
      return sub_1E5DD11C1B0(a1, a2, a3, 0, 0, (__int64)a4, a5, (__int64)a6, a7);
    else
      return 4294950656LL;
  }
  else
  {
    v11 = *(_QWORD *)(a1 + 8);
    if ( v11 - 16 > 0x3F0 )
    {
      return (unsigned int)-16512;
    }
    else
    {
      v12 = sub_1E5DD11BB40(a1, a2, a3, a5, (__int64)v13);
      if ( !v12 )
        v12 = sub_1E5DD11A250(v13, v11, a6, a7, a4);
      sub_1E5DD1016B0(v13, 0x400u);
    }
    return v12;
  }
}

