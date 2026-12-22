// RVA 0x4d38e0  size 408 B  kind function
// class -
// symbol sub_1E5DD0D38E0  category crt-stl
// body is Hex-Rays output, unmodified: 004d38e0.c
// RVA 0x4D38E0  EA 0x1E5DD0D38E0  size 408
// name sub_1E5DD0D38E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0D38E0(__m128i *a1, __int64 *a2)
{
  __int64 v4; // rcx
  __m128i si128; // xmm0
  __int64 v7; // rax
  __int32 v8; // eax
  __int64 v9; // r8
  int *v10; // r10
  int v11; // r9d
  __int64 v12; // rdx
  __int64 v13; // r8
  _DWORD *i; // rcx
  __int64 v15; // rdx
  __int64 v16; // r8
  char v17; // [rsp+30h] [rbp+8h] BYREF
  __int64 v18; // [rsp+40h] [rbp+18h] BYREF

  if ( !a1
    || (si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD1B4BB0),
        *a1 = si128,
        a1[1] = si128,
        a1[2].m128i_i32[0] = _mm_cvtsi128_si32(si128),
        !a2) )
  {
    *(_DWORD *)sub_1E5DD0C5C70() = 22;
    sub_1E5DD0C1FD4(v4);
    return 22;
  }
  v7 = *a2;
  v18 = v7;
  if ( v7 < -43200 || v7 > 0x79358EFDFLL )
  {
    *(_DWORD *)sub_1E5DD0C5C70() = 22;
    return 22;
  }
  v17 = 0;
  v8 = sub_1E5DD0D3A78(&v18, &v17);
  v9 = v18;
  v10 = &dword_1E5DD1F8610;
  a1[1].m128i_i32[1] = v8;
  v11 = 1;
  v12 = v9 / 86400;
  a1[1].m128i_i32[3] = v9 / 86400;
  v13 = -86400LL * (int)(v9 / 86400) + v9;
  if ( v17 )
    v10 = &dword_1E5DD1F8648;
  for ( i = v10 + 1; *i < (int)v12; ++i )
    ++v11;
  a1[1].m128i_i32[0] = v11 - 1;
  a1->m128i_i32[3] = v12 - v10[v11 - 1];
  v15 = (unsigned __int128)(*a2 * (__int128)0x1845C8A0CE512957LL) >> 64;
  a1[2].m128i_i32[0] = 0;
  a1[1].m128i_i32[2] = (int)(((unsigned __int64)v15 >> 63) + (v15 >> 13) + 4) % 7;
  a1->m128i_i32[2] = (int)v13 / 3600;
  v16 = -3600LL * ((int)v13 / 3600) + v13;
  a1->m128i_i32[1] = v16 / 60;
  a1->m128i_i32[0] = v16 % 60;
  return 0;
}

