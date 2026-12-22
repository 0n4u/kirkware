// RVA 0x4bcef0  size 50 B  kind function
// class -
// symbol sub_1E5DD0BCEF0  category unclassified
// body is Hex-Rays output, unmodified: 004bcef0.c
// RVA 0x4BCEF0  EA 0x1E5DD0BCEF0  size 50
// name sub_1E5DD0BCEF0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0BCEF0(__int64 *a1, __int64 a2, __int64 a3)
{
  bool v3; // zf
  __int64 v4; // rcx
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  v3 = (*(_BYTE *)a3 & 1) == 0;
  v4 = *a1;
  v6 = v4;
  if ( !v3 )
    v6 = *(_QWORD *)(*(unsigned int *)(a3 + 20) + v4);
  return sub_1E5DD0C0F40(&v6, a2, a3, 0xFFFFFFFFLL);
}

