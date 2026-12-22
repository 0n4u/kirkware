// RVA 0x211570  size 2492 B  kind function
// class -
// symbol sub_1E5DCE11570  category imgui
// body is Hex-Rays output, unmodified: 00211570.c
// RVA 0x211570  EA 0x1E5DCE11570  size 2492
// name sub_1E5DCE11570
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DCE11570(unsigned __int8 *a1, int a2, _BYTE *a3, __int64 *a4, __int64 *a5, ...)
{
  __int64 v8; // rsi
  __int64 v9; // r13
  unsigned int v10; // ebx
  float v11; // xmm7_4
  char *v12; // r15
  unsigned __int8 *v13; // rcx
  _BYTE *v14; // rax
  float v15; // xmm6_4
  __int64 *v16; // r14
  float v17; // xmm15_4
  float v18; // xmm5_4
  float v19; // xmm3_4
  int v20; // r12d
  int v21; // r9d
  float v22; // xmm14_4
  bool v23; // al
  __int64 v24; // r11
  char v25; // r15
  bool v26; // al
  __int64 v27; // rax
  unsigned __int8 v29; // r12
  __int64 v30; // rcx
  int v31; // edx
  float v32; // xmm7_4
  float v33; // xmm8_4
  float v34; // xmm6_4
  __int64 v35; // rbx
  size_t v36; // r8
  void **v37; // rax
  int v38; // edx
  int v39; // r8d
  int v40; // r9d
  double v41; // xmm0_8
  float v42; // xmm11_4
  void *v43; // rcx
  int v44; // eax
  __int64 v45; // rsi
  __int64 v46; // r8
  int v47; // r15d
  __int32 v48; // xmm10_4
  float v49; // xmm7_4
  float v50; // xmm0_4
  int v51; // eax
  int v52; // eax
  unsigned __int8 *v53; // r8
  _BYTE *v54; // rax
  int v55; // eax
  unsigned __int64 v56; // r8
  __int64 v57; // r9
  __int64 v58; // r10
  __int64 v59; // rcx
  __int64 v60; // rcx
  __int64 v61; // r8
  int v62; // r9d
  __int64 v63; // rcx
  __m128 v64; // [rsp+58h] [rbp-B0h] BYREF
  __m128 v65; // [rsp+68h] [rbp-A0h] BYREF
  __int128 v66; // [rsp+78h] [rbp-90h] BYREF
  __int128 v67; // [rsp+88h] [rbp-80h] BYREF
  __m128i si128; // [rsp+98h] [rbp-70h]
  unsigned __int8 v69[232]; // [rsp+A8h] [rbp-60h] BYREF
  float v70; // [rsp+1D8h] [rbp+D0h] BYREF
  float v71; // [rsp+1DCh] [rbp+D4h]
  int v72; // [rsp+1E0h] [rbp+D8h]
  _BYTE *v73; // [rsp+1E8h] [rbp+E0h]
  __int64 *v74; // [rsp+1F0h] [rbp+E8h]
  char *v75; // [rsp+200h] [rbp+F8h] BYREF
  va_list va; // [rsp+200h] [rbp+F8h]
  __int64 v77; // [rsp+208h] [rbp+100h]
  va_list va1; // [rsp+210h] [rbp+108h] BYREF

  va_start(va1, a5);
  va_start(va, a5);
  v75 = va_arg(va1, char *);
  v77 = va_arg(va1, _QWORD);
  v74 = a4;
  v73 = a3;
  v72 = a2;
  v8 = qword_1E5DD3EA8C8;
  *(_BYTE *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 184LL) = 1;
  v9 = *(_QWORD *)(v8 + 16456);
  v10 = sub_1E5DCDC9E60(v9, a1);
  v11 = sub_1E5DCDD6D20();
  v12 = v75;
  sub_1E5DCE10150((__int64)v69, 64, a2, (float *)a3, (__int64)v75);
  v13 = a1;
  if ( a1 != (unsigned __int8 *)-1LL )
  {
    do
    {
      if ( !*v13 )
        break;
      v14 = v13 + 1;
      if ( *v13 == 35 && *v14 == 35 )
        break;
      ++v13;
    }
    while ( v14 != (_BYTE *)-1LL );
  }
  v15 = *(float *)(qword_1E5DD3EA8C8 + 15744);
  v16 = nullptr;
  if ( a1 == v13 )
  {
    v17 = 0.0;
  }
  else
  {
    sub_1E5DCDFF070(
      *(_QWORD *)(qword_1E5DD3EA8C8 + 15736),
      &v70,
      v15,
      3.4028235e38,
      -1.0,
      a1,
      (unsigned __int64)v13,
      nullptr);
    v17 = (float)(int)(float)(v70 + 0.99998999);
    v15 = v71;
  }
  v18 = *(float *)(v9 + 260);
  v19 = *(float *)(v9 + 256);
  v64.m128_f32[0] = v19 + 0.0;
  v64.m128_f32[1] = (float)((float)(*(float *)&dword_1E5DD2FAA50 * 7.0) + v15) + v18;
  v64.m128_f32[2] = v19 + v11;
  v64.m128_f32[3] = (float)((float)(*(float *)&dword_1E5DD2FAA50 * 15.0) + v15) + v18;
  *(_QWORD *)&v66 = __PAIR64__(LODWORD(v18), LODWORD(v19));
  *((float *)&v66 + 2) = v19 + v11;
  *((float *)&v66 + 3) = v64.m128_f32[3];
  v20 = v77;
  LODWORD(v70) = v77 & 0x80;
  v21 = 0;
  if ( (v77 & 0x80) == 0 )
    v21 = 1024;
  sub_1E5DCDD66B0((__int64)&v66, v10, (__int128 *)&v64, v21);
  v65.m128_f32[0] = *((float *)&v66 + 2) - *(float *)&v66;
  v22 = *((float *)&v66 + 1);
  v65.m128_f32[1] = *((float *)&v66 + 3) - *((float *)&v66 + 1);
  sub_1E5DCDD6540(v65.m128_f32, *(float *)(v8 + 14640));
  if ( !v12 )
    v75 = off_1E5DD25AAE0[4 * v72];
  v23 = sub_1E5DCDCA670((__int64)&v64, v10, *(unsigned int *)(v8 + 18876));
  LOBYTE(v77) = v23;
  v24 = qword_1E5DD3EA8C8;
  if ( v70 != 0.0 )
    goto LABEL_18;
  if ( *(_DWORD *)(qword_1E5DD3EA8C8 + 16552) == v10 && *(_DWORD *)(qword_1E5DD3EA8C8 + 24040) == v10 )
    goto LABEL_35;
  if ( (*(_DWORD *)(v8 + 18880) & 0x100) != 0 )
    v25 = 1;
  else
LABEL_18:
    v25 = 0;
  v26 = v23 && sub_1E5DCDD44B0(0, v10, 0);
  if ( !v25 )
  {
    if ( !v26 )
    {
      if ( *(_DWORD *)(v8 + 19240) != v10 )
      {
LABEL_39:
        v65.m128_i32[2] = 0;
        v29 = sub_1E5DCE111D0((int)&v64, v10, v72, v73, v74, a5, (__int64)v75, v20, (__int64)&v65);
        if ( v29 )
        {
          v30 = qword_1E5DD3EA8C8;
          if ( *(__int16 *)(qword_1E5DD3EA8C8 + 24162) <= 0 )
          {
            v31 = *(_DWORD *)(qword_1E5DD3EA8C8 + 16552);
            if ( v31 == v10 || !v31 )
              *(_WORD *)(qword_1E5DD3EA8C8 + 16568) = 257;
            *(_DWORD *)(v30 + 18880) |= 4u;
          }
        }
        v32 = v64.m128_f32[2];
        v33 = v64.m128_f32[0];
        v34 = (float)((float)((float)((float)((float)((float)(v65.m128_f32[2] - *(float *)(v9 + 256)) - v64.m128_f32[0])
                                            + *(float *)(v9 + 32))
                                    + *(float *)(v8 + 14584))
                            + 1.0)
                    / (float)(v64.m128_f32[2] - v64.m128_f32[0]))
            * (float)(v64.m128_f32[2] - v64.m128_f32[0]);
        v67 = 0;
        si128 = 0;
        v35 = -1;
        v36 = -1;
        do
          ++v36;
        while ( a1[v36] );
        std::string::string(&v67, a1, v36);
        v37 = sub_1E5DCC2A7F0((void **)&v67, "##slider_animation", 0x12u);
        if ( (unsigned __int64)v37[3] > 0xF )
          v37 = (void **)*v37;
        LOBYTE(v39) = 1;
        v41 = sub_1E5DCE823F0((_DWORD)v37, v38, v39, v40, LODWORD(v34), 1040187392);
        v42 = *(float *)&v41;
        if ( si128.m128i_i64[1] > 0xFuLL )
        {
          v43 = (void *)v67;
          if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
          {
            v43 = *(void **)(v67 - 8);
            if ( (unsigned __int64)(v67 - (_QWORD)v43 - 8) > 0x1F )
              invalid_parameter_noinfo_noreturn();
          }
          operator_delete(v43);
        }
        si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
        LOBYTE(v67) = 0;
        v65 = *(__m128 *)(qword_1E5DD3EA8C8 + 14980);
        v65.m128_f32[3] = _mm_shuffle_ps(v65, v65, 255).m128_f32[0] * *(float *)(qword_1E5DD3EA8C8 + 14576);
        v44 = sub_1E5DCDC7170(v65.m128_f32);
        sub_1E5DCDF9FB0(*(_QWORD *)(v9 + 664), (int *)&v64, &v64.m128_i32[2], v44, 2.0, 0);
        v45 = *(_QWORD *)(v9 + 664);
        v65 = *(__m128 *)(qword_1E5DD3EA8C8 + 14948);
        v65.m128_f32[3] = _mm_shuffle_ps(v65, v65, 255).m128_f32[0] * *(float *)(qword_1E5DD3EA8C8 + 14576);
        v47 = sub_1E5DCDC7170(v65.m128_f32);
        v48 = v64.m128_i32[3];
        if ( (v47 & 0xFF000000) != 0 )
        {
          v70 = v33 + 0.5;
          if ( (*(_BYTE *)(v45 + 48) & 1) != 0 )
          {
            v49 = v32 - 0.5;
            v50 = v64.m128_f32[3] - 0.5;
          }
          else
          {
            v49 = v32 - 0.49000001;
            v50 = v64.m128_f32[3] - 0.49000001;
          }
          v75 = (char *)__PAIR64__(LODWORD(v50), LODWORD(v49));
          v71 = v64.m128_f32[1] + 0.5;
          sub_1E5DCDF9A50(v45, (__int64)&v70, (__int64)va, 2.0, 0);
          sub_1E5DCDF7B00(v45, *(float **)(v45 + 128), *(_DWORD *)(v45 + 120), v47, 1, 1.0);
          *(_DWORD *)(v45 + 120) = 0;
          v45 = *(_QWORD *)(v9 + 664);
          v46 = qword_1E5DD3EA8C8;
        }
        if ( (_BYTE)v77 )
        {
          v65 = *(__m128 *)(v46 + 14948);
          v65.m128_f32[3] = _mm_shuffle_ps(v65, v65, 255).m128_f32[0] * (float)(*(float *)(v46 + 14576) * 0.5);
          LODWORD(v75) = *(_DWORD *)(v46 + 3656);
          HIDWORD(v75) = v48;
          v51 = sub_1E5DCDC7170(v65.m128_f32);
          sub_1E5DCDF9FB0(v45, (int *)&v64, (int *)va, v51, 2.0, 0);
          v46 = qword_1E5DD3EA8C8;
        }
        v65 = *(__m128 *)(v46 + 14804);
        v65.m128_f32[3] = _mm_shuffle_ps(v65, v65, 255).m128_f32[0] * *(float *)(v46 + 14576);
        *(float *)&v75 = v42 + v33;
        HIDWORD(v75) = v48;
        v52 = sub_1E5DCDC7170(v65.m128_f32);
        sub_1E5DCDF9FB0(*(_QWORD *)(v9 + 664), (int *)&v64, (int *)va, v52, 2.0, 0);
        v53 = a1;
        if ( a1 != (unsigned __int8 *)-1LL )
        {
          do
          {
            if ( !*v53 )
              break;
            v54 = v53 + 1;
            if ( *v53 == 35 && *v54 == 35 )
              break;
            ++v53;
          }
          while ( v54 != (_BYTE *)-1LL );
        }
        v64 = *(__m128 *)(qword_1E5DD3EA8C8 + 14820);
        v64.m128_f32[3] = _mm_shuffle_ps(v64, v64, 255).m128_f32[0] * *(float *)(qword_1E5DD3EA8C8 + 14576);
        v55 = sub_1E5DCDC7170(v64.m128_f32);
        if ( (v55 & 0xFF000000) != 0 )
        {
          if ( !v56 )
          {
            v59 = -1;
            do
              ++v59;
            while ( a1[v59] );
            v56 = (unsigned __int64)&a1[v59];
          }
          if ( a1 != (unsigned __int8 *)v56 )
          {
            v60 = *(_QWORD *)(v58 + 56);
            v64 = *(__m128 *)(v58 + 136);
            sub_1E5DCDFF2D0(
              *(_QWORD *)(v60 + 8),
              (int *)v58,
              *(float *)(v60 + 16),
              (float *)&v66,
              v55,
              v64.m128_f32,
              a1,
              v56,
              0.0,
              0);
            v57 = qword_1E5DD3EA8C8;
          }
        }
        v64 = *(__m128 *)(v57 + 14836);
        v64.m128_f32[3] = _mm_shuffle_ps(v64, v64, 255).m128_f32[0] * *(float *)(v57 + 14576);
        v62 = sub_1E5DCDC7170(v64.m128_f32);
        *(float *)&v75 = (float)((float)(*(float *)&dword_1E5DD2FAA50 * 4.0) + v17) + *(float *)&v66;
        *((float *)&v75 + 1) = v22 + 0.0;
        if ( (v62 & 0xFF000000) != 0 )
        {
          do
            ++v35;
          while ( v69[v35] );
          if ( v69 != &v69[v35] )
          {
            v63 = *(_QWORD *)(v61 + 56);
            v66 = *(_OWORD *)(v61 + 136);
            sub_1E5DCDFF2D0(
              *(_QWORD *)(v63 + 8),
              (int *)v61,
              *(float *)(v63 + 16),
              (float *)va,
              v62,
              (float *)&v66,
              v69,
              (unsigned __int64)&v69[v35],
              0.0,
              0);
          }
        }
        return v29;
      }
      goto LABEL_29;
    }
    goto LABEL_28;
  }
  if ( v26 )
  {
LABEL_28:
    *(_DWORD *)(v24 + 18344) = v10;
    *(_DWORD *)(v24 + 18340) = v10;
    *(_WORD *)(v24 + 18348) = 0;
  }
LABEL_29:
  if ( v70 != 0.0
    || !v25 && (!v26 || !*(_BYTE *)(v8 + 3684)) && (*(_DWORD *)(v8 + 19240) != v10 || (*(_BYTE *)(v8 + 19252) & 1) == 0) )
  {
    sub_1E5DCDCA250(v10, v9);
    sub_1E5DCDD8F90(v10, v9);
    sub_1E5DCDD2B30(v9, 0);
    *(_DWORD *)(v8 + 18816) |= 3u;
    goto LABEL_39;
  }
LABEL_35:
  v27 = 0;
  if ( (v20 & 0x10) != 0 )
  {
    v27 = (__int64)a5;
    v16 = v74;
  }
  return sub_1E5DCE121F0((unsigned int)&v66, v10, (_DWORD)a1, v72, (__int64)v73, (__int64)v75, (__int64)v16, v27);
}

