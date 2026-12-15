// RVA 0x4f7c40  size 74 B  kind function
// class -
// symbol sub_1E5DD0F7C40  category unclassified
// body is Hex-Rays output, unmodified: 004f7c40.c
// RVA 0x4F7C40  EA 0x1E5DD0F7C40  size 74
// name sub_1E5DD0F7C40
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0F7C40(__int64 a1, int a2, __int64 a3)
{
  bool v3; // zf
  int v4; // edx
  int v5; // edx

  *(_QWORD *)(a1 + 744) += a3;
  v3 = *(_QWORD *)(a1 + 80) == 0;
  *(_DWORD *)(a1 + 128) = a2;
  if ( !v3 && *(_QWORD *)(a1 + 24) == *(_QWORD *)(a1 + 40) )
    *(_QWORD *)(a1 + 80) = 0;
  v4 = a2 - 1;
  if ( !v4 )
    return 1;
  v5 = v4 - 1;
  if ( !v5 )
    return 2;
  if ( v5 == 1 )
    return 3;
  return 0;
}

