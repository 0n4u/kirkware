// RVA 0x1cec80  size 2971 B  kind function
// class -
// symbol sub_1E5DCDCEC80  category imgui
// body is Hex-Rays output, unmodified: 001cec80.c
// RVA 0x1CEC80  EA 0x1E5DCDCEC80  size 2971
// name sub_1E5DCDCEC80
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCDCEC80(__int64 a1, _QWORD *a2, unsigned int *a3, int a4, _DWORD *a5, __int128 *a6)
{
  __int64 v6; // r14
  int v8; // ecx
  float v10; // xmm0_4
  float v11; // xmm2_4
  char v12; // r12
  float v13; // xmm14_4
  bool v14; // zf
  float v15; // xmm12_4
  _DWORD *v16; // rbx
  float v17; // xmm7_4
  float v18; // xmm6_4
  float v19; // xmm11_4
  int v20; // esi
  float *v21; // r15
  float v22; // xmm13_4
  float v23; // xmm1_4
  float v24; // xmm5_4
  float v25; // xmm3_4
  float v26; // xmm4_4
  float v27; // xmm7_4
  float v28; // xmm4_4
  float v29; // xmm0_4
  float v30; // xmm5_4
  float v31; // xmm0_4
  unsigned int v32; // ebx
  char v33; // bl
  char v34; // r12
  float *v35; // rax
  int v36; // xmm0_4
  __int64 v37; // rax
  float v38; // xmm11_4
  float v39; // xmm7_4
  float v40; // xmm12_4
  float v41; // xmm6_4
  float v42; // xmm10_4
  float v43; // xmm9_4
  float v44; // xmm1_4
  float v45; // xmm8_4
  __int64 v46; // r8
  int v47; // eax
  unsigned int v48; // esi
  char v49; // r12
  float v50; // xmm9_4
  float *v51; // r15
  float v52; // xmm7_4
  float v53; // xmm4_4
  float v54; // xmm3_4
  float v55; // xmm1_4
  float v56; // xmm2_4
  __int64 v57; // r12
  float *v58; // r14
  __int64 v59; // r13
  unsigned int v60; // ebx
  __int64 v61; // rcx
  float v62; // xmm3_4
  float v63; // xmm2_4
  float v64; // xmm4_4
  float v65; // xmm5_4
  float v66; // xmm1_4
  unsigned int v67; // xmm0_4
  unsigned int v68; // xmm1_4
  __int64 v69; // rax
  int v70; // eax
  float v71; // xmm3_4
  float v72; // xmm2_4
  float v73; // xmm0_4
  float v74; // xmm1_4
  float v75; // xmm0_4
  float v76; // xmm9_4
  float v77; // xmm11_4
  int v78; // eax
  float v79; // xmm9_4
  float v80; // xmm8_4
  float v81; // xmm1_4
  float *v82; // rax
  float v83; // xmm1_4
  float v84; // xmm0_4
  float v85; // xmm1_4
  char result; // al
  char v87; // [rsp+30h] [rbp-D0h] BYREF
  char v88; // [rsp+31h] [rbp-CFh] BYREF
  char v89; // [rsp+32h] [rbp-CEh]
  char v90; // [rsp+33h] [rbp-CDh] BYREF
  __int128 v91; // [rsp+38h] [rbp-C8h] BYREF
  unsigned __int64 v92; // [rsp+48h] [rbp-B8h] BYREF
  float v93; // [rsp+50h] [rbp-B0h]
  __int64 v94; // [rsp+58h] [rbp-A8h] BYREF
  int v95; // [rsp+60h] [rbp-A0h] BYREF
  float v96; // [rsp+64h] [rbp-9Ch]
  _DWORD *v97; // [rsp+68h] [rbp-98h] BYREF
  __int64 v98; // [rsp+70h] [rbp-90h] BYREF
  __int128 v99; // [rsp+78h] [rbp-88h]
  __int64 v100; // [rsp+88h] [rbp-78h]
  __m128 v101; // [rsp+90h] [rbp-70h] BYREF
  __int64 v102; // [rsp+190h] [rbp+90h] BYREF
  _QWORD *v103; // [rsp+198h] [rbp+98h]
  unsigned int *v104; // [rsp+1A0h] [rbp+A0h]
  int v105; // [rsp+1A8h] [rbp+A8h]

  v105 = a4;
  v104 = a3;
  v103 = a2;
  v6 = qword_1E5DD3EA8C8;
  v8 = *(_DWORD *)(a1 + 20);
  v100 = qword_1E5DD3EA8C8;
  if ( (v8 & 0x42) != 0 || *(char *)(a1 + 208) > 0 || *(char *)(a1 + 209) > 0 || !*(_BYTE *)(a1 + 183) )
    return 0;
  v10 = *(float *)(a1 + 88);
  v11 = *(float *)(qword_1E5DD3EA8C8 + 15744);
  v12 = *(_BYTE *)(qword_1E5DD3EA8C8 + 94);
  v89 = 0;
  v88 = v12;
  v13 = (float)(int)(float)((float)(int)fmaxf(v11 * 1.35, (float)(v10 + 1.0) + (float)(v11 * 0.2)) * 0.75);
  if ( v12 )
    LODWORD(v92) = 1082130432;
  else
    LODWORD(v92) = 0;
  v14 = *(_BYTE *)(qword_1E5DD3EA8C8 + 95) == 0;
  v99 = *a6;
  if ( v14 || (v8 & 1) != 0 )
  {
    v15 = *((float *)&v99 + 1);
    LOBYTE(v102) = 0;
  }
  else
  {
    LOBYTE(v102) = 1;
    v15 = *((float *)&v99 + 1) - sub_1E5DCDC58F0(a1);
  }
  v16 = (_DWORD *)(a1 + 344);
  v17 = 3.4028235e38;
  v93 = v15;
  v18 = 3.4028235e38;
  *(float *)&v95 = 3.4028235e38;
  v94 = 0x7F7FFFFF7F7FFFFFLL;
  v96 = 3.4028235e38;
  *(_DWORD *)(a1 + 344) = 1;
  sub_1E5DCDD3A50("#RESIZE");
  v19 = *(float *)&v99;
  v20 = 0;
  if ( a4 > 0 )
  {
    v21 = (float *)&unk_1E5DD2563EC;
    v22 = *(float *)&v92;
    v97 = a5;
    while ( 1 )
    {
      v23 = *(float *)(a1 + 36);
      v24 = *v21;
      v25 = *v21 * v22;
      v26 = (float)((float)((float)(*(float *)(a1 + 32) + *(float *)(a1 + 40)) - *(float *)(a1 + 32)) * *(v21 - 3))
          + *(float *)(a1 + 32);
      v27 = (float)(*(v21 - 1) * v13) + v26;
      v28 = v26 - (float)(*(v21 - 1) * v22);
      v29 = (float)((float)((float)(v23 + *(float *)(a1 + 44)) - v23) * *(v21 - 2)) + v23;
      *(float *)&v91 = v28;
      v30 = (float)(v24 * v13) + v29;
      v31 = v29 - v25;
      *((float *)&v91 + 3) = v30;
      *(_QWORD *)((char *)&v91 + 4) = __PAIR64__(LODWORD(v27), LODWORD(v31));
      if ( v28 > v27 )
      {
        *(float *)&v91 = v27;
        *((float *)&v91 + 2) = v28;
      }
      if ( v31 > v30 )
      {
        *((float *)&v91 + 1) = v30;
        *((float *)&v91 + 3) = v31;
      }
      v32 = sub_1E5DCDC9FD0(a1, v20);
      sub_1E5DCDD66B0(&v91, v32, 0, 8);
      sub_1E5DCE08A90((unsigned int)&v91, v32, (unsigned int)&v87, (unsigned int)&v90, 264192);
      v33 = v90;
      v34 = v87;
      if ( v90 )
      {
        if ( *(_WORD *)(v6 + 14450) == 2 && !v20 )
        {
          v35 = sub_1E5DCDCE590((float *)&v98, (__int64 *)a1, v103);
          v89 = 1;
          v18 = *v35;
          v36 = *((_DWORD *)v35 + 1);
          *(float *)&v94 = *v35;
          HIDWORD(v94) = v36;
          sub_1E5DCDCA250(0, 0);
LABEL_22:
          if ( v33 )
LABEL_23:
            v37 = 36;
          else
LABEL_47:
            v37 = (v34 != 0) + 34LL;
          v101 = *(__m128 *)(qword_1E5DD3EA8C8 + 16 * v37 + 14804);
          v101.m128_f32[3] = _mm_shuffle_ps(v101, v101, 255).m128_f32[0] * *(float *)(qword_1E5DD3EA8C8 + 14576);
          v47 = sub_1E5DCDC7170(v101.m128_f32);
          *v97 = v47;
          goto LABEL_49;
        }
        v38 = *(v21 - 2);
        if ( v38 == 1.0 || v38 == 0.0 && (_BYTE)v102 )
          v39 = v15;
        else
          v39 = -3.4028235e38;
        v40 = *(v21 - 3);
        if ( v40 == 1.0 )
          LODWORD(v41) = v99;
        else
          v41 = -3.4028235e38;
        if ( v38 == 0.0 )
          v42 = *((float *)&v99 + 3);
        else
          v42 = 3.4028235e38;
        if ( v40 == 0.0 )
          v43 = *((float *)&v99 + 2);
        else
          v43 = 3.4028235e38;
        v44 = (float)(*(float *)(v6 + 3660) - *(float *)(v6 + 16576))
            + (float)((float)((float)((float)((float)-v13 * *v21) - (float)(*v21 * v22)) * v38) + (float)(*v21 * v22));
        v45 = (float)(*(float *)(v6 + 3656) - *(float *)(v6 + 16572))
            + (float)((float)((float)((float)((float)-v13 * *(v21 - 1)) - (float)(*(v21 - 1) * v22)) * v40)
                    + (float)(*(v21 - 1) * v22));
        if ( v39 <= v44 )
          v39 = fminf(v42, v44);
        if ( v41 <= v45 )
          v41 = fminf(v43, v45);
        v92 = __PAIR64__(LODWORD(v39), LODWORD(v41));
        sub_1E5DCDCEB40(a1, (float *)&v92, v21 - 3, (__int64)&v95, &v94);
        v18 = *(float *)&v94;
      }
      if ( !v20 )
        goto LABEL_22;
      if ( v33 )
        goto LABEL_23;
      if ( v34 )
        goto LABEL_47;
      v46 = qword_1E5DD3EA8C8;
LABEL_49:
      ++v97;
      ++v20;
      v15 = v93;
      v21 += 6;
      if ( v20 >= v105 )
      {
        v17 = *(float *)&v95;
        v16 = (_DWORD *)(a1 + 344);
        v19 = *(float *)&v99;
        v12 = v88;
        goto LABEL_52;
      }
    }
  }
  v46 = qword_1E5DD3EA8C8;
LABEL_52:
  v48 = 0;
  v49 = -v12;
  v50 = v93;
  v98 = v49 != 0 ? 4 : 0;
  if ( (v49 != 0 ? 4 : 0) != 0 )
  {
    v51 = (float *)&unk_1E5DD256214;
    v52 = *((float *)&v99 + 2);
    while ( 1 )
    {
      v53 = *(float *)(a1 + 32);
      v54 = *(float *)(a1 + 36);
      v55 = v53 + *(float *)(a1 + 40);
      v56 = v54 + *(float *)(a1 + 44);
      if ( v48 <= 1 )
      {
        v58 = (float *)&v92;
        v57 = 3656;
        v59 = 16572;
        *((float *)&v91 + 1) = v54 + v13;
        if ( v48 )
        {
          *(float *)&v91 = v55 - 4.0;
          *((float *)&v91 + 2) = v55 + 4.0;
        }
        else
        {
          *(float *)&v91 = v53 - 4.0;
          *((float *)&v91 + 2) = v53 + 4.0;
        }
        *((float *)&v91 + 3) = v56 - v13;
      }
      else
      {
        v57 = 3660;
        v58 = (float *)&v92 + 1;
        v59 = 16576;
        if ( v48 == 2 )
        {
          *(float *)&v91 = v53 + v13;
          *((float *)&v91 + 1) = v54 - 4.0;
          *((float *)&v91 + 2) = v55 - v13;
          *((float *)&v91 + 3) = v54 + 4.0;
        }
        else if ( v48 == 3 )
        {
          *(float *)&v91 = v53 + v13;
          *((float *)&v91 + 1) = v56 - 4.0;
          *((float *)&v91 + 2) = v55 - v13;
          *((float *)&v91 + 3) = v56 + 4.0;
        }
        else
        {
          v91 = 0;
        }
      }
      v60 = sub_1E5DCDC9FD0(a1, v48 + 4);
      sub_1E5DCDD66B0(&v91, v60, 0, 8);
      sub_1E5DCE08A90((unsigned int)&v91, v60, (unsigned int)&v88, (unsigned int)&v87, 264192);
      v61 = v100;
      if ( v87 )
        break;
LABEL_78:
      ++v48;
      v51 += 7;
      if ( !--v98 )
      {
        v17 = *(float *)&v95;
        v16 = (_DWORD *)(a1 + 344);
        v18 = *(float *)&v94;
        v46 = qword_1E5DD3EA8C8;
        v6 = v100;
        goto LABEL_80;
      }
    }
    *v104 = v48;
    if ( v48 == 3 || v48 == 2 && (_BYTE)v102 )
      v62 = v50;
    else
      v62 = -3.4028235e38;
    if ( v48 == 1 )
    {
      v63 = v19;
      v64 = 3.4028235e38;
    }
    else
    {
      v63 = -3.4028235e38;
      if ( v48 == 2 )
      {
        v64 = *((float *)&v99 + 3);
      }
      else
      {
        v64 = 3.4028235e38;
        if ( !v48 )
        {
          v65 = v52;
          goto LABEL_73;
        }
      }
    }
    v65 = 3.4028235e38;
LABEL_73:
    v66 = *(float *)(v57 + v61) - *(float *)(v61 + v59);
    v92 = *(_QWORD *)(a1 + 32);
    *v58 = v66 + 4.0;
    if ( v62 <= *((float *)&v92 + 1) )
      v62 = fminf(v64, *((float *)&v92 + 1));
    if ( v63 <= *(float *)&v92 )
      v63 = fminf(v65, *(float *)&v92);
    *(float *)&v67 = fminf(*(v51 - 3), *(v51 - 1));
    *(float *)&v68 = fminf(*(v51 - 2), *v51);
    v92 = __PAIR64__(LODWORD(v62), LODWORD(v63));
    v97 = (_DWORD *)__PAIR64__(v68, v67);
    sub_1E5DCDCEB40(a1, (float *)&v92, (float *)&v97, (__int64)&v95, &v94);
    goto LABEL_78;
  }
LABEL_80:
  --*(_DWORD *)(*(_QWORD *)(v46 + 16456) + 240LL);
  *v16 = 0;
  v69 = *(_QWORD *)(v6 + 19704);
  if ( v69 && *(_QWORD *)(v69 + 888) == a1 )
  {
    v70 = *(_DWORD *)(v6 + 19276);
    if ( v70 == 2 )
    {
      if ( *(_BYTE *)(v6 + 3685) )
      {
        v71 = *(float *)(v46 + 11928) - *(float *)(v46 + 11912);
        v72 = *(float *)(v46 + 11960) - *(float *)(v46 + 11944);
        goto LABEL_91;
      }
    }
    else if ( v70 == 3 )
    {
      v71 = *(float *)(v46 + 13912) - *(float *)(v46 + 13896);
      v72 = *(float *)(v46 + 13944) - *(float *)(v46 + 13928);
LABEL_91:
      if ( v71 != 0.0 || v72 != 0.0 )
      {
        v73 = fminf(*(float *)(v6 + 80), *(float *)(v6 + 84)) * (float)(*(float *)(v6 + 24) * 600.0);
        v74 = (float)(v73 * v72) + *(float *)(v6 + 19752);
        v75 = (float)(v73 * v71) + *(float *)(v6 + 19748);
        *(float *)(v6 + 19752) = v74;
        *(float *)(v6 + 19748) = v75;
        v76 = (float)(v50 - *(float *)(a1 + 36)) - *(float *)(a1 + 44);
        v77 = (float)(v19 - *(float *)(a1 + 32)) - *(float *)(a1 + 40);
        *(_BYTE *)(v6 + 19736) = 0;
        *(_BYTE *)(v6 + 19299) = 1;
        *(float *)(v6 + 19752) = fmaxf(v74, v76);
        *(float *)(v6 + 19748) = fmaxf(v75, v77);
        v101 = *(__m128 *)(v46 + 15380);
        v101.m128_f32[3] = _mm_shuffle_ps(v101, v101, 255).m128_f32[0] * *(float *)(v46 + 14576);
        v78 = sub_1E5DCDC7170(v101.m128_f32);
        *a5 = v78;
        v79 = (float)(int)*(float *)(v6 + 19748);
        v80 = (float)(int)*(float *)(v6 + 19752);
        if ( v79 != 0.0 || v80 != 0.0 )
        {
          v81 = v80 + *(float *)(a1 + 52);
          *(float *)&v102 = v79 + *(float *)(a1 + 48);
          *((float *)&v102 + 1) = v81;
          v82 = sub_1E5DCDCE590((float *)&v98, (__int64 *)a1, &v102);
          v46 = qword_1E5DD3EA8C8;
          v83 = *(float *)(v6 + 19748) - v79;
          v18 = *v82;
          *((float *)&v94 + 1) = v82[1];
          v84 = *(float *)(v6 + 19752) - v80;
          *(float *)(v6 + 19748) = v83;
          *(float *)(v6 + 19752) = v84;
        }
      }
    }
  }
  if ( v18 != 3.4028235e38 )
  {
    v14 = (*(_DWORD *)(a1 + 20) & 0x100) == 0;
    *(_DWORD *)(a1 + 52) = HIDWORD(v94);
    *(float *)(a1 + 48) = v18;
    if ( v14 && *(float *)(v46 + 24340) <= 0.0 )
      *(_DWORD *)(v46 + 24340) = *(_DWORD *)(v46 + 28);
  }
  if ( v17 != 3.4028235e38 )
  {
    v14 = (*(_DWORD *)(a1 + 20) & 0x100) == 0;
    v85 = (float)(int)v96;
    *(float *)(a1 + 32) = (float)(int)v17;
    *(float *)(a1 + 36) = v85;
    if ( v14 && *(float *)(v46 + 24340) <= 0.0 )
      *(_DWORD *)(v46 + 24340) = *(_DWORD *)(v46 + 28);
  }
  result = v89;
  *(_QWORD *)(a1 + 40) = *(_QWORD *)(a1 + 48);
  return result;
}

