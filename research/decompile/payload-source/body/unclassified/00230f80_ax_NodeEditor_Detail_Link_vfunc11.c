// RVA 0x230f80  size 218 B  kind function
// class -
// symbol ax::NodeEditor::Detail::Link::vfunc11  category unclassified
// body is Hex-Rays output, unmodified: 00230f80.c
// RVA 0x230F80  EA 0x1E5DCE30F80  size 218
// name ax::NodeEditor::Detail::Link::vfunc11
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

bool __fastcall ax::NodeEditor::Detail::Link::vfunc11(__int64 a1, float *a2, float a3)
{
  float v6; // xmm1_4
  float v7; // xmm3_4
  float v8; // xmm2_4
  float v9; // xmm0_4
  float v10; // xmm1_4
  float v12; // [rsp+40h] [rbp-48h] BYREF
  float v13; // [rsp+44h] [rbp-44h]
  float v14; // [rsp+48h] [rbp-40h]
  float v15; // [rsp+4Ch] [rbp-3Ch]
  float v16; // [rsp+50h] [rbp-38h] BYREF
  float v17; // [rsp+58h] [rbp-30h] BYREF
  float v18; // [rsp+60h] [rbp-28h] BYREF
  float v19; // [rsp+68h] [rbp-20h] BYREF

  if ( !*(_BYTE *)(a1 + 16) )
    return 0;
  ax::NodeEditor::Detail::Link::vfunc12(a1, &v12);
  v6 = v12;
  v7 = v13;
  v8 = v14;
  v9 = v15;
  if ( a3 > 0.0 )
  {
    v6 = v12 - a3;
    v7 = v13 - a3;
    v8 = v14 + a3;
    v9 = v15 + a3;
  }
  if ( *a2 < v6 )
    return 0;
  v10 = a2[1];
  if ( v10 < v7 || v8 <= *a2 || v9 <= v10 )
    return 0;
  sub_1E5DCE30E20(a1, (__int64)&v16);
  return (float)(a3 + *(float *)(a1 + 56)) >= *(float *)(sub_1E5DCE2D510((__int64)&v12, a2, &v16, &v17, &v18, &v19) + 12);
}

