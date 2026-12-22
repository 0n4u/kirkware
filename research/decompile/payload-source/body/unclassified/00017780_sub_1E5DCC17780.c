// RVA 0x17780  size 261 B  kind function
// class -
// symbol sub_1E5DCC17780  category unclassified
// body is Hex-Rays output, unmodified: 00017780.c
// RVA 0x17780  EA 0x1E5DCC17780  size 261
// name sub_1E5DCC17780
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC17780(unsigned int a1, unsigned int a2, _BYTE *a3)
{
  unsigned int v3; // edi
  __int64 v4; // rbx
  unsigned int i; // r9d
  unsigned int v7; // r10d
  __int64 v8; // rax
  __int64 v9; // r8
  __int64 result; // rax
  __int64 v11; // rcx
  __int64 v12; // r9

  v3 = 0;
  v4 = a1;
  for ( i = a2; i >= 0x2710; *(_WORD *)&a3[v9 - 3] = *(_WORD *)&a00010203040506[2 * (v7 / 0x64)] )
  {
    v7 = i % 0x2710;
    i /= 0x2710u;
    v8 = v3;
    v3 += 4;
    v9 = a1 - v8;
    result = *(unsigned __int16 *)&a00010203040506[2 * (v7 % 0x64)];
    *(_WORD *)&a3[v9 - 1] = result;
  }
  if ( i >= 0x64 )
  {
    v11 = 2 * (i % 0x64);
    i /= 0x64u;
    result = *(unsigned __int16 *)&a00010203040506[v11];
    *(_WORD *)&a3[v4 - v3 - 1] = result;
  }
  if ( i < 0xA )
  {
    a3[1] = 46;
    *a3 = i + 48;
  }
  else
  {
    v12 = 2 * i;
    a3[2] = a00010203040506[(unsigned int)(v12 + 1)];
    a3[1] = 46;
    result = (unsigned __int8)a00010203040506[v12];
    *a3 = result;
  }
  return result;
}

