// RVA 0x23f5f0  size 697 B  kind function
// class -
// symbol sub_1E5DCE3F5F0  category unclassified
// body is Hex-Rays output, unmodified: 0023f5f0.c
// RVA 0x23F5F0  EA 0x1E5DCE3F5F0  size 697
// name sub_1E5DCE3F5F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE3F5F0(__int64 *a1)
{
  __int64 v2; // r8
  int v3; // edx
  int v4; // eax
  int v5; // ecx
  int v6; // ecx
  int v7; // eax
  int v8; // ecx
  __int64 v9; // rax
  __int64 v10; // rcx
  __int64 v11; // rdi
  float v12; // xmm0_4
  __m128i v13; // xmm1
  unsigned int v14; // eax
  __m128i v15; // xmm5
  int v16; // eax
  float v17; // xmm5_4
  float v18; // xmm3_4
  float *v19; // rax
  float v20; // xmm1_4
  float v21; // xmm2_4
  __int64 *v22; // rcx
  __int64 v23; // rdx
  __int64 v24; // r8
  __int64 v25; // rax
  __int64 v26; // rcx
  __int64 v27; // rdx
  __int64 result; // rax
  __int64 v29; // rax
  bool v30; // dl
  __int64 v31; // [rsp+40h] [rbp+8h] BYREF

  v2 = *(_QWORD *)(*a1 + 2176);
  if ( v2 )
  {
    v3 = *(_DWORD *)(v2 + 168);
    *(_DWORD *)(v2 + 168) = *((_DWORD *)a1 + 26);
    v4 = *((_DWORD *)a1 + 27);
    *((_DWORD *)a1 + 26) = v3;
    v5 = *(_DWORD *)(v2 + 172);
    *(_DWORD *)(v2 + 172) = v4;
    *((_DWORD *)a1 + 27) = v5;
    v6 = *((_DWORD *)a1 + 28);
    *((_DWORD *)a1 + 28) = *(_DWORD *)(v2 + 176);
    v7 = *(_DWORD *)(v2 + 180);
    *(_DWORD *)(v2 + 176) = v6;
    v8 = *((_DWORD *)a1 + 29);
    *((_DWORD *)a1 + 29) = v7;
    v9 = *(_QWORD *)(v2 + 184);
    *(_DWORD *)(v2 + 180) = v8;
    v10 = a1[15];
    a1[15] = v9;
    *(_QWORD *)(v2 + 184) = v10;
  }
  v11 = *a1;
  if ( *(float *)(*a1 + 128) != 0.0
    || *(float *)(v11 + 132) != 0.0
    || *(float *)(v11 + 136) != 0.0
    || *(float *)(v11 + 140) != 0.0 )
  {
    sub_1E5DCDD70E0();
    sub_1E5DCDD6870(0.0, *(float *)(v11 + 136));
    v31 = 0;
    sub_1E5DCDC7AC0(14, &v31);
    v31 = 0;
    sub_1E5DCE0CA60((float *)&v31);
    HIDWORD(v31) = *(_DWORD *)(v11 + 140);
    LODWORD(v31) = 0;
    sub_1E5DCE0CA60((float *)&v31);
    sub_1E5DCDC7B50(1);
  }
  sub_1E5DCDD70E0();
  *(_OWORD *)(a1 + 3) = *(_OWORD *)(qword_1E5DD3EA8C8 + 18884);
  v12 = (float)(int)*((float *)a1 + 6);
  v13 = _mm_cvtsi32_si128((int)*((float *)a1 + 7));
  v14 = (int)*((float *)a1 + 8);
  *((float *)a1 + 6) = v12;
  *(float *)v13.m128i_i32 = _mm_cvtepi32_ps(v13).m128_f32[0];
  v15 = _mm_cvtsi32_si128(v14);
  v16 = (int)*((float *)a1 + 9);
  *((_DWORD *)a1 + 7) = v13.m128i_i32[0];
  *(float *)v15.m128i_i32 = _mm_cvtepi32_ps(v15).m128_f32[0];
  *((_DWORD *)a1 + 8) = v15.m128i_i32[0];
  v17 = *(float *)v15.m128i_i32 - v12;
  *((float *)a1 + 9) = (float)v16;
  v18 = (float)v16 - *(float *)v13.m128i_i32;
  v19 = (float *)a1[1];
  v20 = v19[9];
  v21 = v19[10];
  if ( (float)(v19[11] - v20) != v17 || (float)(v19[12] - v21) != v18 )
  {
    v22 = a1 + 1;
    v19[11] = v20 + v17;
    v19[12] = v21 + v18;
    v23 = a1[1];
    v24 = *a1;
    *(_DWORD *)(v24 + 2092) |= 4u;
    *(_BYTE *)(v24 + 2088) = 1;
    if ( !v23 )
      goto LABEL_17;
    v25 = *(_QWORD *)(v24 + 2096);
    v26 = *(_QWORD *)(v24 + 2104);
    v27 = *(_QWORD *)(v23 + 24);
    if ( v25 == v26 )
    {
LABEL_14:
      v25 = 0;
    }
    else
    {
      while ( *(_QWORD *)v25 != v27 )
      {
        v25 += 40;
        if ( v25 == v26 )
          goto LABEL_14;
      }
    }
    *(_DWORD *)(v25 + 36) |= 4u;
    *(_BYTE *)(v25 + 34) = 1;
  }
  v22 = a1 + 1;
LABEL_17:
  result = a1[1];
  if ( *((_BYTE *)a1 + 100) )
  {
    v29 = *(_QWORD *)(result + 64);
    if ( v29 )
    {
      do
      {
        v30 = *(_BYTE *)(v29 + 133) && *(_BYTE *)(v29 + 16);
        *(_BYTE *)(v29 + 134) = v30;
        *(_BYTE *)(v29 + 133) = 0;
        *(_BYTE *)(v29 + 16) = 0;
        v29 = *(_QWORD *)(v29 + 80);
      }
      while ( v29 );
      v22 = a1 + 1;
    }
    *(_DWORD *)(*v22 + 32) = 1;
    *(_OWORD *)(*v22 + 112) = *(_OWORD *)((char *)a1 + 84);
    result = *v22;
    *(_QWORD *)(*v22 + 64) = 0;
    *v22 = 0;
  }
  else
  {
    *(_DWORD *)(result + 32) = 0;
    *v22 = 0;
  }
  return result;
}

