// RVA 0x2820b0  size 716 B  kind function
// class -
// symbol sub_1E5DCE820B0  category unclassified
// body is Hex-Rays output, unmodified: 002820b0.c
// RVA 0x2820B0  EA 0x1E5DCE820B0  size 716
// name sub_1E5DCE820B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCE820B0(
        __int64 a1,
        unsigned __int64 a2,
        unsigned __int64 a3,
        float *a4,
        float a5,
        float a6,
        __int64 a7)
{
  float v8; // xmm6_4
  unsigned __int64 v9; // xmm11_8
  unsigned __int64 v10; // xmm12_8
  __m128 v11; // xmm7
  __m128 v12; // xmm8
  __m128 v13; // xmm9
  __m128 v14; // xmm10
  int v15; // edi
  __int16 v16; // dx
  int *v17; // rax
  int v18; // xmm0_4
  int v19; // xmm1_4
  __int64 v20; // rax
  __int64 v21; // rax
  __int64 v22; // rax
  __int64 v23; // rax
  __int64 v24; // rax
  __int64 v25; // rax
  __m128i si128; // xmm1
  __m128i v27; // xmm0
  unsigned __int64 v28; // [rsp+30h] [rbp-C8h] BYREF
  unsigned __int64 v29; // [rsp+38h] [rbp-C0h] BYREF

  v8 = a4[3];
  v9 = a3;
  v10 = a2;
  v28 = a3;
  v29 = a2;
  if ( v8 >= 0.0019 )
  {
    v11 = (__m128)HIDWORD(v28);
    v12 = (__m128)(unsigned int)v28;
    v13 = (__m128)HIDWORD(v29);
    v14 = (__m128)(unsigned int)v29;
    while ( 1 )
    {
      v15 = sub_1E5DCDC7170(a4);
      if ( (v15 & 0xFF000000) != 0 )
      {
        if ( a5 < 0.5 )
        {
          sub_1E5DCDF7890((int *)a7, 6, 4);
          v16 = *(_WORD *)(a7 + 52);
          v17 = *(int **)(a7 + 56);
          v18 = *v17;
          v19 = v17[1];
          **(_WORD **)(a7 + 80) = v16;
          *(_WORD *)(*(_QWORD *)(a7 + 80) + 2LL) = v16 + 1;
          *(_WORD *)(*(_QWORD *)(a7 + 80) + 4LL) = v16 + 2;
          *(_WORD *)(*(_QWORD *)(a7 + 80) + 6LL) = v16;
          *(_WORD *)(*(_QWORD *)(a7 + 80) + 8LL) = v16 + 2;
          *(_WORD *)(*(_QWORD *)(a7 + 80) + 10LL) = v16 + 3;
          **(_QWORD **)(a7 + 72) = v10;
          v20 = *(_QWORD *)(a7 + 72);
          *(_DWORD *)(v20 + 8) = v18;
          *(_DWORD *)(v20 + 12) = v19;
          *(_DWORD *)(*(_QWORD *)(a7 + 72) + 16LL) = v15;
          v21 = *(_QWORD *)(a7 + 72);
          *(_DWORD *)(v21 + 20) = v12.m128_i32[0];
          *(_DWORD *)(v21 + 24) = v13.m128_i32[0];
          v22 = *(_QWORD *)(a7 + 72);
          *(_DWORD *)(v22 + 28) = v18;
          *(_DWORD *)(v22 + 32) = v19;
          *(_DWORD *)(*(_QWORD *)(a7 + 72) + 36LL) = v15;
          *(_QWORD *)(*(_QWORD *)(a7 + 72) + 40LL) = v9;
          v23 = *(_QWORD *)(a7 + 72);
          *(_DWORD *)(v23 + 48) = v18;
          *(_DWORD *)(v23 + 52) = v19;
          *(_DWORD *)(*(_QWORD *)(a7 + 72) + 56LL) = v15;
          v24 = *(_QWORD *)(a7 + 72);
          *(_DWORD *)(v24 + 60) = v14.m128_i32[0];
          *(_DWORD *)(v24 + 64) = v11.m128_i32[0];
          v25 = *(_QWORD *)(a7 + 72);
          *(_DWORD *)(v25 + 68) = v18;
          *(_DWORD *)(v25 + 72) = v19;
          si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283880);
          *(_DWORD *)(*(_QWORD *)(a7 + 72) + 76LL) = v15;
          v27 = _mm_loadu_si128((const __m128i *)(a7 + 72));
          *(_DWORD *)(a7 + 52) += 4;
          *(__m128i *)(a7 + 72) = _mm_add_epi64(si128, v27);
        }
        else
        {
          sub_1E5DCDF9A50(a7, (__int64)&v29, (__int64)&v28, a5, 0);
          sub_1E5DCDF8A20(a7, *(__int64 **)(a7 + 128), *(_DWORD *)(a7 + 120), v15);
          *(_DWORD *)(a7 + 120) = 0;
        }
      }
      v14.m128_f32[0] = v14.m128_f32[0] - 1.0;
      v13.m128_f32[0] = v13.m128_f32[0] - 1.0;
      v8 = v8 - (float)(v8 / a6);
      v12.m128_f32[0] = v12.m128_f32[0] + 1.0;
      v11.m128_f32[0] = v11.m128_f32[0] + 1.0;
      a4[3] = v8;
      if ( v8 < 0.0019 )
        break;
      v9 = _mm_unpacklo_ps(v12, v11).m128_u64[0];
      v28 = v9;
      v10 = _mm_unpacklo_ps(v14, v13).m128_u64[0];
      v29 = v10;
    }
  }
}

