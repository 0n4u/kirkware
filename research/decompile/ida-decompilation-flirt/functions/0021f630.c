// RVA 0x21F630  EA 0x1E5DCE1F630  size 870
// name sub_1E5DCE1F630
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCE1F630(
        int a1,
        unsigned __int64 *a2,
        float a3,
        unsigned __int64 a4,
        unsigned __int64 a5,
        _BYTE *a6)
{
  __int64 v6; // rdi
  bool v8; // r13
  float v10; // xmm7_4
  int v11; // ecx
  float v12; // xmm1_4
  unsigned __int64 v13; // rax
  int v14; // eax
  float v15; // xmm6_4
  _BYTE *v16; // rcx
  float v17; // xmm1_4
  int v18; // esi
  unsigned int v19; // ecx
  bool v20; // r15
  unsigned int v21; // ecx
  float v22; // xmm9_4
  float v23; // xmm0_4
  float v24; // xmm6_4
  bool v25; // al
  unsigned __int64 v26; // rdx
  float v27; // xmm1_4
  unsigned __int64 v28; // rax
  unsigned __int64 v29; // rcx
  bool v30; // zf

  v6 = qword_1E5DD3EA8C8;
  v8 = (unsigned int)(a1 - 8) <= 1;
  v10 = a3;
  if ( a3 == 0.0 && a4 < a5 )
  {
    v11 = a5 - a4;
    if ( (__int64)(a5 - a4) < 0 )
    {
      v13 = v11 & 1 | ((a5 - a4) >> 1);
      v12 = (float)(int)v13 + (float)(int)v13;
    }
    else
    {
      v12 = (float)v11;
    }
    if ( v12 < 3.4028235e38 )
      v10 = v12 * *(float *)(qword_1E5DD3EA8C8 + 24148);
  }
  v14 = *(_DWORD *)(qword_1E5DD3EA8C8 + 16592);
  v15 = 0.0;
  v16 = a6;
  if ( v14 == 1 )
  {
    if ( *(float *)(qword_1E5DD3EA8C8 + 3656) >= -256000.0 && *(float *)(qword_1E5DD3EA8C8 + 3660) >= -256000.0 )
    {
      v17 = *(float *)(qword_1E5DD3EA8C8 + 108) * 0.5;
      if ( v17 < 0.0 )
        v17 = *(float *)(qword_1E5DD3EA8C8 + 108);
      if ( *(float *)(qword_1E5DD3EA8C8 + 14528) >= (float)(v17 * v17) )
      {
        v15 = *(float *)(qword_1E5DD3EA8C8 + 232);
        if ( *(_BYTE *)(qword_1E5DD3EA8C8 + 3686) )
          v15 = v15 * 0.0099999998;
        if ( *(_BYTE *)(qword_1E5DD3EA8C8 + 3685) )
          v15 = v15 * 10.0;
      }
    }
  }
  else if ( (unsigned int)(v14 - 2) <= 1 )
  {
    if ( v8 )
      v18 = sub_1E5DCE120C0(a6);
    else
      v18 = 0;
    v19 = 0x2000;
    if ( *(_DWORD *)(v6 + 19276) == 3 )
      v19 = 642;
    v20 = sub_1E5DCDD4210(v19, 0);
    v21 = 4096;
    if ( *(_DWORD *)(v6 + 19276) == 3 )
      v21 = 641;
    if ( sub_1E5DCDD4210(v21, 0) || !v20 )
      v22 = 1.0;
    else
      v22 = 10.0;
    v15 = sub_1E5DCDDA100(0).m128_f32[0] * v22;
    if ( v18 >= 0 )
    {
      if ( v18 >= 10 )
        v23 = powf(10.0, (float)-v18);
      else
        v23 = flt_1E5DD270B10[v18];
    }
    else
    {
      v23 = 1.1754944e-38;
    }
    v16 = a6;
    v10 = fmaxf(v10, v23);
  }
  v24 = v15 * v10;
  v25 = a4 < a5 && (*a2 >= a5 && v24 > 0.0 || *a2 <= a4 && v24 < 0.0);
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
  v26 = *a2 + (unsigned int)(int)*(float *)(v6 + 24144);
  if ( v8 )
    v26 = sub_1E5DCE25A10(v16, v26, *a2 + (unsigned int)(int)*(float *)(v6 + 24144));
  v27 = *(float *)(v6 + 24144);
  *(_BYTE *)(v6 + 24141) = 0;
  v28 = v26;
  *(float *)(v6 + 24144) = v27 - (float)((int)v26 - *(_DWORD *)a2);
  v29 = *a2;
  if ( *a2 == v26 )
    goto LABEL_64;
  if ( a4 >= a5 )
  {
LABEL_66:
    *a2 = v28;
    return 1;
  }
  if ( v26 >= a4 && (v26 <= v29 || v24 >= 0.0 || v8) )
  {
    if ( v26 > a5 )
    {
LABEL_63:
      v28 = a5;
      goto LABEL_64;
    }
  }
  else
  {
    v28 = a4;
  }
  v30 = v29 == v28;
  if ( v29 <= v28 )
    goto LABEL_65;
  if ( v24 > 0.0 && !v8 )
    goto LABEL_63;
LABEL_64:
  v30 = v29 == v28;
LABEL_65:
  if ( !v30 )
    goto LABEL_66;
  return 0;
}

