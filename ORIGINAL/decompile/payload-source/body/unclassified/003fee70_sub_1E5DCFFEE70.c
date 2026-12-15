// RVA 0x3fee70  size 90 B  kind function
// class -
// symbol sub_1E5DCFFEE70  category unclassified
// body is Hex-Rays output, unmodified: 003fee70.c
// RVA 0x3FEE70  EA 0x1E5DCFFEE70  size 90
// name sub_1E5DCFFEE70
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFFEE70(__int64 a1, __int64 a2, __int64 a3, _DWORD *a4)
{
  int v6; // eax
  unsigned __int8 v8; // [rsp+40h] [rbp+8h] BYREF
  __int64 v9; // [rsp+58h] [rbp+20h] BYREF

  v6 = sub_1E5DCFE6FB0(a1, a2, a3, &v9, &v8);
  *a4 = v6;
  if ( v6 )
    return -1;
  if ( v8 )
    *(_BYTE *)(a1 + 478) = 1;
  return v9;
}

