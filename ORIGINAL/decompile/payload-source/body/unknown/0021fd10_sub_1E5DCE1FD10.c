// RVA 0x21fd10  size 914 B  kind function
// class -
// symbol sub_1E5DCE1FD10  category unknown
// body is Hex-Rays output, unmodified: 0021fd10.c
// RVA 0x21FD10  EA 0x1E5DCE1FD10  size 914
// name sub_1E5DCE1FD10
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCE1FD10(int a1, double *a2, float a3, double a4, double a5, _BYTE *a6)
{
  __int64 v6; // rdi
  float v9; // xmm7_4
  bool v10; // r12
  bool v11; // r15
  int v12; // eax
  float v13; // xmm6_4
  float v14; // xmm1_4
  int v15; // esi
  unsigned int v16; // ecx
  bool v17; // bp
  unsigned int v18; // ecx
  float v19; // xmm9_4
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // r8
  float v23; // xmm0_4
  float v24; // xmm6_4
  bool v25; // al
  double v26; // xmm3_8
  float v27; // xmm2_4
  float v28; // xmm1_4
  double v29; // xmm0_8

  v6 = qword_1E5DD3EA8C8;
  v9 = a3;
  v10 = a5 > a4;
  v11 = (unsigned int)(a1 - 8) <= 1;
  if ( a3 == 0.0 && a5 > a4 && a5 - a4 < 3.402823466385289e38 )
    v9 = *(float *)(qword_1E5DD3EA8C8 + 24148) * (a5 - a4);
  v12 = *(_DWORD *)(qword_1E5DD3EA8C8 + 16592);
  v13 = 0.0;
  if ( v12 == 1 )
  {
    if ( *(float *)(qword_1E5DD3EA8C8 + 3656) >= -256000.0 && *(float *)(qword_1E5DD3EA8C8 + 3660) >= -256000.0 )
    {
      v14 = *(float *)(qword_1E5DD3EA8C8 + 108) * 0.5;
      if ( v14 < 0.0 )
        v14 = *(float *)(qword_1E5DD3EA8C8 + 108);
      if ( *(float *)(qword_1E5DD3EA8C8 + 14528) >= (float)(v14 * v14) )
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
    if ( (unsigned int)(a1 - 8) > 1 )
      v15 = 0;
    else
      v15 = sub_1E5DCE120C0(a6);
    v16 = 0x2000;
    if ( *(_DWORD *)(v6 + 19276) == 3 )
      v16 = 642;
    v17 = sub_1E5DCDD4210(v16, 0);
    v18 = 4096;
    if ( *(_DWORD *)(v6 + 19276) == 3 )
      v18 = 641;
    if ( sub_1E5DCDD4210(v18, 0) || !v17 )
      v19 = 1.0;
    else
      v19 = 10.0;
    v13 = sub_1E5DCDDA100(0).m128_f32[0] * v19;
    if ( v15 >= 0 )
    {
      if ( v15 >= 10 )
        v23 = sub_1E5DD168060(v21, v20, v22);
      else
        v23 = flt_1E5DD270B10[v15];
    }
    else
    {
      v23 = 1.1754944e-38;
    }
    v9 = fmaxf(v9, v23);
  }
  v24 = v13 * v9;
  v25 = a5 > a4 && (*a2 >= a5 && v24 > 0.0 || a4 >= *a2 && v24 < 0.0);
  if ( *(_BYTE *)(v6 + 16564) || v25 )
  {
    *(_DWORD *)(v6 + 24144) = 0;
    *(_BYTE *)(v6 + 24141) = 0;
  }
  else if ( v24 != 0.0 )
  {
    *(_BYTE *)(v6 + 24141) = 1;
    *(float *)(v6 + 24144) = v24 + *(float *)(v6 + 24144);
  }
  if ( !*(_BYTE *)(v6 + 24141) )
    return 0;
  v26 = *(float *)(v6 + 24144) + *a2;
  if ( v11 )
    v26 = sub_1E5DCE26760(a6);
  v27 = *(float *)(v6 + 24144);
  *(_BYTE *)(v6 + 24141) = 0;
  v28 = v26 - *a2;
  *(float *)(v6 + 24144) = v27 - v28;
  if ( v26 == 0.0 )
    v26 = 0.0;
  v29 = *a2;
  if ( *a2 == v26 )
    return 0;
  if ( v10 )
  {
    if ( a4 > v26 || v26 > v29 && v24 < 0.0 && !v11 )
      v26 = a4;
    if ( v26 > a5 || v29 > v26 && v24 > 0.0 && !v11 )
      v26 = a5;
  }
  if ( v29 == v26 )
    return 0;
  *a2 = v26;
  return 1;
}

