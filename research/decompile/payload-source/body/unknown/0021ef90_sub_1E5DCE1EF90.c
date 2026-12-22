// RVA 0x21ef90  size 833 B  kind function
// class -
// symbol sub_1E5DCE1EF90  category unknown
// body is Hex-Rays output, unmodified: 0021ef90.c
// RVA 0x21EF90  EA 0x1E5DCE1EF90  size 833
// name sub_1E5DCE1EF90
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCE1EF90(int a1, unsigned int *a2, float a3, unsigned int a4, unsigned int a5, _BYTE *a6)
{
  __int64 v6; // rdi
  bool v8; // r13
  float v10; // xmm7_4
  float v11; // xmm1_4
  int v12; // eax
  float v13; // xmm6_4
  _BYTE *v14; // rcx
  float v15; // xmm1_4
  int v16; // esi
  unsigned int v17; // ecx
  bool v18; // r15
  unsigned int v19; // ecx
  float v20; // xmm9_4
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // r8
  float v24; // xmm0_4
  float v25; // xmm6_4
  bool v26; // al
  __int64 v27; // rdx
  float v28; // xmm1_4
  unsigned int v29; // eax
  unsigned int v30; // ecx
  bool v31; // zf

  v6 = qword_1E5DD3EA8C8;
  v8 = (unsigned int)(a1 - 8) <= 1;
  v10 = a3;
  if ( a3 == 0.0 && a4 < a5 )
  {
    v11 = (float)(int)(a5 - a4);
    if ( v11 < 3.4028235e38 )
      v10 = v11 * *(float *)(qword_1E5DD3EA8C8 + 24148);
  }
  v12 = *(_DWORD *)(qword_1E5DD3EA8C8 + 16592);
  v13 = 0.0;
  v14 = a6;
  if ( v12 == 1 )
  {
    if ( *(float *)(qword_1E5DD3EA8C8 + 3656) >= -256000.0 && *(float *)(qword_1E5DD3EA8C8 + 3660) >= -256000.0 )
    {
      v15 = *(float *)(qword_1E5DD3EA8C8 + 108) * 0.5;
      if ( v15 < 0.0 )
        v15 = *(float *)(qword_1E5DD3EA8C8 + 108);
      if ( *(float *)(qword_1E5DD3EA8C8 + 14528) >= (float)(v15 * v15) )
      {
        v13 = *(float *)(qword_1E5DD3EA8C8 + 232);
        if ( *(_BYTE *)(qword_1E5DD3EA8C8 + 3686) )
          v13 = v13 * 0.0099999998;
        if ( *(_BYTE *)(qword_1E5DD3EA8C8 + 3685) )
          v13 = v13 * 10.0;
      }
    }
  }
  else if ( (unsigned int)(v12 - 2) <= 1 )
  {
    if ( v8 )
      v16 = sub_1E5DCE120C0(a6);
    else
      v16 = 0;
    v17 = 0x2000;
    if ( *(_DWORD *)(v6 + 19276) == 3 )
      v17 = 642;
    v18 = sub_1E5DCDD4210(v17, 0);
    v19 = 4096;
    if ( *(_DWORD *)(v6 + 19276) == 3 )
      v19 = 641;
    if ( sub_1E5DCDD4210(v19, 0) || !v18 )
      v20 = 1.0;
    else
      v20 = 10.0;
    v13 = sub_1E5DCDDA100(0).m128_f32[0] * v20;
    if ( v16 >= 0 )
    {
      if ( v16 >= 10 )
        v24 = sub_1E5DD168060(v22, v21, v23);
      else
        v24 = flt_1E5DD270B10[v16];
    }
    else
    {
      v24 = 1.1754944e-38;
    }
    v14 = a6;
    v10 = fmaxf(v10, v24);
  }
  v25 = v13 * v10;
  v26 = a4 < a5 && (*a2 >= a5 && v25 > 0.0 || *a2 <= a4 && v25 < 0.0);
  if ( *(_BYTE *)(v6 + 16564) || v26 )
  {
    *(_DWORD *)(v6 + 24144) = 0;
    *(_BYTE *)(v6 + 24141) = 0;
  }
  else if ( v25 != 0.0 )
  {
    *(_BYTE *)(v6 + 24141) = 1;
    *(float *)(v6 + 24144) = v25 + *(float *)(v6 + 24144);
  }
  if ( !*(_BYTE *)(v6 + 24141) )
    return 0;
  v27 = *a2 + (int)*(float *)(v6 + 24144);
  if ( v8 )
    LODWORD(v27) = sub_1E5DCE24A10(v14, v27, (unsigned int)v27);
  v28 = *(float *)(v6 + 24144);
  *(_BYTE *)(v6 + 24141) = 0;
  v29 = v27;
  *(float *)(v6 + 24144) = v28 - (float)(int)(v27 - *a2);
  v30 = *a2;
  if ( *a2 == (_DWORD)v27 )
    goto LABEL_61;
  if ( a4 >= a5 )
  {
LABEL_63:
    *a2 = v29;
    return 1;
  }
  if ( (unsigned int)v27 >= a4 && ((unsigned int)v27 <= v30 || v25 >= 0.0 || v8) )
  {
    if ( (unsigned int)v27 > a5 )
    {
LABEL_60:
      v29 = a5;
      goto LABEL_61;
    }
  }
  else
  {
    v29 = a4;
  }
  v31 = v30 == v29;
  if ( v30 <= v29 )
    goto LABEL_62;
  if ( v25 > 0.0 && !v8 )
    goto LABEL_60;
LABEL_61:
  v31 = v30 == v29;
LABEL_62:
  if ( !v31 )
    goto LABEL_63;
  return 0;
}

