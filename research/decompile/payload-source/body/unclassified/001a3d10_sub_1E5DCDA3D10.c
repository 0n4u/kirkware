// RVA 0x1a3d10  size 2690 B  kind function
// class -
// symbol sub_1E5DCDA3D10  category unclassified
// body is Hex-Rays output, unmodified: 001a3d10.c
// RVA 0x1A3D10  EA 0x1E5DCDA3D10  size 2690
// name sub_1E5DCDA3D10
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCDA3D10(float *a1)
{
  LPVOID *v2; // r8
  unsigned int *v3; // r12
  unsigned int *v4; // rax
  double v5; // xmm0_8
  float v6; // xmm12_4
  __m128 v7; // xmm0
  __m128 v8; // xmm11
  __m128 v9; // xmm0
  float v10; // xmm10_4
  LPVOID *v11; // rdi
  unsigned __int64 v12; // r14
  __int64 v13; // rcx
  size_t v14; // rdx
  size_t i; // rsi
  __int64 v16; // rcx
  _QWORD *v17; // rbx
  _QWORD *v18; // r15
  _QWORD *v19; // rdx
  LPVOID *v20; // rcx
  LPVOID *v21; // rax
  LPVOID *v22; // rcx
  int v23; // ebx
  __int64 v24; // rcx
  float v25; // xmm2_4
  float v26; // xmm9_4
  double v27; // xmm0_8
  __int64 v28; // rcx
  float v29; // xmm6_4
  float v30; // xmm1_4
  float v31; // xmm8_4
  float v32; // xmm8_4
  float v33; // xmm2_4
  float v34; // xmm7_4
  double v35; // xmm0_8
  float v36; // xmm6_4
  float v37; // xmm8_4
  double v38; // xmm0_8
  float v39; // xmm6_4
  float v40; // xmm7_4
  __int64 v41; // rcx
  const void *v42; // rdi
  __int64 v43; // rbx
  unsigned __int64 v44; // rcx
  unsigned __int64 v45; // rdx
  unsigned __int64 v46; // r14
  float *v47; // rsi
  const void *v48; // rdx
  float *v49; // rcx
  size_t v50; // r8
  float v51; // xmm10_4
  double v52; // xmm0_8
  __int64 v53; // rbx
  __int64 v54; // rdi
  void *v55; // rcx
  unsigned int *v56; // rcx
  void *v57; // rcx
  __int64 v58; // rax
  unsigned __int64 v59; // rcx
  unsigned int *v60; // rcx
  unsigned __int64 v61; // [rsp+30h] [rbp-1C8h] BYREF
  float v62; // [rsp+38h] [rbp-1C0h]
  LPVOID lpMem[2]; // [rsp+40h] [rbp-1B8h] BYREF
  size_t v64; // [rsp+50h] [rbp-1A8h]
  unsigned __int64 v65; // [rsp+58h] [rbp-1A0h]
  float v66[4]; // [rsp+60h] [rbp-198h] BYREF
  unsigned int *v67; // [rsp+70h] [rbp-188h] BYREF
  unsigned int *v68; // [rsp+78h] [rbp-180h]
  __int64 v69; // [rsp+80h] [rbp-178h]
  __int64 v70; // [rsp+90h] [rbp-168h] BYREF
  int v71; // [rsp+98h] [rbp-160h]
  unsigned __int64 v72; // [rsp+A0h] [rbp-158h] BYREF
  float v73; // [rsp+A8h] [rbp-150h]
  size_t v74[4]; // [rsp+B0h] [rbp-148h] BYREF
  _QWORD v75[3]; // [rsp+D0h] [rbp-128h] BYREF
  _BYTE v76[32]; // [rsp+E8h] [rbp-110h] BYREF
  __int64 v77; // [rsp+108h] [rbp-F0h]
  int v78; // [rsp+200h] [rbp+8h] BYREF
  float v79; // [rsp+208h] [rbp+10h]
  int v80; // [rsp+210h] [rbp+18h] BYREF
  unsigned int *v81; // [rsp+218h] [rbp+20h]

  if ( !a1
    || !(*(unsigned __int8 (__fastcall **)(float *))(*(_QWORD *)a1 + 1048LL))(a1)
    || (_BYTE)word_1E5DD769B5C
    || qword_1E5DD769AD8 == (_QWORD)xmmword_1E5DD769AE0
    || dword_1E5DD769B58 < 0
    || dword_1E5DD769B58 >= (int)(-1431655765 * (((__int64)xmmword_1E5DD769AE0 - qword_1E5DD769AD8) >> 2)) )
  {
    return;
  }
  v79 = sub_1E5DCDA2370((__int64)a1);
  sub_1E5DCDA3770(
    (__int64)&v67,
    (__int64)a1,
    (unsigned __int64 *)(qword_1E5DD769AD8 + 12LL * dword_1E5DD769B58),
    (int)v79);
  v3 = v67;
  v4 = v68;
  v81 = v68;
  while ( v3 != v4 )
  {
    if ( dword_1E5DD769B58 != -1 )
      *(_DWORD *)(xmmword_1E5DD769B40 + 4LL * dword_1E5DD769B58) = 1203982208;
    v5 = sub_1E5DD1670F0();
    v6 = *(float *)&v5;
    v7 = (__m128)v3[1];
    *(double *)v7.m128_u64 = sub_1E5DD1670F0();
    v8 = v7;
    v9 = (__m128)*v3;
    *(double *)v9.m128_u64 = sub_1E5DD1670F0();
    v10 = v9.m128_f32[0];
    v61 = __PAIR64__(v8.m128_u32[0], v9.m128_u32[0]);
    v62 = v6;
    sub_1E5DCD92230((char *)lpMem);
    v2 = lpMem;
    v11 = (LPVOID *)lpMem[0];
    v12 = v65;
    if ( v65 > 0xF )
      v2 = (LPVOID *)lpMem[0];
    v13 = 0xCBF29CE484222325uLL;
    v14 = 0;
    for ( i = v64; v14 < v64; ++v14 )
      v13 = 0x100000001B3LL * (*((unsigned __int8 *)v2 + v14) ^ (unsigned __int64)v13);
    v16 = 2 * (qword_1E5DD769AB0 & v13);
    v17 = *(_QWORD **)(qword_1E5DD769A98 + 8 * v16 + 8);
    if ( v17 == (_QWORD *)qword_1E5DD769A88 )
    {
LABEL_26:
      v17 = nullptr;
    }
    else
    {
      v18 = *(_QWORD **)(qword_1E5DD769A98 + 8 * v16);
      while ( 1 )
      {
        v19 = v17 + 2;
        if ( v17[5] > 0xFu )
          v19 = (_QWORD *)*v19;
        v20 = lpMem;
        if ( v12 > 0xF )
          v20 = v11;
        if ( i == v17[4] && (!i || !memcmp(v20, v19, i)) )
          break;
        if ( v17 == v18 )
          goto LABEL_26;
        v17 = (_QWORD *)v17[1];
      }
    }
    if ( v17 )
    {
      if ( v12 > 0xF )
      {
        v21 = v11;
        if ( v12 + 1 >= 0x1000 )
        {
          v11 = (LPVOID *)*(v11 - 1);
          if ( (unsigned __int64)((char *)v21 - (char *)v11 - 8) > 0x1F )
            goto LABEL_116;
        }
        v22 = v11;
        goto LABEL_32;
      }
LABEL_87:
      v3 += 3;
      v4 = v81;
    }
    else
    {
      v70 = *(_QWORD *)(qword_1E5DD769AD8 + 12LL * dword_1E5DD769B58);
      v71 = *(_DWORD *)(qword_1E5DD769AD8 + 12LL * dword_1E5DD769B58 + 8);
      v61 = _mm_unpacklo_ps(v9, v8).m128_u64[0];
      v72 = v61;
      v73 = v6;
      v23 = sub_1E5DCDA2400(a1, (float *)&v72, (float *)&v70);
      v80 = v23;
      if ( (v23 & 0xFFFFFFFB) != 0 )
      {
        sub_1E5DCD4A740((const void **)&qword_1E5DD769AD8, (__int64)&v61);
        sub_1E5DCC2A200(&qword_1E5DD769A80, (__int64)v75, (size_t *)lpMem);
        LOBYTE(v78) = 0;
        sub_1E5DCC4AD50((__int64 *)&xmmword_1E5DD769AF0, (char *)&v78);
        sub_1E5DCC2E210((const void **)&xmmword_1E5DD769B10, &dword_1E5DD769B58);
        sub_1E5DCC2E210((const void **)&qword_1E5DD769B28, &v80);
        v66[0] = v9.m128_f32[0] - *(float *)(qword_1E5DD769AD8 + 12LL * dword_1E5DD769B58);
        v66[1] = v8.m128_f32[0] - *(float *)(qword_1E5DD769AD8 + 12LL * dword_1E5DD769B58 + 4);
        v66[2] = v6 - *(float *)(qword_1E5DD769AD8 + 12LL * dword_1E5DD769B58 + 8);
        sub_1E5DCD4A740((const void **)&xmmword_1E5DD769C00, (__int64)v66);
        v78 = 0;
        sub_1E5DCC2E210((const void **)&xmmword_1E5DD769C70, &v78);
        v25 = (float)((float)((float)(v9.m128_f32[0] - *(float *)&qword_1E5DD769BA0)
                            * (float)(v9.m128_f32[0] - *(float *)&qword_1E5DD769BA0))
                    + (float)((float)(v8.m128_f32[0] - *((float *)&qword_1E5DD769BA0 + 1))
                            * (float)(v8.m128_f32[0] - *((float *)&qword_1E5DD769BA0 + 1))))
            + (float)((float)(v6 - *(float *)&dword_1E5DD769BA8) * (float)(v6 - *(float *)&dword_1E5DD769BA8));
        if ( v25 < 0.0 )
        {
          v27 = sub_1E5DD1695E0(v24);
          v26 = *(float *)&v27;
        }
        else
        {
          v26 = fsqrt(v25);
        }
        v28 = 3LL * dword_1E5DD769B58;
        v29 = v6 - *(float *)(qword_1E5DD769AD8 + 12LL * dword_1E5DD769B58 + 8);
        v30 = v8.m128_f32[0] - *(float *)(qword_1E5DD769AD8 + 12LL * dword_1E5DD769B58 + 4);
        v31 = v10 - *(float *)(qword_1E5DD769AD8 + 12LL * dword_1E5DD769B58);
        v32 = (float)(v31 * v31) + (float)(v30 * v30);
        v33 = (float)(v29 * v29) + v32;
        if ( v33 < 0.0 )
        {
          v35 = sub_1E5DD1695E0(v28);
          v34 = *(float *)&v35;
        }
        else
        {
          v34 = fsqrt(v33);
        }
        if ( fabs(v29) > 5.0 )
          v34 = v34 * 1.8;
        v36 = (float)dword_1E5DD769C54;
        v37 = v32 + 0.0;
        if ( v37 < 0.0 )
          v38 = sub_1E5DD1695E0(v28);
        else
          *(float *)&v38 = fsqrt(v37);
        if ( *(float *)&v38 > (float)(v36 * 0.89999998) )
          v34 = v34 * 1.4142135;
        if ( v23 == 3 )
        {
          v39 = v36 * 1.5;
          goto LABEL_51;
        }
        if ( v23 == 2 )
        {
          v39 = v36 + v36;
LABEL_51:
          v26 = v26 + v39;
        }
        v40 = v34 + v26;
        v41 = qword_1E5DD769B50;
        v42 = *((const void **)&xmmword_1E5DD769B40 + 1);
        if ( *((_QWORD *)&xmmword_1E5DD769B40 + 1) == qword_1E5DD769B50 )
        {
          v43 = (__int64)(*((_QWORD *)&xmmword_1E5DD769B40 + 1) - xmmword_1E5DD769B40) >> 2;
          if ( v43 == 0x3FFFFFFFFFFFFFFFLL )
            sub_1E5DCC21F50();
          v44 = (qword_1E5DD769B50 - (__int64)xmmword_1E5DD769B40) >> 2;
          v45 = v44 >> 1;
          if ( v44 <= 0x3FFFFFFFFFFFFFFFLL - (v44 >> 1) )
          {
            v46 = v43 + 1;
            if ( v44 + v45 >= v43 + 1 )
              v46 = v44 + v45;
            if ( v46 > 0x3FFFFFFFFFFFFFFFLL )
              sub_1E5DCC05B10(v44, v45);
          }
          else
          {
            v46 = 0x3FFFFFFFFFFFFFFFLL;
          }
          v47 = (float *)operator_new(4 * v46);
          v47[v43] = v40;
          v48 = (const void *)xmmword_1E5DD769B40;
          v49 = v47;
          if ( v42 == *((const void **)&xmmword_1E5DD769B40 + 1) )
          {
            v50 = *((_QWORD *)&xmmword_1E5DD769B40 + 1) - xmmword_1E5DD769B40;
          }
          else
          {
            memmove(v47, (const void *)xmmword_1E5DD769B40, (size_t)v42 - xmmword_1E5DD769B40);
            v50 = *((_QWORD *)&xmmword_1E5DD769B40 + 1) - (_QWORD)v42;
            v49 = &v47[v43 + 1];
            v48 = v42;
          }
          memmove(v49, v48, v50);
          sub_1E5DCC2E860((__int64)&xmmword_1E5DD769B40, (__int64)v47, v43 + 1, v46);
        }
        else
        {
          **((float **)&xmmword_1E5DD769B40 + 1) = v40;
          *((_QWORD *)&xmmword_1E5DD769B40 + 1) += 4LL;
        }
        v51 = (float)((float)((float)(v10 - *(float *)&qword_1E5DD769BA0) * (float)(v10 - *(float *)&qword_1E5DD769BA0))
                    + (float)((float)(v8.m128_f32[0] - *((float *)&qword_1E5DD769BA0 + 1))
                            * (float)(v8.m128_f32[0] - *((float *)&qword_1E5DD769BA0 + 1))))
            + (float)((float)(v6 - *(float *)&dword_1E5DD769BA8) * (float)(v6 - *(float *)&dword_1E5DD769BA8));
        if ( v51 < 0.0 )
          v52 = sub_1E5DD1695E0(v41);
        else
          *(float *)&v52 = fsqrt(v51);
        if ( *(float *)&dword_1E5DD769C94 >= *(float *)&v52 )
        {
          sub_1E5DCC57020(v75);
          v53 = v75[0];
          v54 = v75[1];
          while ( v53 != v54 )
          {
            sub_1E5DCC0F400((__int64)v76, v53);
            v77 = *(_QWORD *)(v53 + 32);
            v74[1] = 25710;
            v74[2] = 10;
            v74[3] = 15;
            v74[0] = 0x756F665F68746170LL;
            sub_1E5DCD4CE20((_QWORD *)qword_1E5DD769670, v77, v74, 0);
            std::string::_Tidy_deallocate((__int64)v76);
            v53 += 40;
          }
          if ( byte_1E5DD76967B )
            sub_1E5DCD941B0();
          LOBYTE(word_1E5DD769B5C) = 1;
          sub_1E5DCC0EAC0(v75);
          if ( v65 > 0xF )
          {
            v55 = lpMem[0];
            if ( v65 + 1 >= 0x1000 )
            {
              v55 = *((void **)lpMem[0] - 1);
              if ( (unsigned __int64)((char *)lpMem[0] - (char *)v55 - 8) > 0x1F )
                invalid_parameter_noinfo_noreturn();
            }
            operator_delete(v55);
          }
          v64 = 0;
          v65 = 15;
          LOBYTE(lpMem[0]) = 0;
          v56 = v67;
          if ( v67 )
          {
            if ( (unsigned __int64)(4 * ((v69 - (__int64)v67) >> 2)) >= 0x1000 )
            {
              v56 = *((unsigned int **)v67 - 1);
              if ( (unsigned __int64)((char *)v67 - (char *)v56 - 8) > 0x1F )
                invalid_parameter_noinfo_noreturn();
            }
            operator_delete(v56);
          }
          return;
        }
        if ( v65 > 0xF )
        {
          v57 = lpMem[0];
          if ( v65 + 1 >= 0x1000 )
          {
            v57 = *((void **)lpMem[0] - 1);
            if ( (unsigned __int64)((char *)lpMem[0] - (char *)v57 - 8) > 0x1F )
              goto LABEL_116;
          }
          operator_delete(v57);
        }
        goto LABEL_87;
      }
      if ( v65 <= 0xF )
        goto LABEL_87;
      v22 = (LPVOID *)lpMem[0];
      if ( v65 + 1 >= 0x1000 )
      {
        v22 = *((LPVOID **)lpMem[0] - 1);
        if ( (unsigned __int64)((char *)lpMem[0] - (char *)v22 - 8) > 0x1F )
LABEL_116:
          invalid_parameter_noinfo_noreturn();
      }
LABEL_32:
      operator_delete(v22);
      v3 += 3;
      v4 = v81;
    }
  }
  if ( dword_1E5DD769B58 >= 0
    && dword_1E5DD769B58 < (unsigned __int64)((__int64)(*((_QWORD *)&xmmword_1E5DD769C70 + 1) - xmmword_1E5DD769C70) >> 2)
    && (int)++*(_DWORD *)(xmmword_1E5DD769C70 + 4LL * dword_1E5DD769B58) > 5 )
  {
    if ( *(_DWORD *)(xmmword_1E5DD769B10 + 4LL * dword_1E5DD769B58) == -1 )
    {
      v58 = 0;
      v59 = (__int64)(*((_QWORD *)&xmmword_1E5DD769C70 + 1) - xmmword_1E5DD769C70) >> 2;
      if ( v59 )
      {
        while ( *(int *)(xmmword_1E5DD769C70 + 4 * v58) >= 5 )
        {
          if ( ++v58 >= v59 )
            goto LABEL_101;
        }
      }
      else
      {
LABEL_101:
        if ( (_QWORD)xmmword_1E5DD769C70 == *((_QWORD *)&xmmword_1E5DD769C70 + 1) )
        {
          LODWORD(v58) = 0;
        }
        else
        {
          LOBYTE(v2) = 1;
          v58 = (sub_1E5DD09F6D0(xmmword_1E5DD769C70, *((_QWORD *)&xmmword_1E5DD769C70 + 1), v2)
               - (__int64)xmmword_1E5DD769C70) >> 2;
        }
      }
      dword_1E5DD769B58 = v58;
    }
    else
    {
      dword_1E5DD769B58 = *(_DWORD *)(xmmword_1E5DD769B10 + 4LL * dword_1E5DD769B58);
    }
  }
  v60 = v67;
  if ( v67 )
  {
    if ( (unsigned __int64)(4 * ((v69 - (__int64)v67) >> 2)) >= 0x1000 )
    {
      v60 = *((unsigned int **)v67 - 1);
      if ( (unsigned __int64)((char *)v67 - (char *)v60 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v60);
  }
}

