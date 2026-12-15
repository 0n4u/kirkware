// RVA 0x1d7e0  size 154 B  kind function
// class -
// symbol sub_1E5DCC1D7E0  category unclassified
// body is Hex-Rays output, unmodified: 0001d7e0.c
// RVA 0x1D7E0  EA 0x1E5DCC1D7E0  size 154
// name sub_1E5DCC1D7E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC1D7E0(unsigned int a1, _BYTE *a2)
{
  __int64 result; // rax
  _BYTE *v3; // r10
  __int64 v4; // r11
  unsigned int v5; // r8d

  if ( a1 )
  {
    v3 = a2 + 5;
    v4 = 2;
    do
    {
      v3 -= 4;
      v5 = a1 % 0x2710;
      a1 /= 0x2710u;
      *((_WORD *)v3 + 3) = *(_WORD *)&a00010203040506[2 * (v5 % 0x64)];
      result = *(unsigned __int16 *)&a00010203040506[2 * (v5 / 0x64)];
      *((_WORD *)v3 + 2) = result;
      --v4;
    }
    while ( v4 );
    *a2 = a1 + 48;
  }
  else
  {
    *(_QWORD *)a2 = 0x3030303030303030LL;
    a2[8] = 48;
    return 0x3030303030303030LL;
  }
  return result;
}

