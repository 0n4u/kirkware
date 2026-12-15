// RVA 0x218620  EA 0x1E5DCE18620  size 4037
// name sub_1E5DCE18620
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCE18620(unsigned __int8 *a1, float *a2, unsigned int a3)
{
  __int64 v3; // rsi
  float *v5; // r14
  unsigned __int64 v7; // rbx
  float v9; // xmm11_4
  float v10; // xmm0_4
  float v11; // xmm9_4
  float v12; // xmm13_4
  float v13; // xmm12_4
  char *v14; // r12
  _BYTE *v15; // rax
  float v16; // xmm3_4
  float v17; // xmm1_4
  unsigned int v18; // edi
  float v19; // xmm2_4
  int v20; // xmm10_4
  int v21; // edx
  int v22; // ecx
  float v23; // xmm0_4
  float v24; // xmm4_4
  float v25; // xmm7_4
  float v26; // xmm3_4
  float v27; // xmm1_4
  char v28; // r13
  bool v29; // zf
  float v30; // xmm14_4
  int v31; // xmm15_4
  float v32; // xmm1_4
  __int64 v33; // rbx
  float v34; // xmm2_4
  int v35; // r15d
  float v36; // xmm7_4
  __m128i v37; // xmm1
  char *v38; // rax
  float v39; // xmm9_4
  __int64 v40; // r9
  __int64 v41; // rcx
  int v42; // r8d
  __int64 v43; // rcx
  unsigned __int8 **v44; // rdi
  __int64 v45; // rdx
  signed int v46; // r14d
  int v47; // r12d
  __m128 *v48; // r15
  char *v49; // rcx
  float v50; // xmm0_4
  const char *v51; // rax
  int v52; // xmm0_4
  unsigned __int8 *v53; // rcx
  char v54; // r15
  __int64 v55; // rcx
  int v56; // r14d
  int v57; // edx
  __int64 v58; // r15
  unsigned __int64 v59; // rcx
  char v60; // r12
  int v61; // r13d
  float v62; // xmm0_4
  __int32 v63; // edx
  __int32 v64; // ecx
  __int32 v65; // eax
  __int32 v66; // r9d
  __int32 v67; // ecx
  __int32 v68; // eax
  __int32 v69; // r9d
  __int64 v70; // rax
  char *i; // rcx
  char v72; // al
  __int64 v73; // r13
  float v74; // xmm12_4
  float v75; // xmm0_4
  unsigned int v76; // xmm0_4
  float v77; // xmm1_4
  __int64 v78; // rax
  float v79; // xmm0_4
  unsigned int v80; // eax
  __int64 v81; // rbx
  unsigned int v82; // eax
  unsigned int v83; // r13d
  __int64 v84; // rax
  bool v85; // bl
  char *v86; // rbx
  __int64 v87; // rax
  int v88; // r8d
  float v89; // xmm0_4
  float v90; // xmm1_4
  float v91; // xmm2_4
  int v92; // eax
  float v93; // xmm6_4
  float v94; // xmm7_4
  float v95; // xmm8_4
  char v96; // bl
  __int64 *v97; // rax
  __int64 v98; // rax
  const void **v99; // rax
  int v100; // eax
  int v101; // edx
  __int64 v102; // rcx
  int v103; // eax
  int v104; // [rsp+38h] [rbp-C8h]
  char v105; // [rsp+40h] [rbp-C0h]
  __m128 v106; // [rsp+48h] [rbp-B8h] BYREF
  unsigned int v107; // [rsp+58h] [rbp-A8h]
  int v108; // [rsp+5Ch] [rbp-A4h]
  __m128i v109; // [rsp+60h] [rbp-A0h] BYREF
  char *j; // [rsp+70h] [rbp-90h] BYREF
  int v111; // [rsp+78h] [rbp-88h] BYREF
  int v112; // [rsp+80h] [rbp-80h]
  float v113; // [rsp+84h] [rbp-7Ch]
  __m128 v114; // [rsp+88h] [rbp-78h] BYREF
  unsigned __int64 v115; // [rsp+A0h] [rbp-60h] BYREF
  __int32 v116; // [rsp+A8h] [rbp-58h]
  int v117; // [rsp+ACh] [rbp-54h]
  unsigned int v118; // [rsp+B0h] [rbp-50h]
  int v119; // [rsp+B4h] [rbp-4Ch]
  __int128 v120; // [rsp+B8h] [rbp-48h] BYREF
  char v121[64]; // [rsp+D0h] [rbp-30h] BYREF
  unsigned int v124; // [rsp+210h] [rbp+110h]
  __int64 v125; // [rsp+218h] [rbp+118h] BYREF

  v3 = qword_1E5DD3EA8C8;
  v5 = a2;
  *(_BYTE *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 184LL) = 1;
  v7 = *(_QWORD *)(v3 + 16456);
  v115 = v7;
  if ( *(_BYTE *)(v7 + 187) )
    return 0;
  v9 = (float)(*(float *)(v3 + 14640) + *(float *)(v3 + 14640)) + *(float *)(v3 + 15744);
  v10 = sub_1E5DCDD6D20();
  v113 = v10;
  v11 = v10;
  if ( (a3 & 0x10) != 0 )
    v12 = 0.0;
  else
    v12 = v9 + *(float *)(v3 + 14660);
  v114.m128_u64[0] = (unsigned __int64)a1;
  v13 = v10 - v12;
  v14 = (char *)a1;
  if ( a1 != (unsigned __int8 *)-1LL )
  {
    do
    {
      if ( !*v14 )
        break;
      v15 = v14 + 1;
      if ( *v14 == 35 && *v15 == 35 )
        break;
      ++v14;
    }
    while ( v15 != (_BYTE *)-1LL );
    v114.m128_u64[0] = (unsigned __int64)v14;
  }
  *(_QWORD *)(v3 + 18840) = 0;
  sub_1E5DCDD6FA0();
  sub_1E5DCDD3A50(a1);
  v119 = *(_DWORD *)(v3 + 24048);
  if ( !v119 )
    *(_DWORD *)(v3 + 24048) = *(_DWORD *)(*(_QWORD *)(v7 + 248) + 4LL * *(int *)(v7 + 240) - 4);
  v118 = a3;
  if ( (a3 & 0x20) != 0 )
    a3 = a3 & 0xFF8FFFF7 | 0x100008;
  if ( (a3 & 8) == 0 )
    sub_1E5DCE1CA20(v5, a3);
  if ( (a3 & 0x700000) == 0 )
    a3 |= *(_DWORD *)(v3 + 24044) & 0x700000;
  if ( (a3 & 0x1800000) == 0 )
    a3 |= *(_DWORD *)(v3 + 24044) & 0x1800000;
  if ( (a3 & 0x6000000) == 0 )
    a3 |= *(_DWORD *)(v3 + 24044) & 0x6000000;
  if ( (a3 & 0x18000000) == 0 )
    a3 |= *(_DWORD *)(v3 + 24044) & 0x18000000;
  v16 = *v5;
  v17 = v5[1];
  v18 = *(_DWORD *)(v3 + 24044) & 0xE00FFFFF | a3;
  v19 = v5[2];
  v20 = 1065353216;
  LODWORD(v125) = v18 & 0x80000;
  v21 = v18 & 2;
  v106.m128_u64[0] = __PAIR64__(LODWORD(v17), LODWORD(v16));
  v106.m128_f32[2] = v19;
  v124 = v18;
  v108 = v21;
  v22 = 4 - (v21 != 0);
  v107 = v22;
  if ( (v18 & 2) != 0 )
    v23 = 1.0;
  else
    v23 = v5[3];
  v106.m128_f32[3] = v23;
  if ( (v18 & 0x10100000) == 0x10100000 )
  {
    sub_1E5DCDC72D0(v16, v17, v19, v106.m128_f32, &v106.m128_f32[1], &v106.m128_f32[2]);
  }
  else
  {
    if ( (v18 & 0x8200000) != 0x8200000 )
      goto LABEL_34;
    sub_1E5DCDC7220(v16, v17, v19, v106.m128_f32, &v106.m128_f32[1], &v106.m128_f32[2]);
    sub_1E5DCE18560(v5);
  }
  v21 = v108;
  v22 = v107;
  v16 = v106.m128_f32[0];
  v17 = v106.m128_f32[1];
  v19 = v106.m128_f32[2];
  v23 = v106.m128_f32[3];
LABEL_34:
  v24 = 0.5;
  if ( v16 < 0.0 )
    v25 = -0.5;
  else
    v25 = 0.5;
  v109.m128i_i32[0] = (int)(float)((float)(v16 * 255.0) + v25);
  if ( v17 < 0.0 )
    v26 = -0.5;
  else
    v26 = 0.5;
  v109.m128i_i32[1] = (int)(float)((float)(v17 * 255.0) + v26);
  if ( v19 < 0.0 )
    v27 = -0.5;
  else
    v27 = 0.5;
  v109.m128i_i32[2] = (int)(float)((float)(v19 * 255.0) + v27);
  if ( v23 < 0.0 )
    v24 = -0.5;
  v28 = 0;
  v29 = *(_DWORD *)(v3 + 14732) == 0;
  v105 = 0;
  v109.m128i_i32[3] = (int)(float)((float)(v23 * 255.0) + v24);
  v30 = *(float *)(v7 + 256);
  v31 = *(_DWORD *)(v7 + 260);
  if ( v29 )
    v32 = v12;
  else
    v32 = 0.0;
  *(float *)(v7 + 256) = v30 + v32;
  if ( (v18 & 0x300000) == 0 || (v18 & 0x20) != 0 )
  {
    if ( (v18 & 0x400000) == 0 || (v18 & 0x20) != 0 )
    {
      v54 = 0;
    }
    else
    {
      if ( v21 )
      {
        v67 = v109.m128i_i32[2];
        if ( v109.m128i_i32[2] >= 0 )
        {
          if ( v109.m128i_i32[2] > 255 )
            v67 = 255;
        }
        else
        {
          v67 = 0;
        }
        v68 = v109.m128i_i32[1];
        if ( v109.m128i_i32[1] >= 0 )
        {
          if ( v109.m128i_i32[1] > 255 )
            v68 = 255;
        }
        else
        {
          v68 = 0;
        }
        v69 = v109.m128i_i32[0];
        if ( v109.m128i_i32[0] >= 0 )
        {
          if ( v109.m128i_i32[0] > 255 )
            v69 = 255;
        }
        else
        {
          v69 = 0;
        }
        sub_1E5DCDC65B0(v121, 0x40u, "#%02X%02X%02X", v69, v68, v67);
      }
      else
      {
        v63 = v109.m128i_i32[3];
        if ( v109.m128i_i32[3] >= 0 )
        {
          if ( v109.m128i_i32[3] > 255 )
            v63 = 255;
        }
        else
        {
          v63 = 0;
        }
        v64 = v109.m128i_i32[2];
        if ( v109.m128i_i32[2] >= 0 )
        {
          if ( v109.m128i_i32[2] > 255 )
            v64 = 255;
        }
        else
        {
          v64 = 0;
        }
        v65 = v109.m128i_i32[1];
        if ( v109.m128i_i32[1] >= 0 )
        {
          if ( v109.m128i_i32[1] > 255 )
            v65 = 255;
        }
        else
        {
          v65 = 0;
        }
        v66 = v109.m128i_i32[0];
        if ( v109.m128i_i32[0] >= 0 )
        {
          if ( v109.m128i_i32[0] > 255 )
            v66 = 255;
        }
        else
        {
          v66 = 0;
        }
        sub_1E5DCDC65B0(v121, 0x40u, "#%02X%02X%02X%02X", v66, v65, v64, v63);
      }
      v70 = qword_1E5DD3EA8C8;
      j = nullptr;
      *(_DWORD *)(qword_1E5DD3EA8C8 + 18840) |= 1u;
      *(float *)(v70 + 18848) = v13;
      if ( sub_1E5DCE150E0("##Text", nullptr, v121, 64, (unsigned __int64 *)&j, 6, nullptr, 0) )
      {
        v54 = 1;
        for ( i = v121; ; ++i )
        {
          v72 = *i;
          if ( *i != 35 && v72 != 32 && v72 != 9 )
            break;
        }
        v109.m128i_i32[3] = 255;
        *(__int64 *)((char *)v109.m128i_i64 + 4) = 0;
        v109.m128i_i32[0] = 0;
        if ( v108 )
          sub_1E5DCDC44E0(
            i,
            "%02X%02X%02X",
            (unsigned int)&v109,
            (unsigned int)&v109.m128i_u32[1],
            (unsigned int)&v109.m128i_u32[2]);
        else
          sub_1E5DCDC44E0(
            i,
            "%02X%02X%02X%02X",
            (unsigned int)&v109,
            (unsigned int)&v109.m128i_u32[1],
            (unsigned int)&v109.m128i_u32[2],
            (unsigned int)&v109.m128i_u32[3]);
      }
      else
      {
        v54 = 0;
      }
      if ( (v18 & 8) == 0 )
        sub_1E5DCDD86B0();
      v5 = a2;
    }
  }
  else
  {
    v33 = qword_1E5DD3EA8C8;
    v34 = (float)(v22 - 1);
    v35 = v18 & 0x1000000;
    v36 = fmaxf(1.0, (float)(int)(float)((float)(v13 - (float)(v34 * *(float *)(v3 + 14660))) / (float)v22));
    v37 = _mm_cvtsi32_si128((int)(float)(v13 - (float)((float)(*(float *)(v3 + 14660) + v36) * v34)));
    v38 = "M:000";
    if ( (v18 & 0x1000000) != 0 )
      v38 = "M:0.000";
    v39 = fmaxf(1.0, _mm_cvtepi32_ps(v37).m128_f32[0]);
    sub_1E5DCDFF070(
      *(_QWORD *)(qword_1E5DD3EA8C8 + 15736),
      (float *)&j,
      *(float *)(qword_1E5DD3EA8C8 + 15744),
      3.4028235e38,
      -1.0,
      (unsigned __int8 *)v38,
      0,
      nullptr);
    v40 = 0;
    if ( (float)(int)(float)(*(float *)&j + 0.99998999) < v36 )
      v41 = ((v18 & 0x200000) != 0) + 1LL;
    else
      v41 = 0;
    v42 = v107;
    v43 = 32 * v41;
    v112 = v18 & 8;
    v44 = (unsigned __int8 **)off_1E5DD270A30;
    v45 = v43 - (_QWORD)off_1E5DD270A30;
    v46 = 0;
    if ( v35 )
    {
      v47 = v125;
      v48 = &v106;
      v49 = (char *)off_1E5DD270AB0 + v45;
      for ( j = (char *)off_1E5DD270AB0 + v45; ; v49 = j )
      {
        if ( v46 )
        {
          sub_1E5DCDD6870(0.0, *(float *)(v3 + 14660));
          v49 = j;
        }
        if ( ++v46 >= v42 )
          v50 = v39;
        else
          v50 = v36;
        *(_DWORD *)(v33 + 18840) |= 1u;
        v51 = *(const char **)((char *)v44 + (_QWORD)v49);
        *(float *)(v33 + 18848) = v50;
        if ( v47 )
          v52 = 0;
        else
          v52 = 1065353216;
        v53 = *v44;
        LODWORD(v125) = v52;
        v111 = 0;
        v28 |= sub_1E5DCE10580(v53, 8, v48, v40, (char *)&v111, (char *)&v125, v51, v104);
        v105 |= v28;
        if ( !v112 )
          sub_1E5DCDD86B0();
        v42 = v107;
        v48 = (__m128 *)((char *)v48 + 4);
        ++v44;
        if ( v46 >= (int)v107 )
          break;
        v33 = qword_1E5DD3EA8C8;
      }
      v11 = v113;
      v54 = v28;
      v18 = v124;
      v14 = (char *)v114.m128_u64[0];
      v5 = a2;
      v7 = v115;
    }
    else
    {
      v55 = v43 + 6752848;
      v56 = 255;
      v57 = 0;
      if ( (_DWORD)v125 )
        v56 = 0;
      v58 = 0;
      v59 = 0x1E5DCC00000LL + v55;
      j = (char *)v59;
      v60 = 0;
      while ( 1 )
      {
        if ( v57 > 0 )
        {
          sub_1E5DCDD6870(0.0, *(float *)(v3 + 14660));
          v59 = (unsigned __int64)j;
        }
        v61 = v57 + 1;
        if ( v57 + 1 >= v42 )
          v62 = v39;
        else
          v62 = v36;
        *(_DWORD *)(v33 + 18840) |= 1u;
        *(float *)(v33 + 18848) = v62;
        LODWORD(v125) = v56;
        v111 = v40;
        v60 |= sub_1E5DCE10580(
                 (unsigned __int8 *)off_1E5DD270A30[v58],
                 4,
                 &v109.m128i_i8[4 * v57],
                 v40,
                 (char *)&v111,
                 (char *)&v125,
                 *(const char **)(v59 + 8 * v58),
                 v104);
        if ( !v112 )
          sub_1E5DCDD86B0();
        v42 = v107;
        ++v58;
        v57 = v61;
        if ( v58 >= v107 )
          break;
        v33 = qword_1E5DD3EA8C8;
        v40 = 0;
        v59 = (unsigned __int64)j;
      }
      v11 = v113;
      v18 = v124;
      v5 = a2;
      v7 = v115;
      LOBYTE(v125) = v60;
      v14 = (char *)v114.m128_u64[0];
      v54 = v125;
    }
  }
  v73 = 0;
  v125 = 0;
  if ( (v18 & 0x10) != 0 )
  {
    v86 = (char *)a1;
    goto LABEL_161;
  }
  if ( (v18 & 0x20) != 0 || !*(_DWORD *)(v3 + 14732) )
    v74 = 0.0;
  else
    v74 = v13 + *(float *)(v3 + 14660);
  *(_DWORD *)(v7 + 260) = v31;
  *(float *)(v7 + 256) = v30 + v74;
  if ( !v108 )
    v20 = *((_DWORD *)v5 + 3);
  v75 = *v5;
  *((float *)&v120 + 1) = v5[1];
  *(float *)&v120 = v75;
  v76 = *((_DWORD *)v5 + 2);
  v114.m128_f32[0] = *(float *)&dword_1E5DD2FAA50 * 13.0;
  v114.m128_f32[1] = *(float *)&dword_1E5DD2FAA50 * 13.0;
  *((_QWORD *)&v120 + 1) = __PAIR64__(v20, v76);
  if ( (unsigned __int8)sub_1E5DCE1BE80("##ColorButton", &v120, v18, &v114) && (v18 & 4) == 0 )
  {
    *(_OWORD *)(v3 + 24068) = v120;
    sub_1E5DCDD7E80("picker");
    v77 = *(float *)(v3 + 18884) + 0.0;
    v78 = qword_1E5DD3EA8C8;
    v79 = *(float *)(v3 + 18896) + *(float *)(v3 + 14656);
    *(_DWORD *)(qword_1E5DD3EA8C8 + 18936) |= 1u;
    *(float *)(v78 + 18952) = v77;
    *(_QWORD *)(v78 + 18960) = 0;
    *(float *)(v78 + 18956) = v79;
    *(_DWORD *)(v78 + 18940) = 1;
  }
  if ( (v18 & 8) == 0 )
    sub_1E5DCDD86B0();
  v114.m128_f32[0] = *(float *)&dword_1E5DD2FAA50 * 10.0;
  v114.m128_f32[1] = *(float *)&dword_1E5DD2FAA50 * 10.0;
  sub_1E5DCDC7AC0(2, &v114);
  sub_1E5DCDC7A40(9, *(float *)&dword_1E5DD2FAA50 * 4.0);
  v114 = *(__m128 *)(qword_1E5DD3EA8C8 + 14868);
  v114.m128_f32[3] = _mm_shuffle_ps(v114, v114, 255).m128_f32[0] * *(float *)(qword_1E5DD3EA8C8 + 14576);
  v80 = sub_1E5DCDC7170(v114.m128_f32);
  sub_1E5DCDC77F0(8, v80);
  if ( *(_DWORD *)(qword_1E5DD3EA8C8 + 19152) > *(_DWORD *)(qword_1E5DD3EA8C8 + 19168) )
  {
    v81 = *(_QWORD *)(qword_1E5DD3EA8C8 + 16456);
    v82 = sub_1E5DCDC6740("picker", 0, *(_DWORD *)(*(_QWORD *)(v81 + 248) + 4LL * *(int *)(v81 + 240) - 4));
    v83 = v82;
    if ( *(_DWORD *)(*(_QWORD *)v81 + 16528LL) == v82 )
      sub_1E5DCDDE8A0(v82, 11, "picker");
    v84 = *(int *)(qword_1E5DD3EA8C8 + 19168);
    if ( *(_DWORD *)(qword_1E5DD3EA8C8 + 19152) > (int)v84
      && *(_DWORD *)(56 * v84 + *(_QWORD *)(qword_1E5DD3EA8C8 + 19160)) == v83 )
    {
      sub_1E5DCDC65B0((char *)&v114, 0x14u, "##Popup_%08x", v83);
      v85 = sub_1E5DCDD0520((unsigned __int8 *)&v114, nullptr, 67109185);
      if ( !v85 )
        sub_1E5DCDD8650();
      v29 = !v85;
      v86 = (char *)a1;
      if ( v29 )
      {
        v73 = v125;
      }
      else
      {
        v73 = *(_QWORD *)(v3 + 16456);
        if ( *(_WORD *)(v73 + 194) == 1 )
        {
          if ( a1 != (unsigned __int8 *)v14 )
          {
            sub_1E5DCE08010((char *)a1, v14, 0);
            sub_1E5DCE0CA10();
          }
          v87 = qword_1E5DD3EA8C8;
          v88 = v118 & 0x1F890002;
          *(_DWORD *)(qword_1E5DD3EA8C8 + 18840) |= 1u;
          *(float *)(v87 + 18848) = v9 * 9.3999996;
          v54 |= sub_1E5DCE195F0("##picker", v5, v88 | 0x7401A0u, v3 + 24068);
          sub_1E5DCDD8650();
        }
        else
        {
          v73 = v125;
          sub_1E5DCDD8650();
        }
      }
      goto LABEL_159;
    }
    v73 = v125;
    *(_DWORD *)(qword_1E5DD3EA8C8 + 18936) = 0;
  }
  else
  {
    *(_DWORD *)(qword_1E5DD3EA8C8 + 18936) = 0;
  }
  v86 = (char *)a1;
LABEL_159:
  sub_1E5DCDC79E0(1);
  sub_1E5DCDC7B50(2);
LABEL_161:
  if ( v86 != v14 && (v18 & 0x80u) == 0 )
  {
    sub_1E5DCDD6870(0.0, *(float *)(v3 + 14660));
    if ( (v18 & 0x20) == 0 )
      v12 = v11 + *(float *)(v3 + 14660);
    *(float *)(v115 + 256) = v30 + v12;
    sub_1E5DCE08010(v86, v14, 0);
  }
  if ( v54 && !v73 )
  {
    if ( !v105 )
      v106 = _mm_div_ps(_mm_cvtepi32_ps(_mm_loadu_si128(&v109)), (__m128)xmmword_1E5DD283FD0);
    if ( (v18 & 0x8200000) == 0x8200000 )
    {
      v89 = v106.m128_f32[0];
      v90 = v106.m128_f32[1];
      v91 = v106.m128_f32[2];
      *(_DWORD *)(v3 + 24056) = v106.m128_i32[0];
      *(float *)(v3 + 24060) = v90;
      sub_1E5DCDC72D0(v89, v90, v91, v106.m128_f32, &v106.m128_f32[1], &v106.m128_f32[2]);
      v92 = *(_DWORD *)(v3 + 24048);
      v93 = v106.m128_f32[0];
      v94 = v106.m128_f32[1];
      v95 = v106.m128_f32[2];
      v115 = v106.m128_u64[0];
      v116 = v106.m128_i32[2];
      *(_DWORD *)(v3 + 24052) = v92;
      v117 = 0;
      *(_DWORD *)(v3 + 24064) = sub_1E5DCDC7170((float *)&v115);
    }
    else
    {
      v95 = v106.m128_f32[2];
      v94 = v106.m128_f32[1];
      v93 = v106.m128_f32[0];
    }
    if ( (v18 & 0x10100000) == 0x10100000 )
    {
      sub_1E5DCDC7220(v93, v94, v95, v106.m128_f32, &v106.m128_f32[1], &v106.m128_f32[2]);
      v95 = v106.m128_f32[2];
      v94 = v106.m128_f32[1];
      v93 = v106.m128_f32[0];
    }
    v29 = v108 == 0;
    *v5 = v93;
    v5[1] = v94;
    v5[2] = v95;
    if ( v29 )
      v5[3] = v106.m128_f32[3];
  }
  if ( !v119 )
    *(_DWORD *)(v3 + 24048) = 0;
  --*(_DWORD *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 240LL);
  sub_1E5DCDD70E0();
  if ( (*(_BYTE *)(v3 + 18880) & 1) == 0 || (v18 & 0x200) != 0 || !sub_1E5DCDDD050() )
    goto LABEL_191;
  v96 = 0;
  v97 = (__int64 *)sub_1E5DCDDD130("_COL3F");
  if ( v97 )
  {
    v98 = *v97;
    v96 = 1;
    v54 = 1;
    *(_QWORD *)v5 = *(_QWORD *)v98;
    v5[2] = *(float *)(v98 + 8);
  }
  v99 = (const void **)sub_1E5DCDDD130("_COL4F");
  if ( v99 )
  {
    memcpy(v5, *v99, 4LL * v107);
    v54 = 1;
    goto LABEL_187;
  }
  if ( v96 )
  {
LABEL_187:
    if ( (v18 & 0x10000000) != 0 )
      sub_1E5DCDC7220(*v5, v5[1], v5[2], v5, v5 + 1, v5 + 2);
  }
  v29 = *(_BYTE *)(qword_1E5DD3EA8C8 + 19834) == 0;
  *(_BYTE *)(qword_1E5DD3EA8C8 + 19762) = 0;
  if ( !v29 )
    sub_1E5DCDDCDC0();
LABEL_191:
  if ( v73 )
  {
    v100 = *(_DWORD *)(v3 + 16552);
    if ( v100 )
    {
      if ( *(_QWORD *)(v3 + 16584) == v73 )
        *(_DWORD *)(v3 + 18872) = v100;
    }
  }
  if ( v54 )
  {
    v101 = *(_DWORD *)(v3 + 18872);
    if ( v101 )
    {
      v102 = qword_1E5DD3EA8C8;
      if ( *(__int16 *)(qword_1E5DD3EA8C8 + 24162) <= 0 )
      {
        v103 = *(_DWORD *)(qword_1E5DD3EA8C8 + 16552);
        if ( v103 == v101 || !v103 )
          *(_WORD *)(qword_1E5DD3EA8C8 + 16568) = 257;
        *(_DWORD *)(v102 + 18880) |= 4u;
      }
    }
  }
  return v54;
}

