// RVA 0x2596c0  size 166 B  kind function
// class -
// symbol sub_1E5DCE596C0  category unknown
// body is Hex-Rays output, unmodified: 002596c0.c
// RVA 0x2596C0  EA 0x1E5DCE596C0  size 166
// name sub_1E5DCE596C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE596C0(__int64 a1, __int64 a2)
{
  char v3; // cl
  unsigned int v4; // r9d

  if ( !byte_1E5DD769EDE )
    return (unsigned int)dword_1E5DD769FE8[0];
  v3 = *(_BYTE *)(a2 + 8);
  if ( (v3 & 1) != 0 )
    return (unsigned int)dword_1E5DD76A010;
  if ( (v3 & 2) != 0 )
    return (unsigned int)dword_1E5DD76A014;
  v4 = dword_1E5DD769FE8[*(int *)(a2 + 4)];
  if ( (v3 & 4) != 0 )
    return ((((BYTE1(v4) + (unsigned int)BYTE1(dword_1E5DD76A000)) >> 1)
           | ((((unsigned int)(HIBYTE(v4) + HIBYTE(dword_1E5DD76A000)) >> 1 << 8)
             | ((BYTE2(v4) + (unsigned int)BYTE2(dword_1E5DD76A000)) >> 1)) << 8)) << 8)
         | (((unsigned __int8)dword_1E5DD76A000 + (unsigned int)(unsigned __int8)v4) >> 1);
  else
    return v4;
}

