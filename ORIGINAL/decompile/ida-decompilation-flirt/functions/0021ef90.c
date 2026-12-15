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
  float v21; // xmm0_4
  float v22; // xmm6_4
  bool v23; // al
  __int64 v24; // rdx
  float v25; // xmm1_4
  unsigned int v26; // eax
  unsigned int v27; // ecx
  bool v28; // zf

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
        v21 = powf(10.0, (float)-v16);
      else
        v21 = flt_1E5DD270B10[v16];
    }
    else
    {
      v21 = 1.1754944e-38;
    }
    v14 = a6;
    v10 = fmaxf(v10, v21);
  }
  v22 = v13 * v10;
  v23 = a4 < a5 && (*a2 >= a5 && v22 > 0.0 || *a2 <= a4 && v22 < 0.0);
  if ( *(_BYTE *)(v6 + 16564) || v23 )
  {
    *(_DWORD *)(v6 + 24144) = 0;
    *(_BYTE *)(v6 + 24141) = 0;
  }
  else if ( v22 != 0.0 )
  {
    *(_BYTE *)(v6 + 24141) = 1;
    *(float *)(v6 + 24144) = v22 + *(float *)(v6 + 24144);
  }
  if ( !*(_BYTE *)(v6 + 24141) )
    return 0;
  v24 = *a2 + (int)*(float *)(v6 + 24144);
  if ( v8 )
    LODWORD(v24) = sub_1E5DCE24A10(v14, v24, (unsigned int)v24);
  v25 = *(float *)(v6 + 24144);
  *(_BYTE *)(v6 + 24141) = 0;
  v26 = v24;
  *(float *)(v6 + 24144) = v25 - (float)(int)(v24 - *a2);
  v27 = *a2;
  if ( *a2 == (_DWORD)v24 )
    goto LABEL_61;
  if ( a4 >= a5 )
  {
LABEL_63:
    *a2 = v26;
    return 1;
  }
  if ( (unsigned int)v24 >= a4 && ((unsigned int)v24 <= v27 || v22 >= 0.0 || v8) )
  {
    if ( (unsigned int)v24 > a5 )
    {
LABEL_60:
      v26 = a5;
      goto LABEL_61;
    }
  }
  else
  {
    v26 = a4;
  }
  v28 = v27 == v26;
  if ( v27 <= v26 )
    goto LABEL_62;
  if ( v22 > 0.0 && !v8 )
    goto LABEL_60;
LABEL_61:
  v28 = v27 == v26;
LABEL_62:
  if ( !v28 )
    goto LABEL_63;
  return 0;
}

