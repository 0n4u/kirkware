// RVA 0x564400  size 142 B  kind function
// class -
// symbol sub_1E5DD164400  category unclassified
// body is Hex-Rays output, unmodified: 00564400.c
// RVA 0x564400  EA 0x1E5DD164400  size 142
// name sub_1E5DD164400
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD164400(__int64 a1, _DWORD *a2)
{
  __int64 v4; // [rsp+20h] [rbp-48h] BYREF
  __m128i v5; // [rsp+28h] [rbp-40h] BYREF
  int v6; // [rsp+38h] [rbp-30h]
  int v7; // [rsp+3Ch] [rbp-2Ch]

  v4 = a1;
  if ( !sub_1E5DD101680(&v4, &v5) )
    return 0xFFFFFFFFLL;
  *a2 = v7 + 1900;
  a2[1] = v6 + 1;
  a2[2] = v5.m128i_i32[3];
  a2[3] = v5.m128i_i32[2];
  a2[4] = v5.m128i_i32[1];
  a2[5] = v5.m128i_i32[0];
  return 0;
}

