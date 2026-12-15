// RVA 0xfe310  size 79 B  kind function
// class -
// symbol sub_1E5DCCFE310  category unclassified
// body is Hex-Rays output, unmodified: 000fe310.c
// RVA 0xFE310  EA 0x1E5DCCFE310  size 79
// name sub_1E5DCCFE310
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCFE310(__int64 a1, __int128 *a2, _QWORD *a3)
{
  __int128 v4; // xmm0
  __int128 v6; // [rsp+30h] [rbp-38h] BYREF
  __int128 v7; // [rsp+40h] [rbp-28h] BYREF
  __int128 v8; // [rsp+50h] [rbp-18h] BYREF

  *(_QWORD *)&v6 = *a3;
  v7 = v6;
  v4 = *a2;
  *(_QWORD *)&v6 = 12;
  *((_QWORD *)&v6 + 1) = &v7;
  v8 = v4;
  sub_1E5DCF74090(a1, &v8, &v6);
  return a1;
}

