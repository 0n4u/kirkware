// RVA 0x235C80  EA 0x1E5DCE35C80  size 2844
// name sub_1E5DCE35C80
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE35C80(__int64 a1, __int64 a2, char a3)
{
  __int64 v3; // rbx
  __int64 v4; // rsi
  __int64 v5; // r9
  __int64 v6; // rdi
  __int64 v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rcx
  int v10; // eax
  __m128 v11; // xmm0
  float v12; // xmm11_4
  float v13; // xmm12_4
  __int64 v14; // rdi
  __int64 v15; // rbx
  __int64 v16; // r14
  __int64 v17; // r15
  __int64 v18; // r12
  __int64 v19; // r13
  __int64 v20; // rsi
  int v21; // eax
  __int64 v22; // rcx
  int v23; // ecx
  char *v24; // rsi
  __int64 v25; // r8
  __int64 v26; // r9
  int v27; // eax
  __int64 v28; // rcx
  __m128 v29; // xmm6
  float v30; // xmm8_4
  float v31; // xmm9_4
  float v32; // xmm7_4
  __int64 v33; // rcx
  int v34; // eax
  float v35; // xmm0_4
  float v36; // xmm10_4
  __int64 v37; // rdx
  __int64 v38; // rcx
  __int64 v39; // r9
  float v40; // xmm0_4
  __int64 v41; // rdi
  __int64 v42; // rsi
  __int64 v43; // r8
  int v44; // ecx
  int v45; // ecx
  int v46; // eax
  __int64 v47; // rdx
  __int128 v48; // xmm0
  __int64 v49; // rax
  __int64 v50; // rcx
  __int64 v51; // rax
  int v52; // xmm1_4
  int v53; // xmm2_4
  __int64 v54; // rax
  int v55; // eax
  __int64 v56; // rcx
  int v57; // ecx
  __int64 v58; // r14
  __int64 v59; // rdi
  __int64 v60; // rbx
  float v61; // xmm1_4
  float v62; // xmm2_4
  float v63; // xmm3_4
  bool v64; // cf
  int v65; // eax
  unsigned int v66; // ebx
  int v67; // esi
  __int64 v68; // rdx
  int v69; // r10d
  __int64 v70; // rax
  __int64 v71; // rcx
  char v72; // di
  bool v73; // bl
  __int64 v74; // rcx
  int v75; // ecx
  bool v76; // al
  __int64 v78; // rax
  int v79; // ecx
  int v80; // [rsp+50h] [rbp-B0h]
  unsigned __int64 v81; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v82; // [rsp+60h] [rbp-A0h]
  int v83; // [rsp+68h] [rbp-98h] BYREF
  __int64 v84; // [rsp+70h] [rbp-90h] BYREF
  float v85; // [rsp+78h] [rbp-88h]
  float v86; // [rsp+7Ch] [rbp-84h]
  __m128 v87; // [rsp+80h] [rbp-80h] BYREF
  __int128 v88; // [rsp+90h] [rbp-70h] BYREF
  _QWORD v89[2]; // [rsp+A0h] [rbp-60h] BYREF
  __int128 v90; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v91; // [rsp+C0h] [rbp-40h]
  __int128 v92; // [rsp+D0h] [rbp-30h] BYREF
  float v93; // [rsp+E0h] [rbp-20h] BYREF
  float v94; // [rsp+E8h] [rbp-18h] BYREF
  __int128 v95; // [rsp+F0h] [rbp-10h]
  __int128 v96; // [rsp+100h] [rbp+0h]
  __int64 v98; // [rsp+1D8h] [rbp+D8h]
  char v100; // [rsp+1E8h] [rbp+E8h]

  v98 = a2;
  v3 = qword_1E5DD3EA8C8;
  v4 = a1;
  *(_WORD *)(a1 + 118) = 0;
  v5 = *(_QWORD *)(v3 + 16464);
  v6 = *(_QWORD *)(v3 + 16456);
  if ( v5 )
  {
    if ( v5 == v6 )
    {
      v8 = *(_QWORD *)(v3 + 19224);
      if ( v8 )
      {
        v9 = *(_QWORD *)(v8 + 888);
        if ( v9 )
        {
          if ( *(_BYTE *)(v9 + 183) )
          {
            v7 = *(_QWORD *)(v5 + 888);
            if ( v9 != v7 )
            {
              a2 = *(unsigned int *)(v9 + 20);
              if ( ((a2 & 0x8000000) != 0 || (a2 & 0x4000000) != 0) && *(_QWORD *)(v7 + 888) != v9 )
              {
                while ( v7 != v9 )
                {
                  v7 = *(_QWORD *)(v7 + 880);
                  if ( !v7 )
                    goto LABEL_20;
                }
              }
            }
          }
        }
      }
      v10 = *(_DWORD *)(v3 + 16552);
      LOBYTE(v7) = !v10 || *(_BYTE *)(v3 + 16565) || v10 == *(_DWORD *)(v5 + 124);
    }
    else
    {
      LOBYTE(v7) = 0;
    }
  }
  else
  {
    LOBYTE(v7) = 0;
  }
LABEL_20:
  if ( !a3 && !(_BYTE)v7 )
  {
    if ( !sub_1E5DCDD4650((_QWORD *)(v4 + 888), (_QWORD *)(v4 + 896), 1) )
    {
LABEL_186:
      *(_QWORD *)v98 = 0;
      *(_QWORD *)(v98 + 8) = 0;
      *(_QWORD *)(v98 + 16) = 0;
      *(_QWORD *)(v98 + 24) = 0;
      *(_QWORD *)(v98 + 32) = 0;
      *(_QWORD *)(v98 + 40) = 0;
      *(_QWORD *)(v98 + 48) = 0;
      *(_QWORD *)(v98 + 56) = 0;
      *(_QWORD *)(v98 + 64) = 0;
      *(_QWORD *)(v98 + 72) = 0;
      *(_QWORD *)(v98 + 80) = 0;
      *(_QWORD *)(v98 + 88) = 0;
      *(_QWORD *)(v98 + 96) = 0;
      *(_QWORD *)(v98 + 104) = 0;
      *(_QWORD *)(v98 + 112) = 0;
      *(_QWORD *)(v98 + 120) = 0;
      *(_WORD *)(v98 + 128) = 0;
      *(_QWORD *)(v98 + 132) = -1;
      return v98;
    }
    v11 = *(__m128 *)(v4 + 888);
    v81 = *(_QWORD *)(v3 + 3656);
    v87 = v11;
    v12 = _mm_shuffle_ps((__m128)v81, (__m128)v81, 85).m128_f32[0];
    goto LABEL_24;
  }
  v81 = *(_QWORD *)(v3 + 3656);
  v12 = *((float *)&v81 + 1);
  v29 = *(__m128 *)(v4 + 888);
  v87 = v29;
  if ( !a3 )
  {
LABEL_24:
    v13 = *(float *)&v81;
    goto LABEL_25;
  }
  v13 = *(float *)&v81;
  v30 = _mm_shuffle_ps(v29, v29, 255).m128_f32[0];
  v31 = _mm_shuffle_ps(v29, v29, 170).m128_f32[0];
  v32 = _mm_shuffle_ps(v29, v29, 85).m128_f32[0];
  if ( *(float *)&v81 < v29.m128_f32[0]
    || *((float *)&v81 + 1) < v32
    || v31 <= *(float *)&v81
    || v30 <= *((float *)&v81 + 1) )
  {
    v100 = 1;
    v33 = (unsigned int)(int)*((float *)&v81 + 1);
    if ( *((float *)&v81 + 1) < 0.0 && (float)(int)v33 != *((float *)&v81 + 1) )
      v33 = (unsigned int)(v33 - 1);
    v34 = (int)*(float *)&v81;
    if ( *(float *)&v81 < 0.0 && (float)v34 != *(float *)&v81 )
      --v34;
    v35 = (float)(int)v33;
    if ( v29.m128_f32[0] > (float)v34 )
    {
      v87.m128_f32[0] = (float)v34;
      v29.m128_f32[0] = (float)v34;
    }
    if ( v32 > v35 )
    {
      v87.m128_f32[1] = (float)(int)v33;
      v32 = (float)(int)v33;
    }
    if ( (float)v34 > v31 )
    {
      v87.m128_f32[2] = (float)v34;
      v31 = (float)v34;
    }
    if ( v35 > v30 )
    {
      v87.m128_f32[3] = (float)(int)v33;
      v30 = (float)(int)v33;
    }
    v36 = sub_1E5DD0D37F0(v33, a2);
    v40 = sub_1E5DD0D37F0(v38, v37);
    if ( v29.m128_f32[0] > v36 )
    {
      v29.m128_f32[0] = v36;
      v87.m128_f32[0] = v36;
    }
    if ( v32 > v40 )
    {
      v87.m128_f32[1] = v40;
      v32 = v40;
    }
    if ( v36 > v31 )
    {
      v87.m128_f32[2] = v36;
      v31 = v36;
    }
    if ( v40 > v30 )
    {
      v87.m128_f32[3] = v40;
      v30 = v40;
    }
    *(_BYTE *)(v6 + 184) = 1;
    v41 = *(_QWORD *)(v3 + 16456);
    *(_QWORD *)&v88 = __PAIR64__(LODWORD(v32), v29.m128_u32[0]);
    v42 = *(_QWORD *)(v41 + 664);
    *((_QWORD *)&v88 + 1) = __PAIR64__(
                              COERCE_UNSIGNED_INT(fmaxf(v32, v30)),
                              COERCE_UNSIGNED_INT(fmaxf(v29.m128_f32[0], v31)));
    v43 = *(unsigned int *)(v42 + 92);
    v44 = *(_DWORD *)(v42 + 88);
    if ( v44 == (_DWORD)v43 )
    {
      v45 = v44 + 1;
      if ( (_DWORD)v43 )
        v46 = v43 + (int)v43 / 2;
      else
        v46 = 8;
      if ( v46 > v45 )
        v45 = v46;
      sub_1E5DCDDFCA0((int *)(v42 + 88), v45);
    }
    v47 = 2LL * *(int *)(v42 + 88);
    v48 = v88;
    *(_OWORD *)(*(_QWORD *)(v42 + 96) + 8 * v47) = v88;
    ++*(_DWORD *)(v42 + 88);
    *(_OWORD *)(v42 + 136) = v48;
    sub_1E5DCDF7450((int *)v42, v47, v43, v39);
    v49 = *(_QWORD *)(v41 + 664);
    v50 = *(int *)(v49 + 88);
    v51 = *(_QWORD *)(v49 + 96);
    v50 *= 2;
    LODWORD(v48) = *(_DWORD *)(v51 + 8 * v50 - 12);
    v52 = *(_DWORD *)(v51 + 8 * v50 - 8);
    v53 = *(_DWORD *)(v51 + 8 * v50 - 4);
    *(_DWORD *)(v41 + 568) = *(_DWORD *)(v51 + 8 * v50 - 16);
    *(_DWORD *)(v41 + 572) = v48;
    *(_DWORD *)(v41 + 576) = v52;
    *(_DWORD *)(v41 + 580) = v53;
    v4 = a1;
    goto LABEL_26;
  }
LABEL_25:
  v100 = 0;
LABEL_26:
  v14 = *(_QWORD *)(v4 + 624);
  v15 = *(_QWORD *)(v4 + 632);
  v83 = 0;
  v16 = 0;
  v82 = 0;
  v17 = 0;
  v89[0] = &v83;
  v18 = 0;
  v91 = v14;
  v80 = 1;
  if ( v15 == v14 )
    goto LABEL_112;
  do
  {
    v19 = *(_QWORD *)(v15 - 8);
    v15 -= 16;
    v84 = v15;
    if ( *(_BYTE *)(v19 + 16) )
    {
      v20 = *(_QWORD *)(v19 + 64);
      if ( v20 )
      {
        do
        {
          if ( *(_BYTE *)(v20 + 16) )
          {
            *(_QWORD *)&v95 = *(_QWORD *)(v20 + 24);
            DWORD2(v95) = 3;
            v90 = v95;
            v21 = sub_1E5DCE367A0(v89, &v90, v20 + 48, 7);
            v22 = v20;
            if ( v21 < 0 )
              v22 = v17;
            v17 = v22;
            if ( !v18 && sub_1E5DCDD45C0(*(_DWORD *)(a1 + 84)) && sub_1E5DCDCA450(0) )
              v18 = v20;
            if ( !v16 && sub_1E5DCDCA450(128) )
              v16 = v20;
            v23 = *(_DWORD *)(qword_1E5DD3EA8C8 + 16552);
            if ( v23 && v23 == *(_DWORD *)(qword_1E5DD3EA8C8 + 18872) )
              v82 = v20;
          }
          v20 = *(_QWORD *)(v20 + 80);
        }
        while ( v20 );
        v14 = v91;
      }
      if ( *(_DWORD *)(v19 + 32) == 1 )
      {
        sub_1E5DCDD3AD0(*(_QWORD *)(v19 + 24));
        v24 = (char *)&unk_1E5DD271610;
        do
        {
          sub_1E5DCE304A0(v19, (float *)&v88, *v24);
          if ( *(float *)&v88 < *((float *)&v88 + 2) && *((float *)&v88 + 1) < *((float *)&v88 + 3) )
          {
            *(_QWORD *)&v96 = v25;
            DWORD2(v96) = 1;
            v90 = v96;
            if ( (int)sub_1E5DCE367A0(v89, &v90, &v88, 7) >= 0 )
              v17 = v19;
            if ( !v18 && sub_1E5DCDD45C0(*(_DWORD *)(a1 + 84)) && sub_1E5DCDCA450(0) )
              v18 = v19;
            if ( !v16 && sub_1E5DCDCA450(128) )
              v16 = v19;
            v26 = qword_1E5DD3EA8C8;
            v27 = *(_DWORD *)(qword_1E5DD3EA8C8 + 16552);
            if ( v27 )
            {
              v28 = v82;
              if ( v27 == *(_DWORD *)(qword_1E5DD3EA8C8 + 18872) )
                v28 = v19;
              v82 = v28;
            }
          }
          ++v24;
        }
        while ( v24 != (char *)&unk_1E5DD271619 );
        v15 = v84;
        v14 = v91;
        v4 = a1;
        --*(_DWORD *)(*(_QWORD *)(v26 + 16456) + 240LL);
      }
      else
      {
        v54 = *(_QWORD *)(v19 + 24);
        DWORD2(v92) = 1;
        *(_QWORD *)&v92 = v54;
        v90 = v92;
        v55 = sub_1E5DCE367A0(v89, &v90, v19 + 36, 7);
        v4 = a1;
        v56 = v19;
        if ( v55 < 0 )
          v56 = v17;
        v17 = v56;
        if ( !v18 && sub_1E5DCDD45C0(*(_DWORD *)(a1 + 84)) && sub_1E5DCDCA450(0) )
          v18 = v19;
        if ( !v16 && sub_1E5DCDCA450(128) )
          v16 = v19;
        v57 = *(_DWORD *)(qword_1E5DD3EA8C8 + 16552);
        if ( v57 && v57 == *(_DWORD *)(qword_1E5DD3EA8C8 + 18872) )
          v82 = v19;
      }
    }
  }
  while ( v15 != v14 );
  if ( !v16 )
  {
LABEL_112:
    v58 = *(_QWORD *)(v4 + 672);
    v59 = *(_QWORD *)(v4 + 680);
    if ( v58 == v59 )
    {
LABEL_120:
      v16 = 0;
    }
    else
    {
      while ( 1 )
      {
        v60 = *(_QWORD *)(v58 + 8);
        if ( *(_BYTE *)(v60 + 16) )
        {
          sub_1E5DCE31250(*(_QWORD *)(v58 + 8), (__int64)&v84);
          v61 = *((float *)&v84 + 1) - 5.0;
          v62 = v85 + 5.0;
          v63 = v86 + 5.0;
          v64 = v13 < (float)(*(float *)&v84 + -5.0);
          *(float *)&v84 = *(float *)&v84 + -5.0;
          *((float *)&v84 + 1) = *((float *)&v84 + 1) - 5.0;
          v85 = v85 + 5.0;
          v86 = v86 + 5.0;
          if ( !v64 && v12 >= v61 && v62 > v13 && v63 > v12 )
          {
            sub_1E5DCE30E20(v60, (__int64)&v92);
            if ( (float)(*(float *)(v60 + 56) + 5.0) >= *(float *)(sub_1E5DCE2D510(
                                                                     (__int64)&v90,
                                                                     (float *)&v81,
                                                                     (float *)&v92,
                                                                     (float *)&v92 + 2,
                                                                     &v93,
                                                                     &v94)
                                                                 + 12) )
              break;
          }
        }
        v58 += 16;
        if ( v58 == v59 )
          goto LABEL_120;
      }
      v16 = *(_QWORD *)(v58 + 8);
    }
  }
  v65 = *(_DWORD *)(v4 + 84);
  v66 = 0;
  if ( !v65 || !*(_DWORD *)(v4 + 88) || !*(_DWORD *)(v4 + 92) )
    v66 = 1;
  if ( v65 == 1 || *(_DWORD *)(v4 + 88) == 1 || *(_DWORD *)(v4 + 92) == 1 )
    v66 |= 2u;
  if ( v65 == 2 || *(_DWORD *)(v4 + 88) == 2 || *(_DWORD *)(v4 + 92) == 2 )
    v66 |= 4u;
  *(_QWORD *)&v92 = 0;
  DWORD2(v92) = 1;
  v90 = v92;
  v67 = sub_1E5DCE367A0(v89, &v90, &v87, v66);
  if ( v18 || !sub_1E5DCDCA450(0) )
    goto LABEL_145;
  if ( (v66 & 1) != 0 && sub_1E5DCDD45C0(0) )
  {
    v68 = 0xFFFFFFFFLL;
    v69 = 1;
    goto LABEL_146;
  }
  if ( (v66 & 2) != 0 )
  {
    v80 = 2;
    if ( sub_1E5DCDD45C0(2) )
    {
      v68 = 0xFFFFFFFFLL;
      goto LABEL_146;
    }
  }
  if ( (v66 & 4) != 0 && (v80 = 4, sub_1E5DCDD45C0(4)) )
  {
    v68 = 0xFFFFFFFFLL;
  }
  else
  {
LABEL_145:
    v68 = 0xFFFFFFFFLL;
    v69 = -1;
    v80 = -1;
  }
LABEL_146:
  v70 = qword_1E5DD3EA8C8;
  v71 = *(unsigned int *)(qword_1E5DD3EA8C8 + 16552);
  if ( (_DWORD)v71 )
    v72 = (_DWORD)v71 == *(_DWORD *)(qword_1E5DD3EA8C8 + 18872);
  else
    v72 = 0;
  v73 = *(_BYTE *)(qword_1E5DD3EA8C8 + 3664) && *(float *)(qword_1E5DD3EA8C8 + 14528) >= 1.0
     || *(_BYTE *)(qword_1E5DD3EA8C8 + 3665) && *(float *)(qword_1E5DD3EA8C8 + 14532) >= 1.0
     || *(_BYTE *)(qword_1E5DD3EA8C8 + 3666) && *(float *)(qword_1E5DD3EA8C8 + 14536) >= 1.0;
  if ( v69 >= 0 )
    v67 = -1;
  if ( v100 )
  {
    sub_1E5DCDCC8E0(v71, 0xFFFFFFFFLL);
    v70 = qword_1E5DD3EA8C8;
  }
  if ( v16 )
  {
    v74 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v16 + 120LL))(v16, v68);
    v70 = qword_1E5DD3EA8C8;
  }
  else
  {
    v74 = 0;
  }
  if ( v72 )
  {
    if ( !v73 && v74 && !*(_QWORD *)(a1 + 752) )
      *(_QWORD *)(a1 + 752) = v74;
    if ( *(_QWORD *)(a1 + 752) )
    {
      v82 = *(_QWORD *)(a1 + 752);
      v72 = 0;
    }
  }
  else if ( *(_QWORD *)(a1 + 752) )
  {
    *(_QWORD *)(a1 + 752) = 0;
  }
  if ( !v73 )
  {
    if ( v67 >= 0 && v74 )
    {
      v17 = v74;
      v67 = -1;
    }
    if ( v80 >= 0 && v74 )
    {
      v18 = v74;
      v80 = -1;
    }
  }
  if ( v83 )
    *(_DWORD *)(a1 + 112) = v83;
  v75 = *(_DWORD *)(v70 + 16552);
  if ( v75 && v75 != *(_DWORD *)(a1 + 112) )
    goto LABEL_186;
  *(_BYTE *)(a1 + 118) = sub_1E5DCDCA450(928);
  v76 = sub_1E5DCDCA450(0);
  *(_BYTE *)(a1 + 119) = v76;
  if ( !a3 && !*(_BYTE *)(a1 + 118) )
    goto LABEL_186;
  if ( v76 )
  {
    v78 = qword_1E5DD3EA8C8;
    v79 = *(_DWORD *)(qword_1E5DD3EA8C8 + 18872);
    if ( v79 )
    {
      if ( *(_DWORD *)(qword_1E5DD3EA8C8 + 16532) == v79 || *(_DWORD *)(qword_1E5DD3EA8C8 + 16552) == v79 )
      {
        *(_DWORD *)(qword_1E5DD3EA8C8 + 18416) = v79;
        *(_DWORD *)(v78 + 18412) = v79;
        *(_WORD *)(v78 + 18420) = 0;
      }
    }
  }
  sub_1E5DCE2EE90(v98, v16, v82, v17, v18, v16 == 0, v72, v67, v80);
  return v98;
}

