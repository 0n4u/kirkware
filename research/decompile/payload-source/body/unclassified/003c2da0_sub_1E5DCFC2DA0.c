// RVA 0x3c2da0  size 225 B  kind function
// class -
// symbol sub_1E5DCFC2DA0  category unclassified
// body is Hex-Rays output, unmodified: 003c2da0.c
// RVA 0x3C2DA0  EA 0x1E5DCFC2DA0  size 225
// name sub_1E5DCFC2DA0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFC2DA0(__int64 a1, unsigned int a2)
{
  unsigned __int8 v2; // r9
  __int64 v3; // rax
  __int64 v4; // r11
  unsigned __int8 *v5; // r10
  unsigned __int8 *v6; // r8
  unsigned __int16 v8; // r10
  int v9; // edx
  unsigned int v10; // r11d
  int v11; // edx

  v2 = a2;
  if ( a2 >= 0x10000 )
    return 0;
  v3 = *(_QWORD *)(a1 + 24);
  v4 = v3 + 6;
  v5 = (unsigned __int8 *)(v3 + 518);
  if ( a2 >> 8 )
  {
    v6 = &v5[((unsigned __int64)*(unsigned __int8 *)(2 * (a2 >> 8) + v4) << 8)
           | *(_BYTE *)(2 * (a2 >> 8) + v4 + 1) & 0xF8];
    if ( v6 == v5 )
      return 0;
  }
  else
  {
    v6 = (unsigned __int8 *)(v3 + 518);
    if ( _byteswap_ushort(*(_WORD *)(2 * (unsigned int)(unsigned __int8)a2 + v4)) )
      return 0;
  }
  if ( !v6 )
    return 0;
  v8 = _byteswap_ushort(*((_WORD *)v6 + 2));
  v9 = v6[7] | (v6[6] << 8);
  v10 = v2 - (v6[1] | (*v6 << 8));
  if ( v10 >= (v6[3] | (v6[2] << 8)) )
    return 0;
  if ( !v9 )
    return 0;
  v11 = v6[2 * v10 + 7 + v9] | (v6[2 * v10 + 6 + v9] << 8);
  if ( !v11 )
    return 0;
  return (unsigned __int16)(v8 + v11);
}

