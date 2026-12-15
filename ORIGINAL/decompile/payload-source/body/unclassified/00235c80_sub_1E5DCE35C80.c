// RVA 0x235c80  size 2844 B  kind function
// class -
// symbol sub_1E5DCE35C80  category unclassified
// body is Hex-Rays output, unmodified: 00235c80.c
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
  float v39; // xmm0_4
  __int64 v40; // rdi
  __int64 v41; // rsi
  int v42; // r8d
  int v43; // ecx
  int v44; // ecx
  int v45; // eax
  __int128 v46; // xmm0
  __int64 v47; // rax
  __int64 v48; // rcx
  __int64 v49; // rax
  int v50; // xmm1_4
  int v51; // xmm2_4
  __int64 v52; // rax
  int v53; // eax
  __int64 v54; // rcx
  int v55; // ecx
  __int64 v56; // r14
  __int64 v57; // rdi
  __int64 v58; // rbx
  float v59; // xmm1_4
  float v60; // xmm2_4
  float v61; // xmm3_4
  bool v62; // cf
  int v63; // eax
  unsigned int v64; // ebx
  int v65; // esi
  __int64 v66; // rdx
  int v67; // r10d
  __int64 v68; // rax
  __int64 v69; // rcx
  char v70; // di
  bool v71; // bl
  __int64 v72; // rcx
  int v73; // ecx
  bool v74; // al
  __int64 v76; // rax
  int v77; // ecx
  int v78; // [rsp+50h] [rbp-B0h]
  unsigned __int64 v79; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v80; // [rsp+60h] [rbp-A0h]
  int v81; // [rsp+68h] [rbp-98h] BYREF
  __int64 v82; // [rsp+70h] [rbp-90h] BYREF
  float v83; // [rsp+78h] [rbp-88h]
  float v84; // [rsp+7Ch] [rbp-84h]
  __m128 v85; // [rsp+80h] [rbp-80h] BYREF
  __int128 v86; // [rsp+90h] [rbp-70h] BYREF
  _QWORD v87[2]; // [rsp+A0h] [rbp-60h] BYREF
  __int128 v88; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v89; // [rsp+C0h] [rbp-40h]
  __int128 v90; // [rsp+D0h] [rbp-30h] BYREF
  float v91; // [rsp+E0h] [rbp-20h] BYREF
  float v92; // [rsp+E8h] [rbp-18h] BYREF
  __int128 v93; // [rsp+F0h] [rbp-10h]
  __int128 v94; // [rsp+100h] [rbp+0h]
  __int64 v96; // [rsp+1D8h] [rbp+D8h]
  char v98; // [rsp+1E8h] [rbp+E8h]

  v96 = a2;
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
      *(_QWORD *)v96 = 0;
      *(_QWORD *)(v96 + 8) = 0;
      *(_QWORD *)(v96 + 16) = 0;
      *(_QWORD *)(v96 + 24) = 0;
      *(_QWORD *)(v96 + 32) = 0;
      *(_QWORD *)(v96 + 40) = 0;
      *(_QWORD *)(v96 + 48) = 0;
      *(_QWORD *)(v96 + 56) = 0;
      *(_QWORD *)(v96 + 64) = 0;
      *(_QWORD *)(v96 + 72) = 0;
      *(_QWORD *)(v96 + 80) = 0;
      *(_QWORD *)(v96 + 88) = 0;
      *(_QWORD *)(v96 + 96) = 0;
      *(_QWORD *)(v96 + 104) = 0;
      *(_QWORD *)(v96 + 112) = 0;
      *(_QWORD *)(v96 + 120) = 0;
      *(_WORD *)(v96 + 128) = 0;
      *(_QWORD *)(v96 + 132) = -1;
      return v96;
    }
    v11 = *(__m128 *)(v4 + 888);
    v79 = *(_QWORD *)(v3 + 3656);
    v85 = v11;
    v12 = _mm_shuffle_ps((__m128)v79, (__m128)v79, 85).m128_f32[0];
    goto LABEL_24;
  }
  v79 = *(_QWORD *)(v3 + 3656);
  v12 = *((float *)&v79 + 1);
  v29 = *(__m128 *)(v4 + 888);
  v85 = v29;
  if ( !a3 )
  {
LABEL_24:
    v13 = *(float *)&v79;
    goto LABEL_25;
  }
  v13 = *(float *)&v79;
  v30 = _mm_shuffle_ps(v29, v29, 255).m128_f32[0];
  v31 = _mm_shuffle_ps(v29, v29, 170).m128_f32[0];
  v32 = _mm_shuffle_ps(v29, v29, 85).m128_f32[0];
  if ( *(float *)&v79 < v29.m128_f32[0]
    || *((float *)&v79 + 1) < v32
    || v31 <= *(float *)&v79
    || v30 <= *((float *)&v79 + 1) )
  {
    v98 = 1;
    v33 = (unsigned int)(int)*((float *)&v79 + 1);
    if ( *((float *)&v79 + 1) < 0.0 && (float)(int)v33 != *((float *)&v79 + 1) )
      v33 = (unsigned int)(v33 - 1);
    v34 = (int)*(float *)&v79;
    if ( *(float *)&v79 < 0.0 && (float)v34 != *(float *)&v79 )
      --v34;
    v35 = (float)(int)v33;
    if ( v29.m128_f32[0] > (float)v34 )
    {
      v85.m128_f32[0] = (float)v34;
      v29.m128_f32[0] = (float)v34;
    }
    if ( v32 > v35 )
    {
      v85.m128_f32[1] = (float)(int)v33;
      v32 = (float)(int)v33;
    }
    if ( (float)v34 > v31 )
    {
      v85.m128_f32[2] = (float)v34;
      v31 = (float)v34;
    }
    if ( v35 > v30 )
    {
      v85.m128_f32[3] = (float)(int)v33;
      v30 = (float)(int)v33;
    }
    v36 = sub_1E5DD0D37F0(v33, a2);
    v39 = sub_1E5DD0D37F0(v38, v37);
    if ( v29.m128_f32[0] > v36 )
    {
      v29.m128_f32[0] = v36;
      v85.m128_f32[0] = v36;
    }
    if ( v32 > v39 )
    {
      v85.m128_f32[1] = v39;
      v32 = v39;
    }
    if ( v36 > v31 )
    {
      v85.m128_f32[2] = v36;
      v31 = v36;
    }
    if ( v39 > v30 )
    {
      v85.m128_f32[3] = v39;
      v30 = v39;
    }
    *(_BYTE *)(v6 + 184) = 1;
    v40 = *(_QWORD *)(v3 + 16456);
    *(_QWORD *)&v86 = __PAIR64__(LODWORD(v32), v29.m128_u32[0]);
    v41 = *(_QWORD *)(v40 + 664);
    *((_QWORD *)&v86 + 1) = __PAIR64__(
                              COERCE_UNSIGNED_INT(fmaxf(v32, v30)),
                              COERCE_UNSIGNED_INT(fmaxf(v29.m128_f32[0], v31)));
    v42 = *(_DWORD *)(v41 + 92);
    v43 = *(_DWORD *)(v41 + 88);
    if ( v43 == v42 )
    {
      v44 = v43 + 1;
      if ( v42 )
        v45 = v42 + v42 / 2;
      else
        v45 = 8;
      if ( v45 > v44 )
        v44 = v45;
      sub_1E5DCDDFCA0((int *)(v41 + 88), v44);
    }
    v46 = v86;
    *(_OWORD *)(*(_QWORD *)(v41 + 96) + 16LL * (int)(*(_DWORD *)(v41 + 88))++) = v86;
    *(_OWORD *)(v41 + 136) = v46;
    sub_1E5DCDF7450((int *)v41);
    v47 = *(_QWORD *)(v40 + 664);
    v48 = *(int *)(v47 + 88);
    v49 = *(_QWORD *)(v47 + 96);
    v48 *= 2;
    LODWORD(v46) = *(_DWORD *)(v49 + 8 * v48 - 12);
    v50 = *(_DWORD *)(v49 + 8 * v48 - 8);
    v51 = *(_DWORD *)(v49 + 8 * v48 - 4);
    *(_DWORD *)(v40 + 568) = *(_DWORD *)(v49 + 8 * v48 - 16);
    *(_DWORD *)(v40 + 572) = v46;
    *(_DWORD *)(v40 + 576) = v50;
    *(_DWORD *)(v40 + 580) = v51;
    v4 = a1;
    goto LABEL_26;
  }
LABEL_25:
  v98 = 0;
LABEL_26:
  v14 = *(_QWORD *)(v4 + 624);
  v15 = *(_QWORD *)(v4 + 632);
  v81 = 0;
  v16 = 0;
  v80 = 0;
  v17 = 0;
  v87[0] = &v81;
  v18 = 0;
  v89 = v14;
  v78 = 1;
  if ( v15 == v14 )
    goto LABEL_112;
  do
  {
    v19 = *(_QWORD *)(v15 - 8);
    v15 -= 16;
    v82 = v15;
    if ( *(_BYTE *)(v19 + 16) )
    {
      v20 = *(_QWORD *)(v19 + 64);
      if ( v20 )
      {
        do
        {
          if ( *(_BYTE *)(v20 + 16) )
          {
            *(_QWORD *)&v93 = *(_QWORD *)(v20 + 24);
            DWORD2(v93) = 3;
            v88 = v93;
            v21 = sub_1E5DCE367A0(v87, &v88, v20 + 48, 7);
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
              v80 = v20;
          }
          v20 = *(_QWORD *)(v20 + 80);
        }
        while ( v20 );
        v14 = v89;
      }
      if ( *(_DWORD *)(v19 + 32) == 1 )
      {
        sub_1E5DCDD3AD0(*(_QWORD *)(v19 + 24));
        v24 = (char *)&unk_1E5DD271610;
        do
        {
          sub_1E5DCE304A0(v19, (float *)&v86, *v24);
          if ( *(float *)&v86 < *((float *)&v86 + 2) && *((float *)&v86 + 1) < *((float *)&v86 + 3) )
          {
            *(_QWORD *)&v94 = v25;
            DWORD2(v94) = 1;
            v88 = v94;
            if ( (int)sub_1E5DCE367A0(v87, &v88, &v86, 7) >= 0 )
              v17 = v19;
            if ( !v18 && sub_1E5DCDD45C0(*(_DWORD *)(a1 + 84)) && sub_1E5DCDCA450(0) )
              v18 = v19;
            if ( !v16 && sub_1E5DCDCA450(128) )
              v16 = v19;
            v26 = qword_1E5DD3EA8C8;
            v27 = *(_DWORD *)(qword_1E5DD3EA8C8 + 16552);
            if ( v27 )
            {
              v28 = v80;
              if ( v27 == *(_DWORD *)(qword_1E5DD3EA8C8 + 18872) )
                v28 = v19;
              v80 = v28;
            }
          }
          ++v24;
        }
        while ( v24 != (char *)&unk_1E5DD271619 );
        v15 = v82;
        v14 = v89;
        v4 = a1;
        --*(_DWORD *)(*(_QWORD *)(v26 + 16456) + 240LL);
      }
      else
      {
        v52 = *(_QWORD *)(v19 + 24);
        DWORD2(v90) = 1;
        *(_QWORD *)&v90 = v52;
        v88 = v90;
        v53 = sub_1E5DCE367A0(v87, &v88, v19 + 36, 7);
        v4 = a1;
        v54 = v19;
        if ( v53 < 0 )
          v54 = v17;
        v17 = v54;
        if ( !v18 && sub_1E5DCDD45C0(*(_DWORD *)(a1 + 84)) && sub_1E5DCDCA450(0) )
          v18 = v19;
        if ( !v16 && sub_1E5DCDCA450(128) )
          v16 = v19;
        v55 = *(_DWORD *)(qword_1E5DD3EA8C8 + 16552);
        if ( v55 && v55 == *(_DWORD *)(qword_1E5DD3EA8C8 + 18872) )
          v80 = v19;
      }
    }
  }
  while ( v15 != v14 );
  if ( !v16 )
  {
LABEL_112:
    v56 = *(_QWORD *)(v4 + 672);
    v57 = *(_QWORD *)(v4 + 680);
    if ( v56 == v57 )
    {
LABEL_120:
      v16 = 0;
    }
    else
    {
      while ( 1 )
      {
        v58 = *(_QWORD *)(v56 + 8);
        if ( *(_BYTE *)(v58 + 16) )
        {
          ax::NodeEditor::Detail::Link::vfunc12(*(_QWORD *)(v56 + 8), (__int64)&v82);
          v59 = *((float *)&v82 + 1) - 5.0;
          v60 = v83 + 5.0;
          v61 = v84 + 5.0;
          v62 = v13 < (float)(*(float *)&v82 + -5.0);
          *(float *)&v82 = *(float *)&v82 + -5.0;
          *((float *)&v82 + 1) = *((float *)&v82 + 1) - 5.0;
          v83 = v83 + 5.0;
          v84 = v84 + 5.0;
          if ( !v62 && v12 >= v59 && v60 > v13 && v61 > v12 )
          {
            sub_1E5DCE30E20(v58, (__int64)&v90);
            if ( (float)(*(float *)(v58 + 56) + 5.0) >= *(float *)(sub_1E5DCE2D510(
                                                                     (__int64)&v88,
                                                                     (float *)&v79,
                                                                     (float *)&v90,
                                                                     (float *)&v90 + 2,
                                                                     &v91,
                                                                     &v92)
                                                                 + 12) )
              break;
          }
        }
        v56 += 16;
        if ( v56 == v57 )
          goto LABEL_120;
      }
      v16 = *(_QWORD *)(v56 + 8);
    }
  }
  v63 = *(_DWORD *)(v4 + 84);
  v64 = 0;
  if ( !v63 || !*(_DWORD *)(v4 + 88) || !*(_DWORD *)(v4 + 92) )
    v64 = 1;
  if ( v63 == 1 || *(_DWORD *)(v4 + 88) == 1 || *(_DWORD *)(v4 + 92) == 1 )
    v64 |= 2u;
  if ( v63 == 2 || *(_DWORD *)(v4 + 88) == 2 || *(_DWORD *)(v4 + 92) == 2 )
    v64 |= 4u;
  *(_QWORD *)&v90 = 0;
  DWORD2(v90) = 1;
  v88 = v90;
  v65 = sub_1E5DCE367A0(v87, &v88, &v85, v64);
  if ( v18 || !sub_1E5DCDCA450(0) )
    goto LABEL_145;
  if ( (v64 & 1) != 0 && sub_1E5DCDD45C0(0) )
  {
    v66 = 0xFFFFFFFFLL;
    v67 = 1;
    goto LABEL_146;
  }
  if ( (v64 & 2) != 0 )
  {
    v78 = 2;
    if ( sub_1E5DCDD45C0(2) )
    {
      v66 = 0xFFFFFFFFLL;
      goto LABEL_146;
    }
  }
  if ( (v64 & 4) != 0 && (v78 = 4, sub_1E5DCDD45C0(4)) )
  {
    v66 = 0xFFFFFFFFLL;
  }
  else
  {
LABEL_145:
    v66 = 0xFFFFFFFFLL;
    v67 = -1;
    v78 = -1;
  }
LABEL_146:
  v68 = qword_1E5DD3EA8C8;
  v69 = *(unsigned int *)(qword_1E5DD3EA8C8 + 16552);
  if ( (_DWORD)v69 )
    v70 = (_DWORD)v69 == *(_DWORD *)(qword_1E5DD3EA8C8 + 18872);
  else
    v70 = 0;
  v71 = *(_BYTE *)(qword_1E5DD3EA8C8 + 3664) && *(float *)(qword_1E5DD3EA8C8 + 14528) >= 1.0
     || *(_BYTE *)(qword_1E5DD3EA8C8 + 3665) && *(float *)(qword_1E5DD3EA8C8 + 14532) >= 1.0
     || *(_BYTE *)(qword_1E5DD3EA8C8 + 3666) && *(float *)(qword_1E5DD3EA8C8 + 14536) >= 1.0;
  if ( v67 >= 0 )
    v65 = -1;
  if ( v98 )
  {
    sub_1E5DCDCC8E0(v69, 0xFFFFFFFFLL);
    v68 = qword_1E5DD3EA8C8;
  }
  if ( v16 )
  {
    v72 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v16 + 120LL))(v16, v66);
    v68 = qword_1E5DD3EA8C8;
  }
  else
  {
    v72 = 0;
  }
  if ( v70 )
  {
    if ( !v71 && v72 && !*(_QWORD *)(a1 + 752) )
      *(_QWORD *)(a1 + 752) = v72;
    if ( *(_QWORD *)(a1 + 752) )
    {
      v80 = *(_QWORD *)(a1 + 752);
      v70 = 0;
    }
  }
  else if ( *(_QWORD *)(a1 + 752) )
  {
    *(_QWORD *)(a1 + 752) = 0;
  }
  if ( !v71 )
  {
    if ( v65 >= 0 && v72 )
    {
      v17 = v72;
      v65 = -1;
    }
    if ( v78 >= 0 && v72 )
    {
      v18 = v72;
      v78 = -1;
    }
  }
  if ( v81 )
    *(_DWORD *)(a1 + 112) = v81;
  v73 = *(_DWORD *)(v68 + 16552);
  if ( v73 && v73 != *(_DWORD *)(a1 + 112) )
    goto LABEL_186;
  *(_BYTE *)(a1 + 118) = sub_1E5DCDCA450(928);
  v74 = sub_1E5DCDCA450(0);
  *(_BYTE *)(a1 + 119) = v74;
  if ( !a3 && !*(_BYTE *)(a1 + 118) )
    goto LABEL_186;
  if ( v74 )
  {
    v76 = qword_1E5DD3EA8C8;
    v77 = *(_DWORD *)(qword_1E5DD3EA8C8 + 18872);
    if ( v77 )
    {
      if ( *(_DWORD *)(qword_1E5DD3EA8C8 + 16532) == v77 || *(_DWORD *)(qword_1E5DD3EA8C8 + 16552) == v77 )
      {
        *(_DWORD *)(qword_1E5DD3EA8C8 + 18416) = v77;
        *(_DWORD *)(v76 + 18412) = v77;
        *(_WORD *)(v76 + 18420) = 0;
      }
    }
  }
  sub_1E5DCE2EE90(v96, v16, v80, v17, v18, v16 == 0, v70, v65, v78);
  return v96;
}

