// RVA 0x208a90  size 1740 B  kind function
// class -
// symbol sub_1E5DCE08A90  category unknown
// body is Hex-Rays output, unmodified: 00208a90.c
// RVA 0x208A90  EA 0x1E5DCE08A90  size 1740
// name sub_1E5DCE08A90
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE08A90(float *a1, int a2, char *a3, char *a4, int a5)
{
  __int64 v5; // rbx
  int v8; // r11d
  int v9; // ebp
  __int64 v10; // r12
  __int64 v11; // rsi
  __int64 v12; // rax
  int v13; // edx
  unsigned int v14; // ecx
  char v15; // r14
  unsigned __int8 v16; // r15
  bool v17; // al
  __int64 v18; // r11
  char v19; // cl
  bool v20; // al
  __int64 v21; // rax
  unsigned int v22; // r13d
  int v23; // esi
  int v24; // r14d
  __int64 v25; // r9
  signed int v26; // edx
  __int64 v27; // rcx
  __int64 v28; // rdx
  __int64 v29; // rcx
  int v30; // eax
  bool v31; // cl
  float v32; // xmm1_4
  char v33; // r14
  int v34; // eax
  float v35; // xmm0_4
  __int64 v36; // r11
  char v37; // r12
  bool v38; // si
  bool v39; // di
  char v40; // al
  char v43; // [rsp+78h] [rbp+10h]
  char v46; // [rsp+90h] [rbp+28h]

  v5 = qword_1E5DD3EA8C8;
  v8 = a5 | 1;
  if ( (a5 & 7) != 0 )
    v8 = a5;
  *(_BYTE *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 184LL) = 1;
  v9 = v8 | 0x20;
  v10 = *(_QWORD *)(v5 + 16456);
  v11 = *(_QWORD *)(v5 + 16464);
  v12 = 18876;
  if ( (v8 & 0x3F0) != 0 )
    v9 = v8;
  if ( *(_DWORD *)(v5 + 18872) != a2 )
    v12 = 18832;
  v13 = *(_DWORD *)(v12 + v5) | 0x200;
  if ( (v9 & 0x1000) == 0 )
    v13 = *(_DWORD *)(v12 + v5);
  v14 = v13 | 2;
  if ( (v9 & 0x400) == 0 )
    v14 = v13;
  v43 = v14;
  if ( (v9 & 0x800) != 0 && v11 && *(_QWORD *)(v11 + 888) == v10 )
  {
    v15 = 1;
    *(_QWORD *)(v5 + 16464) = v10;
  }
  else
  {
    v15 = 0;
  }
  v16 = 0;
  v17 = sub_1E5DCDCA670((__int64)a1, a2, v14);
  v18 = 0;
  v19 = v17;
  v46 = v17;
  if ( *(_BYTE *)(v5 + 19760) && (v9 & 0x200) != 0 && (*(_BYTE *)(v5 + 19764) & 4) == 0 )
  {
    v20 = sub_1E5DCDCA450(128);
    v18 = 0;
    if ( !v20 )
    {
LABEL_26:
      v19 = v46;
      goto LABEL_27;
    }
    v21 = qword_1E5DD3EA8C8;
    v19 = 1;
    v46 = 1;
    *(_DWORD *)(qword_1E5DD3EA8C8 + 16532) = a2;
    *(_BYTE *)(v21 + 16540) = 0;
    if ( a2 && *(_DWORD *)(v21 + 16536) != a2 )
      *(_QWORD *)(v21 + 16544) = 0;
    if ( (float)(*(float *)(v5 + 16544) - *(float *)(v5 + 24)) <= 0.69999999 && *(float *)(v5 + 16544) >= 0.69999999 )
    {
      *(_DWORD *)(v5 + 19880) = a2;
      v16 = 1;
      sub_1E5DCDD2B30(v10, 0);
      v18 = 0;
      goto LABEL_26;
    }
  }
LABEL_27:
  if ( v15 )
    *(_QWORD *)(v5 + 16464) = v11;
  v22 = a2;
  if ( (v9 & 0x200000) != 0 )
    v22 = 0;
  if ( v19 )
  {
    v23 = -1;
    v24 = -1;
    if ( (v9 & 1) != 0 )
    {
      v23 = sub_1E5DCDD44B0(0, v22, 0) - 1;
      if ( *(_BYTE *)(qword_1E5DD3EA8C8 + 14470) )
      {
        if ( sub_1E5DCDD63B0(0x28Fu, v22) )
          v24 = v18;
      }
    }
    if ( (v9 & 2) != 0 )
    {
      if ( sub_1E5DCDD44B0(1, v22, 0) && v23 == -1 )
        v23 = 1;
      if ( *(_BYTE *)(qword_1E5DD3EA8C8 + 14471) && sub_1E5DCDD63B0(0x290u, v22) && v24 == -1 )
        v24 = 1;
    }
    if ( (v9 & 4) != 0 )
    {
      if ( sub_1E5DCDD44B0(2, v22, 0) && v23 == -1 )
        v23 = 2;
      if ( *(_BYTE *)(qword_1E5DD3EA8C8 + 14472) && sub_1E5DCDD63B0(0x291u, v22) && v24 == -1 )
        v24 = 2;
    }
    if ( (v9 & 0x10000) != 0 && (*(_BYTE *)(v5 + 3684) || *(_BYTE *)(v5 + 3685) || *(_BYTE *)(v5 + 3686)) )
      goto LABEL_88;
    if ( v23 != -1 && *(_DWORD *)(v5 + 16552) != a2 )
    {
      if ( (v9 & 0x100000) == 0 )
      {
        v25 = qword_1E5DD3EA8C8;
        v26 = v23 + 655;
        if ( ((v23 + 655) & 0xF800) != 0 )
          v26 = sub_1E5DCDC5A80(qword_1E5DD3EA8C8, v26);
        v27 = 3LL * v26;
        *(_DWORD *)(v25 + 4 * v27 + 10484) = a2;
        *(_DWORD *)(v25 + 4 * v27 + 10480) = a2;
        *(_WORD *)(v25 + 4 * v27 + 10488) = 0;
      }
      if ( (v9 & 0x60) != 0 )
      {
        sub_1E5DCDCA250(a2, v10);
        *(_DWORD *)(v5 + 16596) = v23;
        if ( (v9 & 0x40000) == 0 )
          sub_1E5DCDD8F90(a2, v10);
        sub_1E5DCDD2B30(v10, 0);
        v18 = 0;
      }
      if ( (v9 & 0x10) != 0 || (v9 & 0x100) != 0 && *(_WORD *)(v5 + 2LL * v23 + 14450) == 2 )
      {
        v28 = v10;
        v16 = 1;
        if ( (v9 & 0x20000) != 0 )
          v28 = v18;
        else
          LODWORD(v18) = a2;
        sub_1E5DCDCA250(v18, v28);
        if ( (v9 & 0x40000) == 0 )
          sub_1E5DCDD8F90(a2, v10);
        *(_DWORD *)(v5 + 16596) = v23;
        sub_1E5DCDD2B30(v10, 0);
      }
    }
    if ( (v9 & 0x80u) != 0 && v24 != -1 )
    {
      if ( (v43 & 2) == 0 || *(float *)(v5 + 4LL * v24 + 14508) < *(float *)(v5 + 112) )
        v16 = 1;
      if ( (v9 & 0x40000) == 0 )
        sub_1E5DCDD8F90(a2, v10);
      sub_1E5DCDCA250(0, 0);
    }
    if ( *(_DWORD *)(v5 + 16552) != a2
      || (v43 & 2) == 0
      || (v29 = *(int *)(v5 + 16596), *(float *)(v5 + 4 * v29 + 14488) <= 0.0)
      || !sub_1E5DCDD44B0(v29, v22, 1) )
    {
LABEL_88:
      if ( !v16 )
      {
LABEL_90:
        v19 = v46;
        goto LABEL_91;
      }
    }
    else
    {
      v16 = 1;
    }
    *(_BYTE *)(v5 + 19298) = 1;
    goto LABEL_90;
  }
LABEL_91:
  if ( *(_DWORD *)(v5 + 19232) == a2 && !*(_BYTE *)(v5 + 19298) )
  {
    if ( *(_BYTE *)(v5 + 19299) )
    {
      v30 = *(_DWORD *)(v5 + 16552);
      if ( !v30 || v30 == a2 || v30 == *(_DWORD *)(v10 + 124) )
      {
        if ( (v9 & 0x80000) == 0 )
          v19 = 1;
        v46 = v19;
      }
    }
  }
  if ( *(_DWORD *)(v5 + 19244) == a2 )
  {
    v31 = *(_DWORD *)(v5 + 19248) == a2;
    if ( *(_DWORD *)(v5 + 19248) != a2 && (v43 & 2) != 0 )
    {
      v32 = fmaxf(
              fmaxf(*(float *)(qword_1E5DD3EA8C8 + 12080), *(float *)(qword_1E5DD3EA8C8 + 12096)),
              *(float *)(qword_1E5DD3EA8C8 + 13872));
      v31 = (int)sub_1E5DCDD3CB0(v32 - *(float *)(v5 + 24), v32, *(float *)(v5 + 112), *(float *)(v5 + 116)) > 0;
    }
    if ( *(_DWORD *)(v5 + 19240) == a2 || v31 )
    {
      v16 = 1;
      sub_1E5DCDCA250(a2, v10);
      *(_DWORD *)(v5 + 16592) = *(_DWORD *)(v5 + 19276);
      if ( (v9 & 0x40000) == 0 )
        sub_1E5DCDD8F90(a2, v10);
    }
  }
  v33 = 0;
  if ( *(_DWORD *)(v5 + 16552) == a2 )
  {
    v34 = *(_DWORD *)(v5 + 16592);
    if ( v34 == 1 )
    {
      if ( *(_BYTE *)(v5 + 16564) )
      {
        v35 = *(float *)(v5 + 3656) - *a1;
        *(float *)(v5 + 16576) = *(float *)(v5 + 3660) - a1[1];
        *(float *)(v5 + 16572) = v35;
      }
      v36 = *(int *)(v5 + 16596);
      if ( (_DWORD)v36 == -1 )
      {
        sub_1E5DCDCA250(0, 0);
        v37 = v46;
      }
      else if ( *(_BYTE *)(v36 + qword_1E5DD3EA8C8 + 3664) && sub_1E5DCDD63B0(v36 + 655, v22) )
      {
        v37 = v46;
        v33 = 1;
      }
      else
      {
        v37 = v46;
        if ( (v46 && (v9 & 0x20) != 0 || (v9 & 0x40) != 0) && !*(_BYTE *)(v5 + 19760) )
        {
          v38 = (v9 & 0x100) != 0 && *(_BYTE *)(v36 + v5 + 14470) && *(_WORD *)(v5 + 2 * v36 + 14460) == 2;
          v39 = (v43 & 2) != 0 && *(float *)(v5 + 4 * v36 + 14508) >= *(float *)(v5 + 112);
          v40 = sub_1E5DCDD63B0(v36 + 655, v22);
          if ( !v38 && !v39 && v40 )
            v16 = 1;
        }
        sub_1E5DCDCA250(0, 0);
      }
      if ( (v9 & 0x40000) == 0 )
        *(_BYTE *)(v5 + 19298) = 1;
    }
    else
    {
      if ( (unsigned int)(v34 - 2) <= 1 && *(_DWORD *)(v5 + 19244) != a2 )
        sub_1E5DCDCA250(0, 0);
      v37 = v46;
    }
    if ( v16 )
      *(_BYTE *)(v5 + 16567) = 1;
  }
  else
  {
    v37 = v46;
  }
  if ( a3 )
    *a3 = v37;
  if ( a4 )
    *a4 = v33;
  return v16;
}

