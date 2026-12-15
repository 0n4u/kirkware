// RVA 0x23e4a0  size 209 B  kind function
// class -
// symbol sub_1E5DCE3E4A0  category unclassified
// body is Hex-Rays output, unmodified: 0023e4a0.c
// RVA 0x23E4A0  EA 0x1E5DCE3E4A0  size 209
// name sub_1E5DCE3E4A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE3E4A0(__int64 a1, _QWORD *a2, _QWORD *a3)
{
  __int64 v4; // r9
  __m128 v5; // xmm2
  float v7; // [rsp+30h] [rbp+8h] BYREF
  float v8; // [rsp+34h] [rbp+Ch]
  float v9; // [rsp+48h] [rbp+20h] BYREF
  float v10; // [rsp+4Ch] [rbp+24h]

  if ( !*(_BYTE *)(a1 + 16) || !*(_DWORD *)(a1 + 24) || *(_DWORD *)(a1 + 28) != 2 )
    return 2;
  v4 = *(_QWORD *)(*(_QWORD *)(a1 + 56) + 24LL);
  *a2 = *(_QWORD *)(*(_QWORD *)(a1 + 48) + 24LL);
  *a3 = v4;
  sub_1E5DCE35BF0(*(_QWORD *)(a1 + 8));
  if ( !*(_BYTE *)(a1 + 84) )
  {
    sub_1E5DCE35300(*(_QWORD *)(a1 + 8));
    v5 = *(__m128 *)(*(_QWORD *)(a1 + 8) + 828LL);
    v7 = _mm_shuffle_ps(v5, v5, 170).m128_f32[0] - 1.0;
    v8 = _mm_shuffle_ps(v5, v5, 255).m128_f32[0] - 1.0;
    v9 = v5.m128_f32[0] + 1.0;
    v10 = _mm_shuffle_ps(v5, v5, 85).m128_f32[0] + 1.0;
    sub_1E5DCDCC850((__int64)&v9, (__int64)&v7, 0);
    *(_BYTE *)(a1 + 84) = 1;
  }
  return 0;
}

