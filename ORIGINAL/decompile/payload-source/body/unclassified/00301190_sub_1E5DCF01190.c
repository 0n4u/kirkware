// RVA 0x301190  size 416 B  kind function
// class -
// symbol sub_1E5DCF01190  category unclassified
// body is Hex-Rays output, unmodified: 00301190.c
// RVA 0x301190  EA 0x1E5DCF01190  size 416
// name sub_1E5DCF01190
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__m128 __fastcall sub_1E5DCF01190(unsigned __int8 ***a1, __int64 a2)
{
  unsigned __int8 **v2; // rbp
  unsigned __int8 **v4; // r14
  __int128 v6; // xmm8
  unsigned __int8 *v7; // rbx
  __int64 v8; // rax
  float v9; // xmm3_4
  unsigned __int64 v11; // rsi
  float v12; // xmm1_4
  float v13; // xmm2_4
  float v14; // xmm4_4
  unsigned int v15; // eax
  __int64 v16; // rcx
  float v17; // xmm0_4
  float v18; // xmm0_4
  unsigned int v20; // [rsp+A0h] [rbp+8h] BYREF
  float v21; // [rsp+B0h] [rbp+18h] BYREF

  v2 = a1[1];
  v4 = *a1;
  v6 = 0;
  if ( *a1 == v2 )
    goto LABEL_24;
  do
  {
    v7 = *v4;
    v8 = -1;
    v9 = *(float *)(a2 + 20);
    while ( v7[++v8] != 0 )
      ;
    v11 = (unsigned __int64)&v7[v8];
    v12 = 0.0;
    v13 = 0.0;
    v14 = v9 / v9;
    if ( v7 >= &v7[v8] )
    {
LABEL_20:
      v12 = v12 + v9;
      goto LABEL_21;
    }
    while ( 1 )
    {
      v15 = (char)*v7;
      v20 = v15;
      if ( v15 >= 0x80 )
      {
        v16 = (int)sub_1E5DCDC6A00(&v20, v7, v11);
        v15 = v20;
      }
      else
      {
        v16 = 1;
      }
      v7 += v16;
      if ( v15 >= 0x20 )
        break;
      if ( v15 == 10 )
      {
        v12 = v12 + v9;
        v13 = 0.0;
      }
      else if ( v15 != 13 )
      {
        break;
      }
LABEL_17:
      if ( (unsigned __int64)v7 >= v11 )
        goto LABEL_18;
    }
    if ( (signed int)v15 >= *(_DWORD *)a2 )
      v17 = *(float *)(a2 + 16);
    else
      v17 = *(float *)(*(_QWORD *)(a2 + 8) + 4LL * v15);
    v18 = (float)(v17 * v14) + v13;
    if ( v18 < 3.4028235e38 )
    {
      v13 = v18;
      goto LABEL_17;
    }
LABEL_18:
    if ( v13 > 0.0 || v12 == 0.0 )
      goto LABEL_20;
LABEL_21:
    if ( v12 > *(float *)&v6 )
      v6 = *((unsigned int *)sub_1E5DCDFF070(a2, &v21, *(float *)(a2 + 20), 3.4028235e38, 0.0, *v4, 0, nullptr) + 1);
    v4 += 8;
  }
  while ( v4 != v2 );
LABEL_24:
  sub_1E5DCC38780(a1);
  return (__m128)v6;
}

