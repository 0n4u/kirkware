// RVA 0x1A3D10  EA 0x1E5DCDA3D10  size 2690
// name sub_1E5DCDA3D10
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCDA3D10(float *a1)
{
  float v2; // xmm6_4
  LPVOID *v3; // r8
  unsigned int *v4; // r12
  unsigned int *v5; // rax
  double v6; // xmm0_8
  float v7; // xmm12_4
  __m128 v8; // xmm0
  __m128 v9; // xmm11
  __m128 v10; // xmm0
  float v11; // xmm10_4
  LPVOID *v12; // rdi
  unsigned __int64 v13; // r14
  __int64 v14; // rcx
  size_t v15; // rdx
  size_t i; // rsi
  __int64 v17; // rcx
  _QWORD *v18; // rbx
  _QWORD *v19; // r15
  _QWORD *v20; // rdx
  LPVOID *v21; // rcx
  LPVOID *v22; // rax
  LPVOID *v23; // rcx
  int v24; // ebx
  float v25; // xmm2_4
  float v26; // xmm9_4
  float v27; // xmm6_4
  float v28; // xmm1_4
  float v29; // xmm8_4
  float v30; // xmm8_4
  float v31; // xmm2_4
  float v32; // xmm7_4
  float v33; // xmm6_4
  float v34; // xmm8_4
  float v35; // xmm0_4
  float v36; // xmm6_4
  float v37; // xmm7_4
  _BYTE *v38; // rdi
  signed __int64 v39; // rbx
  unsigned __int64 v40; // rcx
  unsigned __int64 v41; // rdx
  unsigned __int64 v42; // r14
  float *v43; // rsi
  const void *v44; // rdx
  float *v45; // rcx
  char *v46; // r8
  float v47; // xmm10_4
  float v48; // xmm0_4
  __int64 v49; // rbx
  __int64 v50; // rdi
  void *v51; // rcx
  unsigned int *v52; // rcx
  void *v53; // rcx
  __int64 v54; // rax
  unsigned __int64 v55; // rcx
  unsigned int *v56; // rcx
  unsigned __int64 v57; // [rsp+30h] [rbp-1C8h] BYREF
  float v58; // [rsp+38h] [rbp-1C0h]
  LPVOID lpMem[2]; // [rsp+40h] [rbp-1B8h] BYREF
  size_t Size; // [rsp+50h] [rbp-1A8h]
  unsigned __int64 v61; // [rsp+58h] [rbp-1A0h]
  float v62[4]; // [rsp+60h] [rbp-198h] BYREF
  unsigned int *v63; // [rsp+70h] [rbp-188h] BYREF
  unsigned int *v64; // [rsp+78h] [rbp-180h]
  __int64 v65; // [rsp+80h] [rbp-178h]
  __int64 v66; // [rsp+90h] [rbp-168h] BYREF
  int v67; // [rsp+98h] [rbp-160h]
  unsigned __int64 v68; // [rsp+A0h] [rbp-158h] BYREF
  float v69; // [rsp+A8h] [rbp-150h]
  size_t v70[4]; // [rsp+B0h] [rbp-148h] BYREF
  _QWORD v71[3]; // [rsp+D0h] [rbp-128h] BYREF
  _BYTE v72[32]; // [rsp+E8h] [rbp-110h] BYREF
  __int64 v73; // [rsp+108h] [rbp-F0h]
  int v74; // [rsp+200h] [rbp+8h] BYREF
  float v75; // [rsp+208h] [rbp+10h]
  int v76; // [rsp+210h] [rbp+18h] BYREF
  unsigned int *v77; // [rsp+218h] [rbp+20h]

  if ( !a1
    || !(*(unsigned __int8 (__fastcall **)(float *))(*(_QWORD *)a1 + 1048LL))(a1)
    || (_BYTE)word_1E5DD769B5C
    || qword_1E5DD769AD8 == (_QWORD)xmmword_1E5DD769AE0
    || dword_1E5DD769B58 < 0
    || dword_1E5DD769B58 >= (int)(-1431655765 * (((__int64)xmmword_1E5DD769AE0 - qword_1E5DD769AD8) >> 2)) )
  {
    return;
  }
  v2 = sub_1E5DCDA2370((__int64)a1);
  v75 = v2;
  sub_1E5DCDA3770(
    (__int64)&v63,
    (__int64)a1,
    (unsigned __int64 *)(qword_1E5DD769AD8 + 12LL * dword_1E5DD769B58),
    (int)v2);
  v4 = v63;
  v5 = v64;
  v77 = v64;
  while ( v4 != v5 )
  {
    if ( dword_1E5DD769B58 != -1 )
      *((_DWORD *)xmmword_1E5DD769B40 + dword_1E5DD769B58) = 1203982208;
    v6 = _vdecl_acoshf4_2();
    v7 = *(float *)&v6;
    v8 = (__m128)v4[1];
    *(double *)v8.m128_u64 = _vdecl_acoshf4_2();
    v9 = v8;
    v10 = (__m128)*v4;
    *(double *)v10.m128_u64 = _vdecl_acoshf4_2();
    v11 = v10.m128_f32[0];
    v57 = __PAIR64__(v9.m128_u32[0], v10.m128_u32[0]);
    v58 = v7;
    sub_1E5DCD92230((char *)lpMem, (float *)&v57, v2);
    v3 = lpMem;
    v12 = (LPVOID *)lpMem[0];
    v13 = v61;
    if ( v61 > 0xF )
      v3 = (LPVOID *)lpMem[0];
    v14 = 0xCBF29CE484222325uLL;
    v15 = 0;
    for ( i = Size; v15 < Size; ++v15 )
      v14 = 0x100000001B3LL * (*((unsigned __int8 *)v3 + v15) ^ (unsigned __int64)v14);
    v17 = 2 * (qword_1E5DD769AB0 & v14);
    v18 = *(_QWORD **)(qword_1E5DD769A98 + 8 * v17 + 8);
    if ( v18 == (_QWORD *)qword_1E5DD769A88 )
    {
LABEL_26:
      v18 = nullptr;
    }
    else
    {
      v19 = *(_QWORD **)(qword_1E5DD769A98 + 8 * v17);
      while ( 1 )
      {
        v20 = v18 + 2;
        if ( v18[5] > 0xFu )
          v20 = (_QWORD *)*v20;
        v21 = lpMem;
        if ( v13 > 0xF )
          v21 = v12;
        if ( i == v18[4] && (!i || !memcmp(v21, v20, i)) )
          break;
        if ( v18 == v19 )
          goto LABEL_26;
        v18 = (_QWORD *)v18[1];
      }
    }
    if ( v18 )
    {
      if ( v13 > 0xF )
      {
        v22 = v12;
        if ( v13 + 1 >= 0x1000 )
        {
          v12 = (LPVOID *)*(v12 - 1);
          if ( (unsigned __int64)((char *)v22 - (char *)v12 - 8) > 0x1F )
            goto LABEL_117;
        }
        v23 = v12;
        goto LABEL_32;
      }
LABEL_88:
      v4 += 3;
      v5 = v77;
    }
    else
    {
      v66 = *(_QWORD *)(qword_1E5DD769AD8 + 12LL * dword_1E5DD769B58);
      v67 = *(_DWORD *)(qword_1E5DD769AD8 + 12LL * dword_1E5DD769B58 + 8);
      v57 = _mm_unpacklo_ps(v10, v9).m128_u64[0];
      v68 = v57;
      v69 = v7;
      v24 = sub_1E5DCDA2400(a1, (float *)&v68, (float *)&v66);
      v76 = v24;
      if ( (v24 & 0xFFFFFFFB) != 0 )
      {
        sub_1E5DCD4A740((const void **)&qword_1E5DD769AD8, (__int64)&v57);
        sub_1E5DCC2A200(&qword_1E5DD769A80, (__int64)v71, (size_t *)lpMem);
        LOBYTE(v74) = 0;
        sub_1E5DCC4AD50((__int64 *)&xmmword_1E5DD769AF0, (char *)&v74);
        sub_1E5DCC2E210((const void **)&xmmword_1E5DD769B10, &dword_1E5DD769B58);
        sub_1E5DCC2E210((const void **)&qword_1E5DD769B28, &v76);
        v62[0] = v10.m128_f32[0] - *(float *)(qword_1E5DD769AD8 + 12LL * dword_1E5DD769B58);
        v62[1] = v9.m128_f32[0] - *(float *)(qword_1E5DD769AD8 + 12LL * dword_1E5DD769B58 + 4);
        v62[2] = v7 - *(float *)(qword_1E5DD769AD8 + 12LL * dword_1E5DD769B58 + 8);
        sub_1E5DCD4A740((const void **)&xmmword_1E5DD769C00, (__int64)v62);
        v74 = 0;
        sub_1E5DCC2E210((const void **)&xmmword_1E5DD769C70, &v74);
        v25 = (float)((float)((float)(v10.m128_f32[0] - *(float *)&qword_1E5DD769BA0)
                            * (float)(v10.m128_f32[0] - *(float *)&qword_1E5DD769BA0))
                    + (float)((float)(v9.m128_f32[0] - *((float *)&qword_1E5DD769BA0 + 1))
                            * (float)(v9.m128_f32[0] - *((float *)&qword_1E5DD769BA0 + 1))))
            + (float)((float)(v7 - *(float *)&dword_1E5DD769BA8) * (float)(v7 - *(float *)&dword_1E5DD769BA8));
        if ( v25 < 0.0 )
          v26 = sqrtf(v25);
        else
          v26 = fsqrt(v25);
        v27 = v7 - *(float *)(qword_1E5DD769AD8 + 12LL * dword_1E5DD769B58 + 8);
        v28 = v9.m128_f32[0] - *(float *)(qword_1E5DD769AD8 + 12LL * dword_1E5DD769B58 + 4);
        v29 = v11 - *(float *)(qword_1E5DD769AD8 + 12LL * dword_1E5DD769B58);
        v30 = (float)(v29 * v29) + (float)(v28 * v28);
        v31 = (float)(v27 * v27) + v30;
        if ( v31 < 0.0 )
          v32 = sqrtf(v31);
        else
          v32 = fsqrt(v31);
        if ( fabs(v27) > 5.0 )
          v32 = v32 * 1.8;
        v33 = (float)dword_1E5DD769C54;
        v34 = v30 + 0.0;
        if ( v34 < 0.0 )
          v35 = sqrtf(v34);
        else
          v35 = fsqrt(v34);
        if ( v35 > (float)(v33 * 0.89999998) )
          v32 = v32 * 1.4142135;
        if ( v24 == 3 )
        {
          v36 = v33 * 1.5;
          goto LABEL_51;
        }
        if ( v24 == 2 )
        {
          v36 = v33 + v33;
LABEL_51:
          v26 = v26 + v36;
        }
        v37 = v32 + v26;
        v38 = *(&xmmword_1E5DD769B40 + 1);
        if ( *(&xmmword_1E5DD769B40 + 1) == (void *)qword_1E5DD769B50 )
        {
          v39 = ((_BYTE *)*(&xmmword_1E5DD769B40 + 1) - (_BYTE *)xmmword_1E5DD769B40) >> 2;
          if ( v39 == 0x3FFFFFFFFFFFFFFFLL )
            unknown_libname_69();
          v40 = (qword_1E5DD769B50 - (__int64)xmmword_1E5DD769B40) >> 2;
          v41 = v40 >> 1;
          if ( v40 <= 0x3FFFFFFFFFFFFFFFLL - (v40 >> 1) )
          {
            v42 = v39 + 1;
            if ( v40 + v41 >= v39 + 1 )
              v42 = v40 + v41;
            if ( v42 > 0x3FFFFFFFFFFFFFFFLL )
              __scrt_throw_std_bad_alloc();
          }
          else
          {
            v42 = 0x3FFFFFFFFFFFFFFFLL;
          }
          v43 = (float *)sub_1E5DCC108E0(4 * v42);
          v43[v39] = v37;
          v44 = xmmword_1E5DD769B40;
          v45 = v43;
          if ( v38 == *(&xmmword_1E5DD769B40 + 1) )
          {
            v46 = (char *)((_BYTE *)*(&xmmword_1E5DD769B40 + 1) - (_BYTE *)xmmword_1E5DD769B40);
          }
          else
          {
            memcpy(v43, xmmword_1E5DD769B40, v38 - (_BYTE *)xmmword_1E5DD769B40);
            v46 = (char *)((_BYTE *)*(&xmmword_1E5DD769B40 + 1) - v38);
            v45 = &v43[v39 + 1];
            v44 = v38;
          }
          memcpy(v45, v44, (size_t)v46);
          sub_1E5DCC2E860((__int64)&xmmword_1E5DD769B40, (__int64)v43, v39 + 1, v42);
        }
        else
        {
          *(float *)*(&xmmword_1E5DD769B40 + 1) = v37;
          *(&xmmword_1E5DD769B40 + 1) = (char *)*(&xmmword_1E5DD769B40 + 1) + 4;
        }
        v47 = (float)((float)((float)(v11 - *(float *)&qword_1E5DD769BA0) * (float)(v11 - *(float *)&qword_1E5DD769BA0))
                    + (float)((float)(v9.m128_f32[0] - *((float *)&qword_1E5DD769BA0 + 1))
                            * (float)(v9.m128_f32[0] - *((float *)&qword_1E5DD769BA0 + 1))))
            + (float)((float)(v7 - *(float *)&dword_1E5DD769BA8) * (float)(v7 - *(float *)&dword_1E5DD769BA8));
        if ( v47 < 0.0 )
          v48 = sqrtf(v47);
        else
          v48 = fsqrt(v47);
        if ( *(float *)&dword_1E5DD769C94 >= v48 )
        {
          sub_1E5DCC57020(v71);
          v49 = v71[0];
          v50 = v71[1];
          while ( v49 != v50 )
          {
            sub_1E5DCC0F400((__int64)v72, v49);
            v73 = *(_QWORD *)(v49 + 32);
            v70[1] = 25710;
            v70[2] = 10;
            v70[3] = 15;
            v70[0] = 0x756F665F68746170LL;
            sub_1E5DCD4CE20((_QWORD *)qword_1E5DD769670, v73, v70, 0);
            sub_1E5DCC10CE0((__int64)v72);
            v49 += 40;
          }
          if ( byte_1E5DD76967B )
            sub_1E5DCD941B0();
          LOBYTE(word_1E5DD769B5C) = 1;
          sub_1E5DCC0EAC0(v71);
          if ( v61 > 0xF )
          {
            v51 = lpMem[0];
            if ( v61 + 1 >= 0x1000 )
            {
              v51 = *((void **)lpMem[0] - 1);
              if ( (unsigned __int64)((char *)lpMem[0] - (char *)v51 - 8) > 0x1F )
                invoke_watson(nullptr, nullptr, nullptr, 0, 0);
            }
            j_j_j__free_base(v51);
          }
          Size = 0;
          v61 = 15;
          LOBYTE(lpMem[0]) = 0;
          v52 = v63;
          if ( v63 )
          {
            if ( (unsigned __int64)(4 * ((v65 - (__int64)v63) >> 2)) >= 0x1000 )
            {
              v52 = *((unsigned int **)v63 - 1);
              if ( (unsigned __int64)((char *)v63 - (char *)v52 - 8) > 0x1F )
                invoke_watson(nullptr, nullptr, nullptr, 0, 0);
            }
            j_j_j__free_base(v52);
          }
          return;
        }
        if ( v61 > 0xF )
        {
          v53 = lpMem[0];
          if ( v61 + 1 >= 0x1000 )
          {
            v53 = *((void **)lpMem[0] - 1);
            if ( (unsigned __int64)((char *)lpMem[0] - (char *)v53 - 8) > 0x1F )
              goto LABEL_117;
          }
          j_j_j__free_base(v53);
        }
        v2 = v75;
        goto LABEL_88;
      }
      if ( v61 <= 0xF )
        goto LABEL_88;
      v23 = (LPVOID *)lpMem[0];
      if ( v61 + 1 >= 0x1000 )
      {
        v23 = *((LPVOID **)lpMem[0] - 1);
        if ( (unsigned __int64)((char *)lpMem[0] - (char *)v23 - 8) > 0x1F )
LABEL_117:
          invoke_watson(nullptr, nullptr, nullptr, 0, 0);
      }
LABEL_32:
      j_j_j__free_base(v23);
      v4 += 3;
      v5 = v77;
    }
  }
  if ( dword_1E5DD769B58 >= 0
    && dword_1E5DD769B58 < (unsigned __int64)((__int64)(*((_QWORD *)&xmmword_1E5DD769C70 + 1) - xmmword_1E5DD769C70) >> 2)
    && (int)++*(_DWORD *)(xmmword_1E5DD769C70 + 4LL * dword_1E5DD769B58) > 5 )
  {
    if ( *(_DWORD *)(xmmword_1E5DD769B10 + 4LL * dword_1E5DD769B58) == -1 )
    {
      v54 = 0;
      v55 = (__int64)(*((_QWORD *)&xmmword_1E5DD769C70 + 1) - xmmword_1E5DD769C70) >> 2;
      if ( v55 )
      {
        while ( *(int *)(xmmword_1E5DD769C70 + 4 * v54) >= 5 )
        {
          if ( ++v54 >= v55 )
            goto LABEL_102;
        }
      }
      else
      {
LABEL_102:
        if ( (_QWORD)xmmword_1E5DD769C70 == *((_QWORD *)&xmmword_1E5DD769C70 + 1) )
        {
          LODWORD(v54) = 0;
        }
        else
        {
          LOBYTE(v3) = 1;
          v54 = (`anonymous namespace'::__std_minmax_element_disp<2,`anonymous namespace'::_Minmax_traits_2>(
                   xmmword_1E5DD769C70,
                   *((_QWORD *)&xmmword_1E5DD769C70 + 1),
                   v3)
               - (__int64)xmmword_1E5DD769C70) >> 2;
        }
      }
      dword_1E5DD769B58 = v54;
    }
    else
    {
      dword_1E5DD769B58 = *(_DWORD *)(xmmword_1E5DD769B10 + 4LL * dword_1E5DD769B58);
    }
  }
  v56 = v63;
  if ( v63 )
  {
    if ( (unsigned __int64)(4 * ((v65 - (__int64)v63) >> 2)) >= 0x1000 )
    {
      v56 = *((unsigned int **)v63 - 1);
      if ( (unsigned __int64)((char *)v63 - (char *)v56 - 8) > 0x1F )
        invoke_watson(nullptr, nullptr, nullptr, 0, 0);
    }
    j_j_j__free_base(v56);
  }
}

