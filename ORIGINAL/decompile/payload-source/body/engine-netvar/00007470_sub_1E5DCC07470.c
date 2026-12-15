// RVA 0x7470  size 130 B  kind function
// class -
// symbol sub_1E5DCC07470  category engine-netvar
// body is Hex-Rays output, unmodified: 00007470.c
// RVA 0x7470  EA 0x1E5DCC07470  size 130
// name sub_1E5DCC07470
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

float *__fastcall sub_1E5DCC07470(__int64 a1, float *a2)
{
  float *v4; // rdi
  __int64 v5; // rax
  float v6; // xmm0_4
  float v7; // xmm2_4
  unsigned __int64 v8; // xmm1_8
  float v9; // xmm0_4
  float v10; // xmm2_4

  v4 = (float *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 72LL))(a1);
  v5 = LookupNetvarOffset(a1, (__int64)"m_vecViewOffset[0]");
  if ( v5 )
  {
    v8 = *(_QWORD *)(v5 + a1);
    v7 = *(float *)(v5 + a1 + 8);
    v6 = _mm_shuffle_ps((__m128)v8, (__m128)v8, 85).m128_f32[0];
  }
  else
  {
    v6 = 0.0;
    v7 = 0.0;
    LODWORD(v8) = 0;
  }
  v9 = v6 + v4[1];
  v10 = v7 + v4[2];
  *a2 = *(float *)&v8 + *v4;
  a2[1] = v9;
  a2[2] = v10;
  return a2;
}

