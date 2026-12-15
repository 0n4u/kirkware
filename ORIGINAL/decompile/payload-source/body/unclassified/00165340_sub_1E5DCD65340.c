// RVA 0x165340  size 271 B  kind function
// class -
// symbol sub_1E5DCD65340  category unclassified
// body is Hex-Rays output, unmodified: 00165340.c
// RVA 0x165340  EA 0x1E5DCD65340  size 271
// name sub_1E5DCD65340
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD65340(__int64 a1, __int128 *a2)
{
  __int128 v2; // xmm1
  __int128 v3; // xmm0
  _DWORD *v4; // r11
  int v5; // r9d
  int v6; // ecx
  int v7; // edx
  int v8; // r8d
  unsigned int v9; // eax
  bool v10; // zf
  int v11; // ecx
  int v12; // eax
  __int128 v14; // [rsp+20h] [rbp-38h] BYREF
  __int128 v15; // [rsp+30h] [rbp-28h]
  __int128 v16; // [rsp+40h] [rbp-18h]

  v2 = a2[1];
  v14 = *a2;
  v3 = a2[2];
  v15 = v2;
  v16 = v3;
  sub_1E5DCD65250((unsigned int *)&v14);
  v5 = DWORD2(v14);
  if ( SDWORD2(v14) > 8 )
    return 5;
  v6 = HIDWORD(v14);
  if ( SHIDWORD(v14) > 4 )
    return 5;
  v7 = v15;
  if ( (int)v15 > 4 || DWORD1(v14) > 0x40000000 )
    return 5;
  v8 = DWORD1(v16);
  v4[62678] = DWORD1(v14);
  v9 = DWORD2(v15);
  v4[62679] = v8;
  if ( v9 >= 5 )
  {
    if ( v9 > 0x111 )
      v9 = 273;
  }
  else
  {
    v9 = 5;
  }
  v4[52188] = v9;
  v10 = DWORD1(v15) == 0;
  v4[52982] = v6;
  v11 = 4;
  v4[52981] = v5;
  v4[62650] = v10;
  v12 = HIDWORD(v15);
  v4[52983] = v7;
  v4[42] = v12;
  if ( v12 )
  {
    if ( (int)v16 >= 2 )
    {
      if ( (int)v16 < 4 )
        v11 = v16;
    }
    else
    {
      v11 = 2;
    }
  }
  v4[62670] = DWORD2(v16);
  v4[38] = v11;
  v4[29] = v8;
  return 0;
}

