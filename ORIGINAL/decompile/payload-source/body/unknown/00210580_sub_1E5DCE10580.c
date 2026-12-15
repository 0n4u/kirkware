// RVA 0x210580  size 2368 B  kind function
// class -
// symbol sub_1E5DCE10580  category unknown
// body is Hex-Rays output, unmodified: 00210580.c
// RVA 0x210580  EA 0x1E5DCE10580  size 2368
// name sub_1E5DCE10580
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCE10580(
        unsigned __int8 *a1,
        int a2,
        float *a3,
        __int64 a4,
        char *a5,
        char *a6,
        char *a7,
        int a8)
{
  __int64 v8; // rdi
  __int64 v11; // r13
  __int64 v12; // rbx
  unsigned int v13; // esi
  float v14; // xmm6_4
  unsigned __int8 *v15; // rcx
  _BYTE *v16; // rax
  float v17; // xmm2_4
  int v18; // xmm8_4
  float v19; // xmm10_4
  float v20; // xmm4_4
  float v21; // xmm5_4
  float v22; // xmm3_4
  float v23; // xmm1_4
  float v24; // xmm2_4
  float v25; // xmm0_4
  char *v26; // r15
  bool v27; // al
  __int64 v28; // r11
  _BOOL8 v29; // r13
  char v30; // r12
  int v31; // ebx
  char v32; // cl
  bool v33; // zf
  int v34; // eax
  char v35; // al
  char v36; // dl
  float v37; // xmm1_4
  __int64 v38; // rbx
  __int64 v39; // rax
  int v41; // eax
  int v42; // r8d
  int v43; // r9d
  __int64 v44; // rbx
  int v45; // eax
  int v46; // r12d
  char v47; // dl
  char v48; // cl
  char v49; // al
  char v50; // bl
  unsigned __int8 v51; // dl
  unsigned __int8 v52; // cl
  __int16 v53; // dx
  __int16 v54; // cx
  char v55; // al
  unsigned __int16 v56; // dx
  unsigned __int16 v57; // cx
  int v58; // ecx
  unsigned int v59; // r9d
  char v60; // al
  int v61; // ecx
  int v62; // r9d
  __int64 v63; // rcx
  __int64 v64; // r9
  __int64 v65; // rcx
  __int64 v66; // r9
  __int64 v67; // xmm0_8
  char *v68; // r9
  __int64 v69; // rax
  __m128 v70; // xmm0
  __m128 v71; // xmm1
  __int64 v72; // [rsp+48h] [rbp-B9h] BYREF
  __int64 v73; // [rsp+50h] [rbp-B1h]
  __m128 v74; // [rsp+58h] [rbp-A9h] BYREF
  __m128 v75; // [rsp+68h] [rbp-99h] BYREF
  char v76[120]; // [rsp+78h] [rbp-89h] BYREF

  v8 = qword_1E5DD3EA8C8;
  v11 = a2;
  *(_BYTE *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 184LL) = 1;
  v12 = *(_QWORD *)(v8 + 16456);
  v73 = v12;
  if ( *(_BYTE *)(v12 + 187) )
    return 0;
  v13 = sub_1E5DCDC9E60(v12, a1);
  v14 = sub_1E5DCDD6D20();
  v15 = a1;
  if ( a1 != (unsigned __int8 *)-1LL )
  {
    do
    {
      if ( !*v15 )
        break;
      v16 = v15 + 1;
      if ( *v15 == 35 && *v16 == 35 )
        break;
      ++v15;
    }
    while ( v16 != (_BYTE *)-1LL );
  }
  v17 = *(float *)(qword_1E5DD3EA8C8 + 15744);
  v18 = 2139095039;
  if ( a1 == v15 )
  {
    v19 = 0.0;
  }
  else
  {
    sub_1E5DCDFF070(
      *(_QWORD *)(qword_1E5DD3EA8C8 + 15736),
      (float *)&v72,
      v17,
      3.4028235e38,
      -1.0,
      a1,
      (unsigned __int64)v15,
      nullptr);
    v17 = *((float *)&v72 + 1);
    v19 = (float)(int)(float)(*(float *)&v72 + 0.99998999);
  }
  v20 = *(float *)(v12 + 256);
  v21 = *(float *)(v8 + 14640);
  v22 = v20 + v14;
  v23 = (float)((float)(v21 + v21) + v17) + *(float *)(v12 + 260);
  v74.m128_f32[0] = v20;
  v24 = *(float *)(v12 + 260);
  v74.m128_f32[1] = v24;
  v74.m128_f32[2] = v20 + v14;
  v74.m128_f32[3] = v23;
  v25 = v19 <= 0.0 ? 0.0 : v19 + *(float *)(v8 + 14660);
  v75.m128_u64[0] = __PAIR64__(LODWORD(v24), LODWORD(v20));
  v75.m128_f32[3] = v23 + 0.0;
  v75.m128_f32[2] = v22 + v25;
  *((float *)&v72 + 1) = (float)(v23 + 0.0) - v24;
  *(float *)&v72 = (float)(v22 + v25) - v20;
  sub_1E5DCDD6540((float *)&v72, v21);
  if ( !sub_1E5DCDD66B0((__int64)&v75, v13, (__int128 *)&v74, 1024) )
    return 0;
  v26 = a7;
  if ( !a7 )
    v26 = off_1E5DD25AAE0[4 * v11];
  v27 = sub_1E5DCDCA670((__int64)&v74, v13, *(unsigned int *)(v8 + 18876));
  v28 = qword_1E5DD3EA8C8;
  v29 = v27;
  if ( *(_DWORD *)(qword_1E5DD3EA8C8 + 16552) == v13 && *(_DWORD *)(qword_1E5DD3EA8C8 + 24040) == v13 )
    return sub_1E5DCE121F0((unsigned int)&v74, v13, (_DWORD)a1, a2, (__int64)a3, (__int64)v26, 0, 0);
  v30 = 0;
  v31 = *(_DWORD *)(v8 + 18880) & 0x100;
  if ( v27 && sub_1E5DCDD44B0(0, v13, 0) )
  {
    v32 = 1;
  }
  else
  {
    v32 = 0;
    if ( !v29 )
      goto LABEL_30;
  }
  if ( *(_WORD *)(v8 + 14450) != 2 )
    goto LABEL_30;
  if ( !v13 )
  {
    v33 = *(_BYTE *)(v28 + 18348) == 0;
LABEL_28:
    if ( v33 )
      goto LABEL_29;
LABEL_30:
    v35 = 0;
    goto LABEL_31;
  }
  v34 = *(_DWORD *)(v28 + 18340);
  if ( v34 != v13 )
  {
    if ( *(_BYTE *)(v28 + 18348) )
      goto LABEL_30;
    v33 = v34 == -1;
    goto LABEL_28;
  }
LABEL_29:
  v35 = 1;
LABEL_31:
  if ( v31 || v32 || v35 || *(_DWORD *)(v8 + 19240) == v13 )
  {
    v36 = 1;
    if ( v32 || v35 )
    {
      *(_DWORD *)(v28 + 18344) = v13;
      *(_DWORD *)(v28 + 18340) = v13;
      *(_WORD *)(v28 + 18348) = 0;
    }
    if ( v31
      || v32 && *(_BYTE *)(v8 + 3684)
      || v35
      || *(_DWORD *)(v8 + 19240) == v13 && (*(_BYTE *)(v8 + 19252) & 1) != 0 )
    {
      v30 = 1;
    }
  }
  else
  {
    v36 = 0;
  }
  if ( *(_BYTE *)(v8 + 93) && !v30 && *(_DWORD *)(v8 + 16552) == v13 && v29 && *(_BYTE *)(v8 + 14470) )
  {
    v37 = *(float *)(v8 + 108) * 0.5;
    if ( v37 < 0.0 )
      v37 = *(float *)(v28 + 108);
    if ( *(float *)(v28 + 14528) < (float)(v37 * v37) )
    {
      *(_DWORD *)(v8 + 19240) = v13;
      v30 = 1;
      *(_DWORD *)(v8 + 19252) = 1;
    }
  }
  if ( v36 )
  {
    if ( !v30 )
    {
      v38 = v73;
      sub_1E5DCDCA250(v13, v73);
      sub_1E5DCDD8F90(v13, v38);
      sub_1E5DCDD2B30(v38, 0);
      v28 = qword_1E5DD3EA8C8;
      *(_DWORD *)(v8 + 18816) = 3;
      goto LABEL_58;
    }
    return sub_1E5DCE121F0((unsigned int)&v74, v13, (_DWORD)a1, a2, (__int64)a3, (__int64)v26, 0, 0);
  }
  if ( v30 )
    return sub_1E5DCE121F0((unsigned int)&v74, v13, (_DWORD)a1, a2, (__int64)a3, (__int64)v26, 0, 0);
LABEL_58:
  if ( *(_DWORD *)(v8 + 16552) == v13 )
    v39 = 436;
  else
    v39 = 16 * v29 + 404;
  v75 = *(__m128 *)(v28 + v39 + 14576);
  v75.m128_f32[3] = _mm_shuffle_ps(v75, v75, 255).m128_f32[0] * *(float *)(v28 + 14576);
  sub_1E5DCDC8B00(&v74, v13, 1);
  v41 = sub_1E5DCDC7170(v75.m128_f32);
  sub_1E5DCDC8950(v74.m128_i64[0], v74.m128_i64[1], v41, 1, *(_DWORD *)(v8 + 14644));
  v44 = qword_1E5DD3EA8C8;
  if ( *(_DWORD *)(qword_1E5DD3EA8C8 + 16552) != v13 )
    goto LABEL_144;
  v45 = *(_DWORD *)(qword_1E5DD3EA8C8 + 16592);
  if ( v45 == 1 )
  {
    if ( *(_BYTE *)(qword_1E5DD3EA8C8 + 3664) )
      goto LABEL_71;
    goto LABEL_70;
  }
  if ( (unsigned int)(v45 - 2) <= 1
    && *(_DWORD *)(qword_1E5DD3EA8C8 + 19248) == v13
    && !*(_BYTE *)(qword_1E5DD3EA8C8 + 16564) )
  {
LABEL_70:
    sub_1E5DCDCA250(0, 0);
  }
LABEL_71:
  if ( *(_DWORD *)(v44 + 16552) == v13 && *(char *)(v44 + 18876) >= 0 )
  {
    v46 = a2;
    switch ( a2 )
    {
      case 0:
        a8 = *(char *)a3;
        if ( a6 )
          v47 = *a6;
        else
          v47 = 127;
        if ( a5 )
          v48 = *a5;
        else
          v48 = 0x80;
        v49 = sub_1E5DCE1EC50(4, (unsigned int)&a8, v42, v48, v47, (__int64)v26);
        goto LABEL_81;
      case 1:
        a8 = *(unsigned __int8 *)a3;
        if ( a6 )
          v51 = *a6;
        else
          v51 = -1;
        if ( a5 )
          v52 = *a5;
        else
          v52 = 0;
        v49 = sub_1E5DCE1EF90(5, (unsigned int)&a8, v42, v52, v51, (__int64)v26);
LABEL_81:
        v50 = v49;
        if ( v49 )
          *(_BYTE *)a3 = a8;
        goto LABEL_142;
      case 2:
        a8 = *(__int16 *)a3;
        if ( a6 )
          v53 = *(_WORD *)a6;
        else
          v53 = 0x7FFF;
        if ( a5 )
          v54 = *(_WORD *)a5;
        else
          v54 = 0x8000;
        v55 = sub_1E5DCE1EC50(4, (unsigned int)&a8, v42, v54, v53, (__int64)v26);
        goto LABEL_97;
      case 3:
        a8 = *(unsigned __int16 *)a3;
        if ( a6 )
          v56 = *(_WORD *)a6;
        else
          v56 = -1;
        if ( a5 )
          v57 = *(_WORD *)a5;
        else
          v57 = 0;
        v55 = sub_1E5DCE1EF90(5, (unsigned int)&a8, v42, v57, v56, (__int64)v26);
LABEL_97:
        v50 = v55;
        if ( v55 )
          *(_WORD *)a3 = a8;
        goto LABEL_142;
      case 4:
        if ( a6 )
          v58 = *(_DWORD *)a6;
        else
          v58 = 0x7FFFFFFF;
        if ( a5 )
          v59 = *(_DWORD *)a5;
        else
          v59 = 0x80000000;
        v60 = sub_1E5DCE1EC50(4, (_DWORD)a3, v42, v59, v58, (__int64)v26);
        goto LABEL_141;
      case 5:
        if ( a6 )
          v61 = *(_DWORD *)a6;
        else
          v61 = -1;
        if ( a5 )
          v62 = *(_DWORD *)a5;
        else
          v62 = 0;
        v60 = sub_1E5DCE1EF90(5, (_DWORD)a3, v42, v62, v61, (__int64)v26);
        goto LABEL_141;
      case 6:
        if ( a6 )
          v63 = *(_QWORD *)a6;
        else
          v63 = 0x7FFFFFFFFFFFFFFFLL;
        if ( a5 )
          v64 = *(_QWORD *)a5;
        else
          LODWORD(v64) = 0;
        v60 = sub_1E5DCE1F2E0(6, (_DWORD)a3, v42, v64, v63, (__int64)v26);
        goto LABEL_141;
      case 7:
        if ( a6 )
          v65 = *(_QWORD *)a6;
        else
          v65 = -1;
        if ( a5 )
          v66 = *(_QWORD *)a5;
        else
          LODWORD(v66) = 0;
        v60 = sub_1E5DCE1F630(7, (_DWORD)a3, v42, v66, v65, (__int64)v26);
        goto LABEL_141;
      case 8:
        if ( a6 )
          v18 = *(_DWORD *)a6;
        v60 = sub_1E5DCE1F9A0(8, (_DWORD)a3, v42, v43, v18, (__int64)v26);
        goto LABEL_141;
      case 9:
        if ( a6 )
          v67 = *(_QWORD *)a6;
        else
          v67 = 0x7FEFFFFFFFFFFFFFLL;
        v60 = sub_1E5DCE1FD10(9, (_DWORD)a3, v42, v43, v67, (__int64)v26);
LABEL_141:
        v50 = v60;
LABEL_142:
        if ( v50 )
          sub_1E5DCDCA3B0(v13);
        break;
      default:
        goto LABEL_145;
    }
    goto LABEL_146;
  }
LABEL_144:
  v46 = a2;
LABEL_145:
  v50 = 0;
LABEL_146:
  v68 = &v76[(int)sub_1E5DCE10150((__int64)v76, 64, v46, a3, (__int64)v26)];
  if ( *(_BYTE *)(v8 + 24496) )
  {
    v69 = qword_1E5DD3EA8C8;
    *(_QWORD *)(qword_1E5DD3EA8C8 + 24528) = "{";
    *(_QWORD *)(v69 + 24536) = "}";
  }
  v72 = 0x3F0000003F000000LL;
  sub_1E5DCDC86C0(v74.m128_f32, &v74.m128_f32[2], v76, (unsigned __int64)v68, nullptr, (float *)&v72, nullptr);
  if ( v19 > 0.0 )
  {
    v70 = (__m128)v74.m128_u32[2];
    v71 = (__m128)v74.m128_u32[1];
    v70.m128_f32[0] = v74.m128_f32[2] + *(float *)(v8 + 14660);
    v71.m128_f32[0] = v74.m128_f32[1] + *(float *)(v8 + 14640);
    sub_1E5DCDC7DB0(_mm_unpacklo_ps(v70, v71).m128_i64[0], (const char *)a1, nullptr, 1);
  }
  return v50;
}

