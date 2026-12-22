// RVA 0x1cc660  size 75 B  kind function
// class -
// symbol sub_1E5DCDCC660  category unclassified
// body is Hex-Rays output, unmodified: 001cc660.c
// RVA 0x1CC660  EA 0x1E5DCDCC660  size 75
// name sub_1E5DCDCC660
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCDCC660(__int64 a1, __int64 *a2)
{
  __int64 v2; // r10
  int v3; // edx
  unsigned int v4; // r8d
  __int64 result; // rax

  v2 = *a2;
  v3 = *(_DWORD *)(*a2 + 20);
  v4 = (*(_DWORD *)(*(_QWORD *)a1 + 20LL) & 0x4000000) - (v3 & 0x4000000);
  if ( v4 )
    return v4;
  result = (*(_DWORD *)(*(_QWORD *)a1 + 20LL) & 0x2000000) - (v3 & 0x2000000u);
  if ( !(_DWORD)result )
    return (unsigned int)(*(__int16 *)(*(_QWORD *)a1 + 198LL) - *(__int16 *)(v2 + 198));
  return result;
}

