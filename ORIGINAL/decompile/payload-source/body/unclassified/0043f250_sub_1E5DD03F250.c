// RVA 0x43f250  size 150 B  kind function
// class -
// symbol sub_1E5DD03F250  category unclassified
// body is Hex-Rays output, unmodified: 0043f250.c
// RVA 0x43F250  EA 0x1E5DD03F250  size 150
// name sub_1E5DD03F250
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int16 __fastcall sub_1E5DD03F250(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // r10d
  __int16 result; // ax
  __int16 v6; // dx
  __int16 v7; // r8
  __int16 v8; // cx

  v3 = *(_DWORD *)(a2 + 544);
  *(_QWORD *)a1 = a3;
  *(_DWORD *)(a1 + 8) = 0;
  *(_QWORD *)(a1 + 16) = 0;
  *(_WORD *)(a1 + 24) = 0;
  result = *(_WORD *)(a3 + 56);
  *(_WORD *)(a1 + 26) = result;
  *(_DWORD *)(a1 + 28) = 0x10000;
  *(_BYTE *)(a1 + 32) = 0;
  if ( v3 != 1 )
  {
    v6 = ((v3 & 1) != 0 ? 3 : 0) | 8;
    if ( (v3 & 2) == 0 )
      v6 = (v3 & 1) != 0 ? 3 : 0;
    v7 = v6 | 0x40;
    if ( (v3 & 8) == 0 )
      v7 = v6;
    v8 = v7 | 0x180;
    if ( (v3 & 0x40) == 0 )
      v8 = v7;
    result = v8 | 0x10;
    if ( (v3 & 4) == 0 )
      result = v8;
    if ( result )
      *(_WORD *)(a1 + 26) = result;
  }
  return result;
}

