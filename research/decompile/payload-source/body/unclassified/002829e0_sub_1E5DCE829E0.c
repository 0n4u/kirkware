// RVA 0x2829e0  size 3206 B  kind function
// class -
// symbol sub_1E5DCE829E0  category unclassified
// body is Hex-Rays output, unmodified: 002829e0.c
// RVA 0x2829E0  EA 0x1E5DCE829E0  size 3206
// name sub_1E5DCE829E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

int *__fastcall sub_1E5DCE829E0(__int64 a1, __int64 a2)
{
  unsigned __int8 *v4; // rax
  float v5; // xmm4_4
  float v6; // xmm1_4
  float v7; // xmm0_4
  float v8; // xmm11_4
  float v9; // xmm1_4
  float v10; // xmm2_4
  int *v11; // rax
  float v12; // xmm11_4
  float v13; // xmm6_4
  float v14; // xmm14_4
  float v15; // xmm7_4
  ULONGLONG TickCount64; // rax
  __int64 v17; // rdx
  ULONGLONG v18; // r8
  float v19; // xmm8_4
  float v20; // xmm0_4
  unsigned __int64 v21; // rax
  __int64 v22; // rdx
  float v23; // xmm0_4
  float v24; // xmm0_4
  int v25; // eax
  int v26; // eax
  float v27; // xmm0_4
  __m128 v28; // xmm1
  int *v29; // rax
  float v30; // xmm0_4
  int v31; // eax
  int v32; // ecx
  int v33; // ecx
  float v34; // xmm10_4
  float v35; // xmm12_4
  float v36; // xmm13_4
  float v37; // xmm0_4
  unsigned int v38; // eax
  int *v39; // rax
  float v40; // xmm3_4
  float v41; // xmm2_4
  float v42; // xmm0_4
  unsigned int v43; // ebx
  int v44; // eax
  int v45; // r8d
  int *v46; // rax
  float v47; // xmm3_4
  float v48; // xmm2_4
  float v49; // xmm0_4
  unsigned int v50; // eax
  int v51; // r8d
  int *v52; // rax
  float v53; // xmm3_4
  float v54; // xmm1_4
  float v55; // xmm4_4
  unsigned int v56; // eax
  int v57; // r8d
  int v58; // r10d
  int v59; // r11d
  int *v60; // rax
  __int64 v61; // rcx
  float v62; // xmm0_4
  float v63; // xmm3_4
  float v64; // xmm4_4
  __int64 v65; // r14
  float v66; // xmm0_4
  unsigned __int8 *v67; // r8
  __int64 v68; // r10
  int v69; // r15d
  int *v70; // r11
  float v71; // xmm7_4
  __int64 v72; // rbx
  __int64 v73; // rcx
  float v74; // xmm2_4
  __int64 v75; // rax
  bool v76; // zf
  __int64 v77; // r14
  float v78; // xmm0_4
  int v79; // edx
  unsigned __int8 *v80; // r8
  int *v81; // r9
  __int64 v82; // r10
  float *v83; // r11
  float v84; // xmm1_4
  __int64 v85; // rcx
  float v86; // xmm2_4
  __int64 v87; // rcx
  float v88; // xmm1_4
  float v89; // xmm6_4
  float v90; // xmm11_4
  float v91; // xmm0_4
  float v92; // xmm7_4
  int v93; // eax
  int *v94; // rax
  float v95; // xmm2_4
  float v96; // xmm1_4
  int v97; // eax
  int *result; // rax
  __m128i si128; // [rsp+58h] [rbp-B0h] BYREF
  float v100; // [rsp+68h] [rbp-A0h] BYREF
  float v101; // [rsp+6Ch] [rbp-9Ch]
  float v102; // [rsp+70h] [rbp-98h]
  int v103; // [rsp+74h] [rbp-94h]
  float v104; // [rsp+78h] [rbp-90h] BYREF
  float v105; // [rsp+7Ch] [rbp-8Ch]
  float v106; // [rsp+80h] [rbp-88h]
  float v107; // [rsp+84h] [rbp-84h]
  __m128 v108; // [rsp+88h] [rbp-80h] BYREF
  float v109; // [rsp+178h] [rbp+70h] BYREF
  float v110; // [rsp+17Ch] [rbp+74h]
  __int64 v111; // [rsp+180h] [rbp+78h] BYREF
  float v112; // [rsp+188h] [rbp+80h] BYREF
  float v113; // [rsp+18Ch] [rbp+84h]
  float v114; // [rsp+190h] [rbp+88h] BYREF
  float v115; // [rsp+194h] [rbp+8Ch]

  v4 = (unsigned __int8 *)a2;
  if ( *(_QWORD *)(a2 + 24) > 0xFu )
    v4 = *(unsigned __int8 **)a2;
  v5 = *(float *)(qword_1E5DD3EA8C8 + 15744);
  v109 = v5;
  if ( v4 )
  {
    sub_1E5DCDFF070(*(_QWORD *)(qword_1E5DD3EA8C8 + 15736), &v109, v5, 3.4028235e38, -1.0, v4, 0, nullptr);
    v7 = v109 + 0.99998999;
    v5 = v110;
    v109 = v110;
    v6 = (float)(int)v7;
  }
  else
  {
    v6 = 0.0;
  }
  v8 = (float)(*(float *)&dword_1E5DD2FAA50 * 30.0) + v6;
  if ( *(_QWORD *)(a2 + 48) )
  {
    v9 = *(float *)&dword_1E5DD2FAA50 * 76.0;
    v10 = *(float *)&dword_1E5DD2FAA50 * 8.0;
  }
  else
  {
    v9 = 0.0;
    v10 = 0.0;
  }
  v11 = *(int **)a1;
  v12 = fmaxf(v8, *(float *)&dword_1E5DD2FAA50 * 200.0);
  v13 = v12 + **(float **)a1;
  v14 = (float)((float)((float)(*(float *)&dword_1E5DD2FAA50 * 42.0) + v5) + v10) + v9;
  *(float *)&v111 = v13;
  v15 = v14 + *((float *)v11 + 1);
  *((float *)&v111 + 1) = v15;
  TickCount64 = GetTickCount64();
  v17 = *(_QWORD *)(a2 + 40);
  v18 = TickCount64;
  v19 = 1.0;
  if ( (__int64)(TickCount64 - v17 + 3000) < 0 )
  {
    v21 = ((_BYTE)TickCount64 - (_BYTE)v17 - 72) & 1 | ((TickCount64 - v17 + 3000) >> 1);
    v20 = (float)(int)v21 + (float)(int)v21;
  }
  else
  {
    v20 = (float)((int)TickCount64 - v17 + 3000);
  }
  if ( v20 < 300.0
    || ((v22 = v17 - v18, v22 < 0)
      ? (v20 = (float)(v22 & 1 | (unsigned int)((unsigned __int64)v22 >> 1))
             + (float)(v22 & 1 | (unsigned int)((unsigned __int64)v22 >> 1)))
      : (v20 = (float)(int)v22),
        v20 < 300.0) )
  {
    v23 = v20 / 300.0;
    if ( v23 >= 0.0 )
      v19 = fminf(1.0, v23);
    else
      v19 = 0.0;
  }
  v24 = v19 * *(float *)(qword_1E5DD3EA8C8 + 14576);
  v108 = *(__m128 *)(qword_1E5DD3EA8C8 + 14884);
  v108.m128_f32[3] = _mm_shuffle_ps(v108, v108, 255).m128_f32[0] * v24;
  v25 = sub_1E5DCDC7170(v108.m128_f32);
  sub_1E5DCDF9FB0(**(_QWORD **)(a1 + 8), *(int **)a1, (int *)&v111, v25, 4.0, 0);
  *(float *)&si128.m128i_i32[3] = v19;
  si128.m128i_i64[0] = 0;
  si128.m128i_i32[2] = 0;
  v26 = sub_1E5DCDC7170((float *)si128.m128i_i32);
  sub_1E5DCDF9EB0(**(_QWORD **)(a1 + 8), *(float **)a1, (float *)&v111, v26, 4.0, 0, 1.0);
  v27 = v19 * *(float *)(qword_1E5DD3EA8C8 + 14576);
  v28 = *(__m128 *)(qword_1E5DD3EA8C8 + 14948);
  v29 = *(int **)a1;
  *(float *)&v111 = v13 - 1.0;
  v108 = v28;
  v28.m128_f32[0] = _mm_shuffle_ps(v28, v28, 255).m128_f32[0] * v27;
  v30 = *(float *)v29 + 1.0;
  *((float *)&v111 + 1) = v15 - 1.0;
  v108.m128_i32[3] = v28.m128_i32[0];
  v28.m128_f32[0] = *((float *)v29 + 1) + 1.0;
  v112 = v30;
  v113 = v28.m128_f32[0];
  v31 = sub_1E5DCDC7170(v108.m128_f32);
  sub_1E5DCDF9EB0(**(_QWORD **)(a1 + 8), &v112, (float *)&v111, v31, 4.0, 0, 1.0);
  v32 = *(_DWORD *)(a2 + 32);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283F20);
  if ( !v32 )
  {
    v37 = v19 * *(float *)(qword_1E5DD3EA8C8 + 14576);
    v108 = *(__m128 *)(qword_1E5DD3EA8C8 + 14804);
    v108.m128_f32[3] = _mm_shuffle_ps(v108, v108, 255).m128_f32[0] * v37;
    v38 = sub_1E5DCDC7170(v108.m128_f32);
    v35 = (float)(unsigned __int8)v38 * 0.0039215689;
    v34 = (float)BYTE1(v38) * 0.0039215689;
    v36 = (float)BYTE2(v38) * 0.0039215689;
    *(float *)&si128.m128i_i32[3] = (float)HIBYTE(v38) * 0.0039215689;
    goto LABEL_27;
  }
  v33 = v32 - 1;
  if ( !v33 )
  {
    v35 = 0.83137262;
    v34 = 0.53725493;
    v36 = 0.20392159;
    *(float *)&si128.m128i_i32[3] = (float)(int)(float)(v19 * 255.0) * 0.0039215689;
LABEL_27:
    *(float *)&si128.m128i_i32[2] = v36;
    goto LABEL_28;
  }
  if ( v33 == 1 )
  {
    v34 = 0.18039216;
    v35 = 0.80784321;
    v36 = 0.18039216;
    si128.m128i_i32[2] = 1043904697;
    *(float *)&si128.m128i_i32[3] = (float)(int)(float)(v19 * 255.0) * 0.0039215689;
LABEL_28:
    si128.m128i_i64[0] = __PAIR64__(LODWORD(v34), LODWORD(v35));
    goto LABEL_29;
  }
  v36 = *(float *)&si128.m128i_i32[2];
  v34 = *(float *)&si128.m128i_i32[1];
  v35 = *(float *)si128.m128i_i32;
LABEL_29:
  v39 = *(int **)a1;
  v103 = 0;
  v40 = *(float *)v39;
  v41 = *((float *)v39 + 1);
  v42 = *(float *)v39 + v12;
  v100 = v35;
  v101 = v34;
  v102 = v36;
  v104 = v35;
  v105 = v34;
  *(float *)&v111 = v42;
  v107 = 0.0;
  v106 = v36;
  v112 = v40 + (float)(v12 * 0.5);
  *((float *)&v111 + 1) = (float)(*(float *)&dword_1E5DD2FAA50 * 3.0) + v41;
  v113 = v41 + *(float *)&dword_1E5DD2FAA50;
  v43 = sub_1E5DCDC7170((float *)si128.m128i_i32);
  sub_1E5DCDC7170(&v100);
  v44 = sub_1E5DCDC7170(&v104);
  sub_1E5DCDFA160(**(_QWORD **)(a1 + 8), (__int64)&v112, &v111, v43, v44, v45, v43);
  v46 = *(int **)a1;
  v104 = v35;
  v105 = v34;
  v47 = *(float *)v46;
  v48 = *((float *)v46 + 1);
  v49 = *(float *)v46 + (float)(v12 * 0.5);
  v106 = v36;
  v100 = v35;
  v101 = v34;
  v102 = v36;
  v107 = 0.0;
  *(float *)&v111 = v49;
  v103 = 0;
  v112 = v47 + 0.0;
  *((float *)&v111 + 1) = (float)(*(float *)&dword_1E5DD2FAA50 * 3.0) + v48;
  v113 = v48 + *(float *)&dword_1E5DD2FAA50;
  sub_1E5DCDC7170(&v104);
  v50 = sub_1E5DCDC7170(&v100);
  sub_1E5DCDFA160(**(_QWORD **)(a1 + 8), (__int64)&v112, &v111, v50, v43, v43, v51);
  v104 = v35;
  v105 = v34;
  v52 = *(int **)a1;
  v103 = 0;
  v53 = *(float *)v52;
  v54 = (float)(*(float *)&dword_1E5DD2FAA50 * 26.0) + *((float *)v52 + 1);
  v107 = v19 * 0.1;
  v108.m128_f32[3] = v19 * 0.1;
  v106 = v36;
  v102 = v36;
  v55 = (float)(*(float *)&dword_1E5DD2FAA50 * 6.0) + *((float *)v52 + 1);
  si128.m128i_i64[1] = LODWORD(v36);
  v100 = v35;
  v101 = v34;
  si128.m128i_i64[0] = __PAIR64__(LODWORD(v34), LODWORD(v35));
  v108.m128_f32[0] = v35;
  *(unsigned __int64 *)((char *)v108.m128_u64 + 4) = __PAIR64__(LODWORD(v36), LODWORD(v34));
  *((float *)&v111 + 1) = v54;
  *(float *)&v111 = (float)(*(float *)&dword_1E5DD2FAA50 * 10.0) + v53;
  v112 = v53 + 0.0;
  v113 = v55;
  sub_1E5DCDC7170(&v104);
  sub_1E5DCDC7170(&v100);
  sub_1E5DCDC7170((float *)si128.m128i_i32);
  v56 = sub_1E5DCDC7170(v108.m128_f32);
  sub_1E5DCDFA160(**(_QWORD **)(a1 + 8), (__int64)&v112, &v111, v56, v57, v58, v59);
  v60 = *(int **)a1;
  v61 = **(_QWORD **)(a1 + 8);
  v62 = **(float **)a1 + *(float *)&dword_1E5DD2FAA50;
  v63 = **(float **)a1 + 0.0;
  *((float *)&v111 + 1) = (float)(*(float *)&dword_1E5DD2FAA50 * 26.0) + *(float *)(*(_QWORD *)a1 + 4LL);
  v64 = (float)(*(float *)&dword_1E5DD2FAA50 * 6.0) + *((float *)v60 + 1);
  *(float *)&v111 = v62;
  v112 = v63;
  v113 = v64;
  sub_1E5DCDF9FB0(v61, (int *)&v112, (int *)&v111, v43, 0.0, 0);
  v65 = **(_QWORD **)(a1 + 8);
  v66 = v19 * *(float *)(qword_1E5DD3EA8C8 + 14576);
  v108 = *(__m128 *)(qword_1E5DD3EA8C8 + 14820);
  v108.m128_f32[3] = _mm_shuffle_ps(v108, v108, 255).m128_f32[0] * v66;
  v69 = sub_1E5DCDC7170(v108.m128_f32);
  v70 = *(int **)a1;
  v71 = *(float *)&dword_1E5DD2FAA50;
  v72 = -1;
  v73 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 48LL) + 96LL) + 8LL);
  *(float *)&v111 = (float)(*(float *)&dword_1E5DD2FAA50 * 10.0) + **(float **)a1;
  v74 = *(float *)(v73 + 20);
  *((float *)&v111 + 1) = (float)((float)(*(float *)&dword_1E5DD2FAA50 * 16.0) - (float)(v74 * 0.5))
                        + *((float *)v70 + 1);
  if ( (v69 & 0xFF000000) != 0 )
  {
    v75 = -1;
    do
      v76 = v67[++v75] == 0;
    while ( !v76 );
    if ( v67 != &v67[v75] )
    {
      if ( !v73 )
        v73 = *(_QWORD *)(*(_QWORD *)(v65 + 56) + 8LL);
      if ( v74 == 0.0 )
        v74 = *(float *)(*(_QWORD *)(v65 + 56) + 16LL);
      v108 = *(__m128 *)(v65 + 136);
      sub_1E5DCDFF2D0(
        v73,
        (int *)v65,
        v74,
        (float *)&v111,
        v69,
        v108.m128_f32,
        v67,
        (unsigned __int64)&v67[v75],
        0.0,
        0);
      v71 = *(float *)&dword_1E5DD2FAA50;
      v68 = qword_1E5DD3EA8C8;
    }
  }
  v77 = **(_QWORD **)(a1 + 8);
  v78 = v19 * *(float *)(v68 + 14576);
  v108 = *(__m128 *)(v68 + 14836);
  v108.m128_f32[3] = _mm_shuffle_ps(v108, v108, 255).m128_f32[0] * v78;
  v79 = sub_1E5DCDC7170(v108.m128_f32);
  v84 = (float)(v71 * 32.0) + v83[1];
  *(float *)&v111 = (float)(v71 * 12.0) + *v83;
  *((float *)&v111 + 1) = v84;
  if ( (v79 & 0xFF000000) != 0 )
  {
    do
      v76 = v80[++v72] == 0;
    while ( !v76 );
    if ( v80 != &v80[v72] )
    {
      v85 = *(_QWORD *)(v77 + 56);
      v86 = *(float *)(v85 + 16);
      v87 = *(_QWORD *)(v85 + 8);
      v108 = *(__m128 *)(v77 + 136);
      sub_1E5DCDFF2D0(
        v87,
        (int *)v77,
        v86,
        (float *)&v111,
        v79,
        v108.m128_f32,
        v80,
        (unsigned __int64)&v80[v72],
        0.0,
        0);
      v81 = *(int **)a1;
      v82 = qword_1E5DD3EA8C8;
      v71 = *(float *)&dword_1E5DD2FAA50;
    }
  }
  if ( *(_QWORD *)(a2 + 48) && v19 > 0.0 )
  {
    v88 = *(float *)v81;
    v89 = (float)(v71 * 32.0) + v109;
    *(float *)&v111 = *(float *)v81 + (float)(v71 * 10.0);
    v90 = (float)(v12 - (float)(v71 * 10.0)) + v88;
    v91 = (float)(v19 * 0.69999999) * *(float *)(v82 + 14576);
    v108 = *(__m128 *)(v82 + 14948);
    v92 = (float)((float)(v71 * 4.0) + v89) + *((float *)v81 + 1);
    v109 = v90;
    v108.m128_f32[3] = _mm_shuffle_ps(v108, v108, 255).m128_f32[0] * v91;
    *((float *)&v111 + 1) = v92;
    v110 = v92;
    v93 = sub_1E5DCDC7170(v108.m128_f32);
    sub_1E5DCDF9D50(**(_QWORD **)(a1 + 8), (float *)&v111, &v109, v93, 1.0);
    v94 = *(int **)a1;
    v108.m128_u64[0] = 0x3F8000003F800000LL;
    v108.m128_i32[2] = 1065353216;
    v109 = 1.0;
    v110 = 1.0;
    v95 = (float)(*(float *)&dword_1E5DD2FAA50 * 12.0) + *(float *)v94;
    v96 = (float)((float)(*(float *)&dword_1E5DD2FAA50 * 8.0) + v89) + *((float *)v94 + 1);
    v111 = 0;
    v114 = v95;
    v115 = v96;
    v108.m128_f32[3] = (float)(int)(float)(v19 * 255.0) * 0.0039215689;
    v112 = (float)(*(float *)&dword_1E5DD2FAA50 * 170.0) + v95;
    v113 = (float)(*(float *)&dword_1E5DD2FAA50 * 76.0) + v96;
    v97 = sub_1E5DCDC7170(v108.m128_f32);
    sub_1E5DCDFBE70(
      **(_QWORD **)(a1 + 8),
      *(_QWORD *)(a2 + 48),
      (int *)&v114,
      (int *)&v112,
      (int *)&v111,
      (int *)&v109,
      v97,
      6.0,
      0);
    v71 = *(float *)&dword_1E5DD2FAA50;
  }
  result = *(int **)a1;
  *(float *)(*(_QWORD *)a1 + 4LL) = (float)((float)(v71 * 4.0) + v14) + *(float *)(*(_QWORD *)a1 + 4LL);
  return result;
}

