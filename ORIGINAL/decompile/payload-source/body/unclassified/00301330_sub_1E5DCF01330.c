// RVA 0x301330  size 368 B  kind function
// class -
// symbol sub_1E5DCF01330  category unclassified
// body is Hex-Rays output, unmodified: 00301330.c
// RVA 0x301330  EA 0x1E5DCF01330  size 368
// name sub_1E5DCF01330
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__m128 __fastcall sub_1E5DCF01330(__int64 *a1, __int64 a2)
{
  __int64 v2; // r8
  int v3; // ebp
  __int128 v6; // xmm6
  float v7; // xmm4_4
  __int64 v8; // r13
  __int64 v9; // r14
  __int64 v10; // r15
  unsigned __int8 *v11; // rbx
  __int64 v12; // rax
  unsigned __int64 v14; // rsi
  float v15; // xmm2_4
  float v16; // xmm1_4
  float v17; // xmm3_4
  unsigned int v18; // eax
  __int64 v19; // rcx
  float v20; // xmm0_4
  float v21; // xmm0_4
  unsigned __int64 v22; // rcx
  unsigned int v24; // [rsp+60h] [rbp+8h] BYREF

  v2 = *a1;
  v3 = 0;
  v6 = 0;
  if ( (a1[1] - *a1) >> 3 )
  {
    v7 = 3.4028235e38;
    v8 = qword_1E5DD3EA8C8;
    v9 = 0;
    v10 = 0;
    while ( 1 )
    {
      v11 = *(unsigned __int8 **)(v9 + v2);
      v12 = -1;
      while ( v11[++v12] != 0 )
        ;
      v14 = (unsigned __int64)&v11[v12];
      v15 = 0.0;
      v16 = 0.0;
      v17 = *(float *)(a2 + 20) / *(float *)(a2 + 20);
      if ( v11 < &v11[v12] )
        break;
LABEL_19:
      v2 = *a1;
      v22 = (a1[1] - *a1) >> 3;
      *(float *)&v6 = *(float *)&v6 + fmaxf(v16, v15);
      if ( v10 != v22 - 1 )
        *(float *)&v6 = *(float *)&v6 + *(float *)(v8 + 14652);
      ++v3;
      v9 += 8;
      v10 = v3;
      if ( v3 >= v22 )
        goto LABEL_22;
    }
    while ( 1 )
    {
      v18 = (char)*v11;
      v24 = v18;
      if ( v18 >= 0x80 )
      {
        v19 = (int)sub_1E5DCDC6A00(&v24, v11, v14);
        v18 = v24;
      }
      else
      {
        v19 = 1;
      }
      v11 += v19;
      if ( v18 < 0x20 )
      {
        if ( v18 == 10 )
        {
          v15 = fmaxf(v15, v16);
          v16 = 0.0;
          goto LABEL_18;
        }
        if ( v18 == 13 )
          goto LABEL_18;
      }
      if ( (signed int)v18 >= *(_DWORD *)a2 )
        v20 = *(float *)(a2 + 16);
      else
        v20 = *(float *)(*(_QWORD *)(a2 + 8) + 4LL * v18);
      v21 = (float)(v20 * v17) + v16;
      if ( v21 >= v7 )
        goto LABEL_19;
      v16 = v21;
LABEL_18:
      if ( (unsigned __int64)v11 >= v14 )
        goto LABEL_19;
    }
  }
LABEL_22:
  sub_1E5DCC0E9C0((__int64)a1);
  return (__m128)v6;
}

