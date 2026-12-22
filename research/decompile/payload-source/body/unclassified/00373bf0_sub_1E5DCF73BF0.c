// RVA 0x373bf0  size 280 B  kind function
// class -
// symbol sub_1E5DCF73BF0  category unclassified
// body is Hex-Rays output, unmodified: 00373bf0.c
// RVA 0x373BF0  EA 0x1E5DCF73BF0  size 280
// name sub_1E5DCF73BF0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF73BF0(unsigned __int64 *a1)
{
  unsigned __int64 v1; // r9
  unsigned int v3; // r8d
  unsigned __int64 v4; // rdx
  unsigned int v5; // r8d
  unsigned int j; // eax
  unsigned int v7; // eax
  unsigned int v8; // ecx
  unsigned __int64 i; // rcx
  unsigned __int64 v11; // rcx

  v1 = *a1;
  v3 = 0;
  if ( (((*a1 * (unsigned __int128)0xABCC77118461CEFDuLL) >> 64) & 0x3FFFFFF) != 0
    || 0xABCC77118461CEFDuLL * *a1 >= 0xABCC77118461CEFDuLL )
  {
    for ( i = ((0x8F5C28F5C28F5C29uLL * v1) >> 2) | (v1 << 62);
          i <= 0x28F5C28F5C28F5CLL;
          i = ((0x8F5C28F5C28F5C29uLL * i) >> 2) | (i << 62) )
    {
      v1 = i;
      *a1 = i;
      v3 += 2;
    }
    v11 = ((0xCCCCCCCCCCCCCCCDuLL * v1) >> 1) | (v1 << 63);
    if ( v11 <= 0x1999999999999999LL )
    {
      *a1 = v11;
      v3 |= 1u;
    }
    return v3;
  }
  else
  {
    v4 = *a1 / 0x5F5E100;
    v5 = 8;
    for ( j = ((unsigned int)(-1030792151 * v4) >> 2) | ((_DWORD)v4 << 30);
          j <= 0x28F5C28;
          j = ((-1030792151 * j) >> 2) | (j << 30) )
    {
      LODWORD(v4) = j;
      v5 += 2;
    }
    v7 = __ROR4__(-858993459 * v4, 1);
    if ( v7 <= 0x19999999 )
      LODWORD(v4) = v7;
    v8 = v5 | 1;
    *a1 = (unsigned int)v4;
    if ( v7 > 0x19999999 )
      return v5;
    return v8;
  }
}

