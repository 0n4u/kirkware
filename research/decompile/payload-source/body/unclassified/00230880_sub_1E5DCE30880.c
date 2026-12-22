// RVA 0x230880  size 166 B  kind function
// class -
// symbol sub_1E5DCE30880  category unclassified
// body is Hex-Rays output, unmodified: 00230880.c
// RVA 0x230880  EA 0x1E5DCE30880  size 166
// name sub_1E5DCE30880
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCE30880(__int64 a1, float *a2)
{
  int v2; // eax
  float v3; // xmm1_4
  char *v5; // r9
  char v6; // r8
  __int64 v7; // r9
  float *v8; // r10
  char *v9; // r11
  float v10; // xmm1_4
  float v11[6]; // [rsp+20h] [rbp-18h] BYREF

  v2 = *(_DWORD *)(a1 + 32);
  if ( !v2 )
  {
    if ( *a2 >= *(float *)(a1 + 36) )
    {
      v3 = a2[1];
      if ( v3 >= *(float *)(a1 + 40) && *(float *)(a1 + 44) > *a2 && *(float *)(a1 + 48) > v3 )
        return 32;
    }
    return 0;
  }
  if ( v2 != 1 )
    return 0;
  v5 = (char *)&unk_1E5DD270EE8;
  while ( 1 )
  {
    sub_1E5DCE304A0(a1, v11, *v5);
    if ( *v8 >= v11[0] )
    {
      v10 = v8[1];
      if ( v10 >= v11[1] && v11[2] > *v8 && v11[3] > v10 )
        break;
    }
    v5 = (char *)(v7 + 1);
    if ( v5 == v9 )
      return 0;
  }
  return v6;
}

