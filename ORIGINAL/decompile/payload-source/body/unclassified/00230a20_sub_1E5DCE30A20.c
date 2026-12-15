// RVA 0x230a20  size 288 B  kind function
// class -
// symbol sub_1E5DCE30A20  category unclassified
// body is Hex-Rays output, unmodified: 00230a20.c
// RVA 0x230A20  EA 0x1E5DCE30A20  size 288
// name sub_1E5DCE30A20
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCE30A20(__int64 a1, __int64 a2, unsigned int a3, float a4)
{
  __int64 v8; // rax
  __int64 *v9; // r9
  float *v10; // rdx
  __int64 v11; // rcx
  float v12; // xmm2_4
  float v13; // xmm2_4
  float v14; // xmm4_4
  float v15; // xmm4_4
  float v16; // xmm1_4
  float v17; // xmm1_4
  float v18; // xmm3_4
  float v19; // xmm3_4
  int v20; // [rsp+38h] [rbp-60h]
  int v21; // [rsp+48h] [rbp-50h]
  _BYTE v22[48]; // [rsp+60h] [rbp-38h] BYREF

  if ( *(_BYTE *)(a1 + 16) )
  {
    sub_1E5DCE30E20(a1, v22);
    v8 = *(_QWORD *)(a1 + 40);
    v9 = nullptr;
    if ( !v8 || (v10 = (float *)(v8 + 108), !*(_BYTE *)(v8 + 132)) )
      v10 = nullptr;
    v11 = *(_QWORD *)(a1 + 32);
    if ( v11 && *(_BYTE *)(v11 + 132) )
      v9 = (__int64 *)(v11 + 108);
    if ( v8 && (v12 = *(float *)(v8 + 128), v12 > 0.0) )
    {
      v13 = v12 + a4;
    }
    else
    {
      v13 = 0.0;
      if ( !v8 )
        goto LABEL_14;
    }
    v14 = *(float *)(v8 + 124);
    if ( v14 > 0.0 )
    {
      v15 = v14 + a4;
LABEL_15:
      if ( v11 && (v16 = *(float *)(v11 + 128), v16 > 0.0) )
      {
        v17 = v16 + a4;
      }
      else
      {
        v17 = 0.0;
        if ( !v11 )
          goto LABEL_21;
      }
      v18 = *(float *)(v11 + 124);
      if ( v18 > 0.0 )
      {
        v19 = v18 + a4;
LABEL_22:
        sub_1E5DCE2F530(a2, (__int64)v22, a4 + *(float *)(a1 + 56), v19, v17, v15, v13, v20, a3, v21, v9, v10);
        return;
      }
LABEL_21:
      v19 = 0.0;
      goto LABEL_22;
    }
LABEL_14:
    v15 = 0.0;
    goto LABEL_15;
  }
}

