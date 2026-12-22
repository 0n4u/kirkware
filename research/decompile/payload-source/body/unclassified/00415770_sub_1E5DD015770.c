// RVA 0x415770  size 133 B  kind function
// class -
// symbol sub_1E5DD015770  category unclassified
// body is Hex-Rays output, unmodified: 00415770.c
// RVA 0x415770  EA 0x1E5DD015770  size 133
// name sub_1E5DD015770
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD015770(__int64 a1)
{
  __int16 v2; // cx
  __int64 result; // rax
  __int16 v4; // r8
  int v5; // ecx
  int v6; // ecx

  if ( *(_WORD *)a1 != 23 )
    return 0;
  v2 = *(unsigned __int8 *)(a1 + 8);
  if ( (v2 & 0xFE) == 0xFC )
    return 3;
  v4 = *(unsigned __int8 *)(a1 + 9);
  v5 = v4 & 0xFFC0 | (unsigned __int16)(v2 << 8);
  if ( v5 )
  {
    v6 = v5 - 65152;
    if ( !v6 )
      return 1;
    if ( v6 == 64 )
      return 2;
    return 0;
  }
  if ( (unsigned __int8)v4
     | (unsigned __int8)(*(_BYTE *)(a1 + 10)
                       | *(_BYTE *)(a1 + 11)
                       | *(_BYTE *)(a1 + 12)
                       | *(_BYTE *)(a1 + 13)
                       | *(_BYTE *)(a1 + 14)
                       | *(_BYTE *)(a1 + 15)
                       | *(_BYTE *)(a1 + 16)
                       | *(_BYTE *)(a1 + 17)
                       | *(_BYTE *)(a1 + 18)
                       | *(_BYTE *)(a1 + 19)
                       | *(_BYTE *)(a1 + 20)
                       | *(_BYTE *)(a1 + 21)
                       | *(_BYTE *)(a1 + 22)) )
  {
    return 0;
  }
  result = 0;
  if ( *(_BYTE *)(a1 + 23) == 1 )
    return 4;
  return result;
}

