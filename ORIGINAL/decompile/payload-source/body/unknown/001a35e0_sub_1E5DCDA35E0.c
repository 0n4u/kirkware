// RVA 0x1a35e0  size 392 B  kind function
// class -
// symbol sub_1E5DCDA35E0  category unknown
// body is Hex-Rays output, unmodified: 001a35e0.c
// RVA 0x1A35E0  EA 0x1E5DCDA35E0  size 392
// name sub_1E5DCDA35E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

float *__fastcall sub_1E5DCDA35E0(float *a1, __int64 a2, float *a3)
{
  __m128 v5; // xmm4
  __m128 v6; // xmm5
  __m128 v7; // xmm2
  float v8; // xmm6_4
  __m128 v9; // xmm1
  __int64 v10; // rax
  float v11; // xmm1_4
  float v12; // xmm0_4
  unsigned int v13; // eax
  unsigned __int64 v15; // [rsp+38h] [rbp-D0h] BYREF
  float v16; // [rsp+40h] [rbp-C8h]
  float v17; // [rsp+48h] [rbp-C0h]
  float v18; // [rsp+4Ch] [rbp-BCh]
  __int64 v19; // [rsp+50h] [rbp-B8h]
  __int64 v20; // [rsp+58h] [rbp-B0h]
  __int64 v21; // [rsp+60h] [rbp-A8h]
  __int64 v22; // [rsp+68h] [rbp-A0h]
  int v23; // [rsp+70h] [rbp-98h]
  __int16 v24; // [rsp+80h] [rbp-88h]
  _QWORD v25[3]; // [rsp+88h] [rbp-80h] BYREF
  int v26; // [rsp+A0h] [rbp-68h]
  __int128 v27; // [rsp+A8h] [rbp-60h] BYREF
  __int128 v28; // [rsp+B8h] [rbp-50h]
  int v29; // [rsp+C8h] [rbp-40h]
  float v30; // [rsp+D4h] [rbp-34h]

  if ( !a2 )
    goto LABEL_4;
  v5 = (__m128)*(unsigned int *)a3;
  v6 = (__m128)*((unsigned int *)a3 + 1);
  v7 = v6;
  v8 = a3[2];
  v7.m128_f32[0] = v6.m128_f32[0] + 0.0;
  v28 = 0;
  v9 = v5;
  v25[1] = a2;
  v26 = 0;
  v29 = 0;
  v27 = 0;
  v9.m128_f32[0] = v5.m128_f32[0] + 0.0;
  v20 = 0;
  v16 = v8 + 32.0;
  v25[0] = CTraceFilter::vtable;
  v10 = *(_QWORD *)qword_1E5DD3EA898;
  LODWORD(v21) = 0;
  v22 = 0;
  *(float *)&v19 = (float)(v8 - 64.0) - (float)(v8 + 32.0);
  v18 = (float)(v6.m128_f32[0] - 0.0) - (float)(v6.m128_f32[0] + 0.0);
  v23 = 0;
  v17 = (float)(v5.m128_f32[0] - 0.0) - (float)(v5.m128_f32[0] + 0.0);
  v15 = _mm_unpacklo_ps(v9, v7).m128_u64[0];
  v24 = 257;
  (*(void (__fastcall **)(__int64, unsigned __int64 *, __int64, _QWORD *, __int128 *))(v10 + 32))(
    qword_1E5DD3EA898,
    &v15,
    33570827,
    v25,
    &v27);
  if ( v30 < 1.0 )
  {
    v11 = *(float *)&v28 + 0.0;
    *a1 = *((float *)&v27 + 3) + 0.0;
    v12 = *((float *)&v28 + 1) + 2.0;
    a1[1] = v11;
    a1[2] = v12;
  }
  else
  {
LABEL_4:
    v13 = *((_DWORD *)a3 + 2);
    *(_QWORD *)a1 = *(_QWORD *)a3;
    *((_DWORD *)a1 + 2) = v13;
  }
  return a1;
}

