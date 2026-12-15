// RVA 0x1dc1c0  size 2304 B  kind function
// class -
// symbol sub_1E5DCDDC1C0  category unclassified
// body is Hex-Rays output, unmodified: 001dc1c0.c
// RVA 0x1DC1C0  EA 0x1E5DCDDC1C0  size 2304
// name sub_1E5DCDDC1C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void sub_1E5DCDDC1C0()
{
  __int64 v0; // rsi
  __int64 v1; // rdi
  int v2; // eax
  __int64 v3; // rdx
  __int64 *v4; // r8
  __int64 v5; // rbp
  bool v6; // cf
  float v7; // xmm1_4
  char *v8; // rdx
  unsigned int v9; // ebx
  unsigned __int8 v10; // r8
  __int64 v11; // rax
  int v12; // r13d
  unsigned int v13; // ebx
  __int64 v14; // rsi
  bool v15; // r14
  char v16; // r13
  unsigned int v17; // ecx
  bool v18; // al
  unsigned __int8 v19; // r15
  unsigned int v20; // ecx
  bool v21; // al
  char v22; // r12
  char v23; // r14
  unsigned __int8 v24; // bp
  __int64 v25; // rax
  __int64 v26; // rax
  int v27; // eax
  __int64 v28; // rax
  bool v29; // zf
  float v30; // xmm0_4
  float v31; // xmm5_4
  float v32; // xmm0_4
  float v33; // xmm1_4
  float v34; // xmm7_4
  BOOL v35; // ebx
  bool v36; // al
  __int16 v37; // cx
  __int16 v38; // dx
  float v39; // xmm0_4
  unsigned __int16 v40; // dx
  float v41; // xmm5_4
  __int64 v42; // rbx
  char v43; // r10
  float *v44; // rax
  char v45; // cl
  float *v46; // rax
  char v47; // al
  int v48; // edx
  __int64 v49; // rax
  int v50; // eax
  float v51; // xmm2_4
  float v52; // xmm3_4
  float v53; // xmm1_4
  float v54; // xmm0_4
  float v55; // xmm0_4
  float v56; // xmm1_4
  float v57; // xmm0_4
  float v58; // xmm7_4
  float v59; // xmm5_4
  __int64 v60; // rcx
  float v61; // xmm1_4
  float v62; // xmm5_4
  float v63; // xmm4_4
  __int64 v64; // rax
  __int64 v65; // rax
  __int64 v66; // r8
  __int64 v67; // rbx
  __int64 v68; // rbx
  __int64 *i; // rcx
  __int64 v70; // rsi
  __int64 v71; // rax
  int v72; // ecx
  __int64 v73; // rax
  float v74; // [rsp+80h] [rbp+8h] BYREF
  float v75; // [rsp+84h] [rbp+Ch]
  int v76; // [rsp+88h] [rbp+10h]
  __int64 v77; // [rsp+90h] [rbp+18h]

  v0 = qword_1E5DD3EA8C8;
  v1 = qword_1E5DD3EA8C8;
  v2 = *(_DWORD *)(qword_1E5DD3EA8C8 + 19152) - 1;
  v77 = 0;
  LOBYTE(v76) = 0;
  if ( v2 < 0 )
  {
LABEL_6:
    v5 = 0;
  }
  else
  {
    v3 = v2;
    v4 = (__int64 *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 19160) + 8LL + 56LL * v2);
    while ( 1 )
    {
      v5 = *v4;
      if ( *v4 )
      {
        if ( (*(_DWORD *)(v5 + 20) & 0x8000000) != 0 )
          break;
      }
      v4 -= 7;
      if ( --v3 < 0 )
        goto LABEL_6;
    }
    *(_QWORD *)(qword_1E5DD3EA8C8 + 19704) = 0;
  }
  if ( *(_QWORD *)(v0 + 19712) )
  {
    if ( !*(_QWORD *)(v0 + 19704) )
    {
      v6 = *(float *)(v0 + 19756) > 0.0;
      v7 = fmaxf(*(float *)(v0 + 19732) - (float)(*(float *)(v0 + 24) * 10.0), 0.0);
      *(float *)(v0 + 19732) = v7;
      if ( !v6 && v7 <= 0.0 )
        *(_QWORD *)(v0 + 19712) = 0;
    }
  }
  v8 = "##NavUpdateWindowing";
  v9 = -1;
  v10 = 35;
  do
  {
    if ( v10 == 35 && *v8 == 35 && v8[1] == 35 )
      v9 = -1;
    v11 = v10;
    v10 = *v8++;
    v9 = dword_1E5DD256440[v11 ^ (unsigned __int8)v9] ^ (v9 >> 8);
  }
  while ( v10 );
  v12 = *(_DWORD *)(v1 + 8);
  v13 = ~v9;
  v14 = qword_1E5DD3EA8C8;
  v15 = (v12 & 2) != 0 && (*(_BYTE *)(v1 + 12) & 1) != 0;
  v16 = v12 & 1;
  if ( !v5
    && (v17 = *(_DWORD *)(v1 + 19696)) != 0
    && (v18 = sub_1E5DCDD6480(v17, v13, 4097), v14 = qword_1E5DD3EA8C8, v18) )
  {
    v19 = 1;
  }
  else
  {
    v19 = 0;
    if ( v5 )
      goto LABEL_31;
  }
  v20 = *(_DWORD *)(v1 + 19700);
  if ( v20 )
  {
    v21 = sub_1E5DCDD6480(v20, v13, 4097);
    v14 = qword_1E5DD3EA8C8;
    if ( v21 )
    {
      v22 = 1;
      goto LABEL_32;
    }
  }
LABEL_31:
  v22 = 0;
  if ( v5 )
    goto LABEL_36;
LABEL_32:
  if ( !v15 || *(_QWORD *)(v1 + 19704) || !sub_1E5DCDD4290(0x279u, 0, 0) )
  {
LABEL_36:
    v23 = 0;
    if ( v5 )
      goto LABEL_41;
    goto LABEL_37;
  }
  v23 = 1;
LABEL_37:
  if ( !*(_QWORD *)(v1 + 19704) && (v19 || v22) )
  {
    v24 = 1;
    goto LABEL_42;
  }
LABEL_41:
  v24 = 0;
LABEL_42:
  if ( v23 || v24 )
  {
    v25 = *(_QWORD *)(v1 + 19224);
    if ( v25 || (v25 = sub_1E5DCDDC040(*(_DWORD *)(v1 + 16376) - 1, -2147483647, -1)) != 0 )
    {
      v26 = *(_QWORD *)(v25 + 888);
      *(_QWORD *)(v1 + 19712) = v26;
      *(_QWORD *)(v1 + 19704) = v26;
      *(_QWORD *)(v1 + 19728) = 0;
      *(_QWORD *)(v1 + 19748) = 0;
      *(_QWORD *)(v1 + 19740) = 0;
      *(_BYTE *)(v1 + 19736) = v23;
      *(_DWORD *)(v1 + 19276) = (v24 ^ 1) + 2;
      if ( v19 || v22 )
      {
        v27 = *(_DWORD *)(v1 + 19696) | *(_DWORD *)(v1 + 19700);
        if ( (v27 & 0x1000) != 0 )
        {
          *(_DWORD *)(v14 + 18428) = v13;
          *(_DWORD *)(v14 + 18424) = v13;
          *(_WORD *)(v14 + 18432) = 0;
        }
        if ( (v27 & 0x2000) != 0 )
        {
          *(_DWORD *)(v14 + 18440) = v13;
          *(_DWORD *)(v14 + 18436) = v13;
          *(_WORD *)(v14 + 18444) = 0;
        }
        if ( (v27 & 0x4000) != 0 )
        {
          *(_DWORD *)(v14 + 18452) = v13;
          *(_DWORD *)(v14 + 18448) = v13;
          *(_WORD *)(v14 + 18456) = 0;
        }
        if ( (v27 & 0x8000) != 0 )
        {
          *(_DWORD *)(v14 + 18464) = v13;
          *(_DWORD *)(v14 + 18460) = v13;
          *(_WORD *)(v14 + 18468) = 0;
        }
        if ( (v27 & 0x800) != 0 )
        {
          v28 = 18424;
          if ( *(_BYTE *)(v14 + 89) )
            v28 = 18460;
          *(_DWORD *)(v28 + v14 + 4) = v13;
          *(_DWORD *)(v28 + v14) = v13;
          *(_WORD *)(v28 + v14 + 8) = 0;
        }
      }
    }
  }
  v29 = *(_QWORD *)(v1 + 19704) == 0;
  v30 = *(float *)(v1 + 24) + *(float *)(v1 + 19728);
  v31 = 1.0;
  *(float *)(v1 + 19728) = v30;
  if ( v29 )
    goto LABEL_88;
  if ( *(_DWORD *)(v1 + 19276) == 3 )
  {
    v32 = (float)(v30 - 0.2) / 0.050000001;
    if ( v32 >= 0.0 )
      v33 = fminf(1.0, v32);
    else
      v33 = 0.0;
    v34 = fmaxf(*(float *)(v1 + 19732), v33);
    *(float *)(v1 + 19732) = v34;
    v35 = sub_1E5DCDD4290(0x282u, 0, 1);
    v36 = sub_1E5DCDD4290(0x281u, 0, 1);
    if ( v36 != v35 )
    {
      sub_1E5DCDDC0D0(v36 - v35);
      *(_DWORD *)(v1 + 19732) = 1065353216;
      v34 = v31;
    }
    if ( !*(_BYTE *)(v14 + 13820) || *(_BYTE *)(v14 + 18084) )
    {
      v29 = ((v31 > v34) & *(_BYTE *)(v1 + 19736)) == 0;
      *(_BYTE *)(v1 + 19736) &= v31 > v34;
      if ( v29 )
      {
        v77 = *(_QWORD *)(v1 + 19704);
      }
      else if ( *(_QWORD *)(v1 + 19224) )
      {
        LOBYTE(v76) = 1;
      }
      *(_QWORD *)(v1 + 19704) = 0;
    }
  }
  if ( !*(_QWORD *)(v1 + 19704) || *(_DWORD *)(v1 + 19276) != 2 )
    goto LABEL_88;
  v37 = -2048;
  if ( *(_DWORD *)(v1 + 19696) )
    v37 = *(_DWORD *)(v1 + 19696);
  v38 = -2048;
  if ( *(_DWORD *)(v1 + 19700) )
    v38 = *(_DWORD *)(v1 + 19700);
  v39 = (float)(*(float *)(v1 + 19728) - 0.2) / 0.050000001;
  v40 = v37 & v38;
  if ( v39 >= 0.0 )
    v41 = fminf(v31, v39);
  else
    v41 = 0.0;
  *(float *)(v1 + 19732) = fmaxf(*(float *)(v1 + 19732), v41);
  if ( v19 || v22 )
  {
    sub_1E5DCDDC0D0(2 * (v19 ^ 1) - 1);
    goto LABEL_88;
  }
  if ( (v40 & (unsigned __int16)*(_DWORD *)(v1 + 3688) & 0xF800) == (v40 & 0xF800) )
  {
LABEL_88:
    v42 = v77;
    goto LABEL_89;
  }
  v42 = *(_QWORD *)(v1 + 19704);
LABEL_89:
  if ( v16 && sub_1E5DCDD4290(0x4000u, 0xFFFFFFFF, 0) )
  {
    *(_BYTE *)(v1 + 19736) = 1;
    *(_DWORD *)(v1 + 19276) = 2;
  }
  if ( *(_BYTE *)(v1 + 19736) && *(_DWORD *)(v1 + 19276) == 2 )
  {
    if ( *(int *)(v1 + 14560) > 0
      || *(_BYTE *)(v1 + 3684)
      || *(_BYTE *)(v1 + 3685)
      || *(_BYTE *)(v1 + 3687)
      || *(_DWORD *)(v14 + 18448) != -1 )
    {
      *(_BYTE *)(v1 + 19736) = 0;
    }
    if ( sub_1E5DCDD43A0() && v43 && (!*(_DWORD *)(v1 + 16552) || *(_BYTE *)(v1 + 16565)) )
    {
      v44 = (float *)(v1 + 14352);
      if ( v1 == -14352 )
        v44 = (float *)(v14 + 3656);
      v45 = *v44 >= -256000.0 && v44[1] >= -256000.0;
      v46 = (float *)(v1 + 3656);
      if ( v1 == -3656 )
        v46 = (float *)(v14 + 3656);
      v47 = *v46 >= -256000.0 && v46[1] >= -256000.0;
      v48 = (unsigned __int8)v76;
      if ( v47 == v45 )
        v48 = 1;
      v76 = v48;
    }
    if ( !*(_BYTE *)(v14 + 14316) || *(_BYTE *)(v14 + 18456) )
      *(_BYTE *)(v1 + 19736) = 0;
  }
  v49 = *(_QWORD *)(v1 + 19704);
  if ( v49 && (*(_BYTE *)(v49 + 20) & 4) == 0 )
  {
    v50 = *(_DWORD *)(v1 + 19276);
    v51 = 0.0;
    v52 = 0.0;
    if ( v50 == 2 )
    {
      if ( !*(_BYTE *)(v1 + 3685) )
      {
        v51 = *(float *)(v14 + 11928) - *(float *)(v14 + 11912);
        v52 = *(float *)(v14 + 11960) - *(float *)(v14 + 11944);
      }
    }
    else if ( v50 == 3 )
    {
      v51 = *(float *)(v14 + 14072) - *(float *)(v14 + 14056);
      v52 = *(float *)(v14 + 14104) - *(float *)(v14 + 14088);
    }
    if ( v51 != 0.0 || v52 != 0.0 )
    {
      v53 = fminf(*(float *)(v1 + 80), *(float *)(v1 + 84));
      v54 = *(float *)(v1 + 24) * 800.0;
      *(_BYTE *)(v1 + 19299) = 1;
      v55 = v53 * v54;
      v56 = (float)(v55 * v52) + *(float *)(v1 + 19744);
      v57 = (float)(v55 * v51) + *(float *)(v1 + 19740);
      *(float *)(v1 + 19744) = v56;
      *(float *)(v1 + 19740) = v57;
      v58 = (float)(int)v57;
      v59 = (float)(int)v56;
      if ( v58 != 0.0 || v59 != 0.0 )
      {
        v60 = *(_QWORD *)(*(_QWORD *)(v1 + 19704) + 888LL);
        v61 = v59 + *(float *)(v60 + 36);
        v74 = v58 + *(float *)(v60 + 32);
        v75 = v61;
        sub_1E5DCDD35B0(v60, &v74, 1);
        v63 = *(float *)(v1 + 19740) - v58;
        *(float *)(v1 + 19744) = *(float *)(v1 + 19744) - v62;
        *(float *)(v1 + 19740) = v63;
      }
    }
  }
  if ( v42 )
  {
    v64 = *(_QWORD *)(v1 + 19224);
    if ( !v64 || v42 != *(_QWORD *)(v64 + 888) )
    {
      sub_1E5DCDCA250(0, 0);
      v65 = qword_1E5DD3EA8C8;
      *(_WORD *)(qword_1E5DD3EA8C8 + 19297) = 1;
      *(_BYTE *)(v65 + 19299) = 1;
      sub_1E5DCDD8180(v42, 0, v66);
      sub_1E5DCDD2B30(v42, 1);
      v67 = *(_QWORD *)(v1 + 19224);
      if ( !*(_DWORD *)(v67 + 928) )
        sub_1E5DCDD9D20(*(_QWORD *)(v1 + 19224), 0);
      if ( *(_WORD *)(v67 + 350) == 2 )
        *(_DWORD *)(v1 + 19280) = 1;
    }
    *(_QWORD *)(v1 + 19704) = 0;
  }
  if ( (_BYTE)v76 && *(_QWORD *)(v1 + 19224) )
  {
    sub_1E5DCDCA250(0, 0);
    v68 = *(_QWORD *)(v1 + 19224);
    for ( i = (__int64 *)(v68 + 872); *i; i = (__int64 *)(*i + 872) )
    {
      if ( (*(_BYTE *)(v68 + 348) & 2) != 0 )
        break;
      if ( (*(_DWORD *)(v68 + 20) & 0x15000000) != 0x1000000 )
        break;
      v68 = *i;
    }
    v70 = *(_QWORD *)(v1 + 19224);
    if ( v68 != v70 )
    {
      sub_1E5DCDD2B30(v68, 0);
      *(_QWORD *)(v68 + 920) = v70;
    }
    v71 = *(_QWORD *)(v1 + 19224);
    if ( (*(_BYTE *)(v71 + 348) & 2) != 0 )
      v72 = *(_DWORD *)(v1 + 19280) ^ 1;
    else
      v72 = 0;
    if ( v72 != *(_DWORD *)(v1 + 19280) )
    {
      if ( v72 == 1 )
        *(_DWORD *)(v71 + 932) = 0;
      sub_1E5DCDD9BB0(v72);
      v73 = qword_1E5DD3EA8C8;
      *(_WORD *)(qword_1E5DD3EA8C8 + 19297) = 1;
      *(_BYTE *)(v73 + 19299) = 1;
    }
  }
}

