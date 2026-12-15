// RVA 0x21f9a0  size 880 B  kind function
// class -
// symbol sub_1E5DCE1F9A0  category unknown
// body is Hex-Rays output, unmodified: 0021f9a0.c
// RVA 0x21F9A0  EA 0x1E5DCE1F9A0  size 880
// name sub_1E5DCE1F9A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCE1F9A0(int a1, float *a2, float a3, float a4, float a5, _BYTE *a6)
{
  __int64 v6; // rdi
  float v8; // xmm7_4
  bool v9; // r15
  int v10; // eax
  float v11; // xmm6_4
  float v12; // xmm1_4
  int v13; // esi
  unsigned int v14; // ecx
  bool v15; // r14
  unsigned int v16; // ecx
  float v17; // xmm9_4
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // r8
  float v21; // xmm0_4
  float v22; // xmm6_4
  bool v23; // al
  float v24; // xmm2_4
  double v25; // xmm0_8
  float v26; // xmm0_4

  v6 = qword_1E5DD3EA8C8;
  v8 = a3;
  v9 = (unsigned int)(a1 - 8) <= 1;
  if ( a3 == 0.0 && a5 > a4 && (float)(a5 - a4) < 3.4028235e38 )
    v8 = (float)(a5 - a4) * *(float *)(qword_1E5DD3EA8C8 + 24148);
  v10 = *(_DWORD *)(qword_1E5DD3EA8C8 + 16592);
  v11 = 0.0;
  if ( v10 == 1 )
  {
    if ( *(float *)(qword_1E5DD3EA8C8 + 3656) >= -256000.0 && *(float *)(qword_1E5DD3EA8C8 + 3660) >= -256000.0 )
    {
      v12 = *(float *)(qword_1E5DD3EA8C8 + 108) * 0.5;
      if ( v12 < 0.0 )
        v12 = *(float *)(qword_1E5DD3EA8C8 + 108);
      if ( *(float *)(qword_1E5DD3EA8C8 + 14528) >= (float)(v12 * v12) )
      {
        v11 = *(float *)(qword_1E5DD3EA8C8 + 232);
        if ( *(_BYTE *)(qword_1E5DD3EA8C8 + 3686) )
          v11 = v11 * 0.0099999998;
        if ( *(_BYTE *)(qword_1E5DD3EA8C8 + 3685) )
          v11 = v11 * 10.0;
      }
    }
  }
  else if ( (unsigned int)(v10 - 2) <= 1 )
  {
    if ( (unsigned int)(a1 - 8) > 1 )
      v13 = 0;
    else
      v13 = sub_1E5DCE120C0(a6);
    v14 = 0x2000;
    if ( *(_DWORD *)(v6 + 19276) == 3 )
      v14 = 642;
    v15 = sub_1E5DCDD4210(v14, 0);
    v16 = 4096;
    if ( *(_DWORD *)(v6 + 19276) == 3 )
      v16 = 641;
    if ( sub_1E5DCDD4210(v16, 0) || !v15 )
      v17 = 1.0;
    else
      v17 = 10.0;
    v11 = sub_1E5DCDDA100(0).m128_f32[0] * v17;
    if ( v13 >= 0 )
    {
      if ( v13 >= 10 )
        v21 = sub_1E5DD168060(v19, v18, v20);
      else
        v21 = flt_1E5DD270B10[v13];
    }
    else
    {
      v21 = 1.1754944e-38;
    }
    v8 = fmaxf(v8, v21);
  }
  v22 = v11 * v8;
  v23 = a5 > a4 && (*a2 >= a5 && v22 > 0.0 || a4 >= *a2 && v22 < 0.0);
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
  v24 = *a2 + *(float *)(v6 + 24144);
  if ( v9 )
  {
    v25 = sub_1E5DCE26060(a6);
    v24 = *(float *)&v25;
  }
  *(_BYTE *)(v6 + 24141) = 0;
  *(float *)(v6 + 24144) = *(float *)(v6 + 24144) - (float)(v24 - *a2);
  if ( v24 == 0.0 )
    v24 = 0.0;
  v26 = *a2;
  if ( *a2 == v24 )
    return 0;
  if ( a5 > a4 )
  {
    if ( a4 > v24 || v24 > v26 && v22 < 0.0 && !v9 )
      v24 = a4;
    if ( v24 > a5 || v26 > v24 && v22 > 0.0 && !v9 )
      v24 = a5;
  }
  if ( v26 == v24 )
    return 0;
  *a2 = v24;
  return 1;
}

