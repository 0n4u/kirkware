// RVA 0x446bf0  size 406 B  kind function
// class -
// symbol sub_1E5DD046BF0  category unclassified
// body is Hex-Rays output, unmodified: 00446bf0.c
// RVA 0x446BF0  EA 0x1E5DD046BF0  size 406
// name sub_1E5DD046BF0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD046BF0(_DWORD *a1, __int64 a2, unsigned int a3)
{
  __int16 v4; // si
  __int16 v5; // cx
  const char *v7; // rax
  double v9; // xmm0_8

  v4 = a3;
  v5 = *(_WORD *)(a2 + 74);
  if ( v5 < 0 )
    return 0;
  if ( a3 > 3 )
  {
    v7 = "invalid sRGB rendering intent";
    return sub_1E5DD048150((_DWORD)a1, a2, (unsigned int)"sRGB", a3, (__int64)v7);
  }
  if ( (v5 & 4) != 0 && *(unsigned __int16 *)(a2 + 72) != a3 )
  {
    v7 = "inconsistent rendering intents";
    return sub_1E5DD048150((_DWORD)a1, a2, (unsigned int)"sRGB", a3, (__int64)v7);
  }
  if ( (v5 & 0x20) != 0 )
  {
    sub_1E5DD044A60(a1, (__int64)"duplicate sRGB information ignored");
    return 0;
  }
  if ( (v5 & 2) != 0 && !sub_1E5DD046740(&xmmword_1E5DD1BF6C8, (_DWORD *)(a2 + 4), 100) )
    sub_1E5DD044B20((__int64)a1, (__int64)"cHRM chunk does not match sRGB", 2);
  if ( (*(_BYTE *)(a2 + 74) & 1) != 0 )
  {
    if ( !*(_DWORD *)a2
      || (v9 = sub_1E5DD0D7BE0(), v9 > 2147483647.0)
      || v9 < -2147483648.0
      || (unsigned int)((int)v9 - 95000) > 0x2710 )
    {
      sub_1E5DD044B20((__int64)a1, (__int64)"gamma value does not match sRGB", 2);
    }
  }
  *(_WORD *)(a2 + 72) = v4;
  *(_OWORD *)(a2 + 4) = xmmword_1E5DD1BF6C8;
  *(_DWORD *)a2 = 45455;
  *(_OWORD *)(a2 + 20) = xmmword_1E5DD1BF6D8;
  *(_OWORD *)(a2 + 36) = xmmword_1E5DD1BF6E8;
  *(_OWORD *)(a2 + 52) = xmmword_1E5DD1BF6F8;
  *(_DWORD *)(a2 + 68) = 95053;
  *(_WORD *)(a2 + 74) |= 0xE7u;
  return 1;
}

