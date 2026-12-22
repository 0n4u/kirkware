// RVA 0x20ca60  size 363 B  kind function
// class -
// symbol sub_1E5DCE0CA60  category unknown
// body is Hex-Rays output, unmodified: 0020ca60.c
// RVA 0x20CA60  EA 0x1E5DCE0CA60  size 363
// name sub_1E5DCE0CA60
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCE0CA60(float *a1)
{
  __int64 v1; // rdx
  __int64 v2; // rax
  __m128 v3; // xmm8
  float v4; // xmm9_4
  float v5; // xmm7_4
  float v6; // xmm6_4
  __int64 v7; // r10
  __m128 v8; // xmm0
  __m128 v9; // xmm0
  __m128 v10; // xmm0
  __m128 v11; // xmm0
  bool v12; // cc
  __int64 v13; // r10
  int v14; // r11d
  __m128 v16; // [rsp+20h] [rbp-58h] BYREF

  v1 = qword_1E5DD3EA8C8;
  *(_BYTE *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 184LL) = 1;
  v2 = *(_QWORD *)(v1 + 16456);
  if ( !*(_BYTE *)(v2 + 187) )
  {
    v3 = (__m128)*(unsigned int *)(v2 + 256);
    v4 = *(float *)(v2 + 260);
    v5 = v3.m128_f32[0] + *a1;
    v6 = v4 + a1[1];
    sub_1E5DCDD6540(a1, -1.0);
    v7 = qword_1E5DD3EA8C8;
    v8 = _mm_shuffle_ps(v3, v3, 225);
    v8.m128_f32[0] = v4;
    v9 = _mm_shuffle_ps(v8, v8, 198);
    v9.m128_f32[0] = v5;
    *(_DWORD *)(qword_1E5DD3EA8C8 + 18876) = *(_DWORD *)(qword_1E5DD3EA8C8 + 18844)
                                           | *(_DWORD *)(qword_1E5DD3EA8C8 + 18832);
    v2 = *(_QWORD *)(v7 + 16456);
    v10 = _mm_shuffle_ps(v9, v9, 39);
    v10.m128_f32[0] = v6;
    *(_DWORD *)(v7 + 18872) = 0;
    v11 = _mm_shuffle_ps(v10, v10, 57);
    *(__m128 *)(v7 + 18884) = v11;
    *(_DWORD *)(v7 + 18880) = 0;
    *(__m128 *)(v7 + 18900) = v11;
    *(_QWORD *)(v7 + 18840) = 0;
    v12 = v6 <= *(float *)(v2 + 572);
    v16 = v11;
    if ( v12 || *(float *)(v2 + 580) <= v4 || v5 <= *(float *)(v2 + 568) || *(float *)(v2 + 576) <= v3.m128_f32[0] )
    {
      if ( !*(_BYTE *)(v7 + 24496) )
        return v2;
    }
    else
    {
      *(_DWORD *)(v7 + 18880) = 512;
    }
    LOBYTE(v2) = sub_1E5DCDD4650(&v16, &v16.m128_u64[1], 1);
    if ( (_BYTE)v2 )
      *(_DWORD *)(v13 + 18880) = v14;
  }
  return v2;
}

