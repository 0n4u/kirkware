// RVA 0x52c1e0  size 198 B  kind function
// class -
// symbol sub_1E5DD12C1E0  category unclassified
// body is Hex-Rays output, unmodified: 0052c1e0.c
// RVA 0x52C1E0  EA 0x1E5DD12C1E0  size 198
// name sub_1E5DD12C1E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD12C1E0(__int64 a1, char *a2, __int64 a3, unsigned __int64 a4, _QWORD *a5, _QWORD *a6)
{
  unsigned int v10; // ebx
  _QWORD *v12; // r8
  __int64 v13; // rbx
  __int64 v14; // rdx
  _QWORD *v15; // rbp
  size_t v16; // [rsp+50h] [rbp+8h] BYREF

  v16 = 0;
  v10 = sub_1E5DD12B960((__int64 *)a1, (char *)(a1 + 384), 0x10u, a2, &v16);
  if ( v10 )
  {
    sub_1E5DD1016B0(a2, 0x10u);
    return v10;
  }
  else
  {
    v12 = a5;
    v13 = a1 + a3 + 400;
    if ( !*(_BYTE *)(a1 + 416) )
      sub_1E5DD0F9B40(a1 + a3 + 400, a1 + a3 + 400, a5, a4);
    v14 = (__int64)&a2[a3];
    v15 = a6;
    sub_1E5DD0F9B40((__int64)a6, v14, v12, a4);
    if ( *(_BYTE *)(a1 + 416) == 1 )
      sub_1E5DD0F9B40(v13, v13, v15, a4);
    return 0;
  }
}

