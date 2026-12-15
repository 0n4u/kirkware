// RVA 0x5206f0  size 631 B  kind function
// class -
// symbol sub_1E5DD1206F0  category unclassified
// body is Hex-Rays output, unmodified: 005206f0.c
// RVA 0x5206F0  EA 0x1E5DD1206F0  size 631
// name sub_1E5DD1206F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD1206F0(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        int a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        unsigned __int64 a8,
        __int64 a9,
        unsigned __int64 a10,
        _QWORD *a11)
{
  __int64 result; // rax
  __int64 v13; // rax
  __int64 v14; // rbx
  unsigned __int64 v15; // rsi
  unsigned int v16; // edi
  __int64 v17; // rsi
  unsigned int v18; // ebx
  __int64 v20; // [rsp+48h] [rbp-100h] BYREF
  __int64 v21; // [rsp+50h] [rbp-F8h]
  __int64 v22; // [rsp+58h] [rbp-F0h]
  __int64 v23; // [rsp+60h] [rbp-E8h]
  _BYTE v24[96]; // [rsp+70h] [rbp-D8h] BYREF
  _BYTE v25[16]; // [rsp+D0h] [rbp-78h] BYREF
  _BYTE v26[32]; // [rsp+E0h] [rbp-68h] BYREF

  v23 = a7;
  v22 = a9;
  v21 = a1;
  v20 = 0;
  if ( !a5 && a6 )
    return 4294959232LL;
  v13 = sub_1E5DD12B670(a3);
  v14 = v13;
  if ( !v13 )
    return 4294959360LL;
  v15 = *(unsigned int *)(v13 + 8);
  v16 = (((unsigned int)v15 >> 2) & 0x3C0) >> 3;
  if ( !a2 )
  {
    if ( a10 >= a8 )
      goto LABEL_8;
    return 4294967188LL;
  }
  if ( a2 == 1 && a10 < a8 + (*(_DWORD *)(v13 + 8) & 0x1F) - (unsigned int)(a8 % (*(_DWORD *)(v13 + 8) & 0x1Fu)) )
    return 4294967188LL;
LABEL_8:
  v17 = (v15 >> 3) & 0x1C;
  result = sub_1E5DD120970(v21, a4, a5, a6, (__int64)v26, v16, (__int64)v25, (unsigned int)v17);
  if ( !(_DWORD)result )
  {
    sub_1E5DD12B740(v24);
    v18 = sub_1E5DD12B8D0(v24, v14);
    if ( !v18 )
    {
      v18 = sub_1E5DD12B820(v24, v26, 8 * v16, a2);
      if ( !v18 )
      {
        v18 = sub_1E5DD12B760(v24, 0);
        if ( !v18 )
        {
          v18 = sub_1E5DD12B2B0((unsigned int)v24, (unsigned int)v25, v17, v23, a8, v22, (__int64)&v20);
          if ( v18 == -25088 )
            v18 = -7680;
          *a11 += v20;
        }
      }
    }
    sub_1E5DD1016B0(v26, 0x20u);
    sub_1E5DD1016B0(v25, 0x10u);
    sub_1E5DD12B610(v24);
    return v18;
  }
  return result;
}

