// RVA 0x4483d0  size 460 B  kind function
// class -
// symbol sub_1E5DD0483D0  category unclassified
// body is Hex-Rays output, unmodified: 004483d0.c
// RVA 0x4483D0  EA 0x1E5DD0483D0  size 460
// name sub_1E5DD0483D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0483D0(_DWORD *a1, __int64 a2, unsigned __int8 *a3, int a4)
{
  __int64 result; // rax
  __int16 v8; // cx
  signed int v9; // esi
  char *v10; // rax
  double v11; // xmm0_8

  result = sub_1E5DD046F40((__int64)a1, a3, a4);
  if ( (_DWORD)result )
  {
    v8 = *(_WORD *)(a2 + 74);
    result = a3[66] << 8;
    v9 = result + (a3[65] << 16) + (a3[64] << 24) + a3[67];
    if ( v8 >= 0 )
    {
      if ( (unsigned int)v9 > 3 )
      {
        v10 = "invalid sRGB rendering intent";
        return sub_1E5DD048150((__int64)a1, a2, "sRGB", v9, v10);
      }
      if ( (v8 & 4) != 0 && *(unsigned __int16 *)(a2 + 72) != v9 )
      {
        v10 = "inconsistent rendering intents";
        return sub_1E5DD048150((__int64)a1, a2, "sRGB", v9, v10);
      }
      if ( (v8 & 0x20) != 0 )
      {
        return sub_1E5DD044A60(a1, (__int64)"duplicate sRGB information ignored");
      }
      else
      {
        if ( (v8 & 2) != 0 && !sub_1E5DD046740(&xmmword_1E5DD1BF6C8, (_DWORD *)(a2 + 4), 100) )
          sub_1E5DD044B20((__int64)a1, (__int64)"cHRM chunk does not match sRGB", 2);
        if ( (*(_BYTE *)(a2 + 74) & 1) != 0 )
        {
          if ( !*(_DWORD *)a2
            || (v11 = sub_1E5DD0D7BE0(), v11 > 2147483647.0)
            || v11 < -2147483648.0
            || (unsigned int)((int)v11 - 95000) > 0x2710 )
          {
            sub_1E5DD044B20((__int64)a1, (__int64)"gamma value does not match sRGB", 2);
          }
        }
        *(_WORD *)(a2 + 72) = v9;
        *(_OWORD *)(a2 + 4) = xmmword_1E5DD1BF6C8;
        *(_DWORD *)a2 = 45455;
        *(_OWORD *)(a2 + 20) = xmmword_1E5DD1BF6D8;
        *(_OWORD *)(a2 + 36) = xmmword_1E5DD1BF6E8;
        *(_OWORD *)(a2 + 52) = xmmword_1E5DD1BF6F8;
        *(_DWORD *)(a2 + 68) = 95053;
        *(_WORD *)(a2 + 74) |= 0xE7u;
        return 231;
      }
    }
  }
  return result;
}

