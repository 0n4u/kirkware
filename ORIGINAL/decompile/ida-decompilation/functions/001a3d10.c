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
  __int64 v11; // r9
  LPVOID *v12; // rdi
  unsigned __int64 v13; // r14
  __int64 v14; // rcx
  unsigned __int64 v15; // rdx
  unsigned __int64 i; // rsi
  __int64 v17; // rcx
  _QWORD *v18; // rbx
  _QWORD *v19; // r15
  _QWORD *v20; // rdx
  LPVOID *v21; // rcx
  LPVOID *v22; // rax
  LPVOID *v23; // rcx
  int v24; // ebx
  __int64 v25; // rcx
  float v26; // xmm2_4
  float v27; // xmm9_4
  double v28; // xmm0_8
  __int64 v29; // rcx
  float v30; // xmm6_4
  float v31; // xmm1_4
  float v32; // xmm8_4
  float v33; // xmm8_4
  float v34; // xmm2_4
  float v35; // xmm7_4
  double v36; // xmm0_8
  float v37; // xmm6_4
  float v38; // xmm8_4
  double v39; // xmm0_8
  float v40; // xmm6_4
  float v41; // xmm7_4
  __int64 v42; // rcx
  __int64 v43; // rdi
  __int64 v44; // rbx
  unsigned __int64 v45; // rcx
  unsigned __int64 v46; // rdx
  unsigned __int64 v47; // r14
  unsigned __int64 v48; // rsi
  __int64 v49; // rdx
  unsigned __int64 v50; // rcx
  __int64 v51; // r8
  float v52; // xmm10_4
  double v53; // xmm0_8
  __int64 v54; // rbx
  __int64 v55; // rdi
  void *v56; // rcx
  unsigned int *v57; // rcx
  void *v58; // rcx
  __int64 v59; // rax
  unsigned __int64 v60; // rcx
  unsigned int *v61; // rcx
  unsigned __int64 v62; // [rsp+30h] [rbp-1C8h] BYREF
  float v63; // [rsp+38h] [rbp-1C0h]
  LPVOID lpMem[2]; // [rsp+40h] [rbp-1B8h] BYREF
  unsigned __int64 v65; // [rsp+50h] [rbp-1A8h]
  unsigned __int64 v66; // [rsp+58h] [rbp-1A0h]
  float v67[4]; // [rsp+60h] [rbp-198h] BYREF
  unsigned int *v68; // [rsp+70h] [rbp-188h] BYREF
  unsigned int *v69; // [rsp+78h] [rbp-180h]
  __int64 v70; // [rsp+80h] [rbp-178h]
  __int64 v71; // [rsp+90h] [rbp-168h] BYREF
  int v72; // [rsp+98h] [rbp-160h]
  unsigned __int64 v73; // [rsp+A0h] [rbp-158h] BYREF
  float v74; // [rsp+A8h] [rbp-150h]
  _QWORD v75[4]; // [rsp+B0h] [rbp-148h] BYREF
  _QWORD v76[3]; // [rsp+D0h] [rbp-128h] BYREF
  _BYTE v77[32]; // [rsp+E8h] [rbp-110h] BYREF
  __int64 v78; // [rsp+108h] [rbp-F0h]
  int v79; // [rsp+200h] [rbp+8h] BYREF
  float v80; // [rsp+208h] [rbp+10h]
  int v81; // [rsp+210h] [rbp+18h] BYREF
  unsigned int *v82; // [rsp+218h] [rbp+20h]

  if ( !a1
    || !(*(unsigned __int8 (__fastcall **)(float *))(*(_QWORD *)a1 + 1048LL))(a1)
    || (_BYTE)word_1E5DD769B5C
    || qword_1E5DD769AD8 == (_QWORD)xmmword_1E5DD769AE0
    || dword_1E5DD769B58 < 0
    || dword_1E5DD769B58 >= (int)(-1431655765 * (((__int64)xmmword_1E5DD769AE0 - qword_1E5DD769AD8) >> 2)) )
  {
    return;
  }
  v80 = sub_1E5DCDA2370((__int64)a1);
  sub_1E5DCDA3770(
    (__int64 *)&v68,
    (__int64)a1,
    (unsigned __int64 *)(qword_1E5DD769AD8 + 12LL * dword_1E5DD769B58),
    (int)v80);
  v3 = v68;
  v4 = v69;
  v82 = v69;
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
    v62 = __PAIR64__(v8.m128_u32[0], v9.m128_u32[0]);
    v63 = v6;
    sub_1E5DCD92230((unsigned __int64 *)lpMem);
    v2 = lpMem;
    v12 = (LPVOID *)lpMem[0];
    v13 = v66;
    if ( v66 > 0xF )
      v2 = (LPVOID *)lpMem[0];
    v14 = 0xCBF29CE484222325uLL;
    v15 = 0;
    for ( i = v65; v15 < v65; ++v15 )
      v14 = 0x100000001B3LL * (*((unsigned __int8 *)v2 + v15) ^ (unsigned __int64)v14);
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
        if ( i == v18[4] && (!i || !(unsigned int)sub_1E5DD16BBF0(v21, v20, i, v11)) )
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
            goto LABEL_116;
        }
        v23 = v12;
        goto LABEL_32;
      }
LABEL_87:
      v3 += 3;
      v4 = v82;
    }
    else
    {
      v71 = *(_QWORD *)(qword_1E5DD769AD8 + 12LL * dword_1E5DD769B58);
      v72 = *(_DWORD *)(qword_1E5DD769AD8 + 12LL * dword_1E5DD769B58 + 8);
      v62 = _mm_unpacklo_ps(v9, v8).m128_u64[0];
      v73 = v62;
      v74 = v6;
      v24 = sub_1E5DCDA2400(a1, (float *)&v73, (float *)&v71);
      v81 = v24;
      if ( (v24 & 0xFFFFFFFB) != 0 )
      {
        sub_1E5DCD4A740(&qword_1E5DD769AD8, (__int64)&v62);
        sub_1E5DCC2A200(&qword_1E5DD769A80, (__int64)v76, lpMem);
        LOBYTE(v79) = 0;
        sub_1E5DCC4AD50((__int64 *)&xmmword_1E5DD769AF0, (char *)&v79);
        sub_1E5DCC2E210((char **)&xmmword_1E5DD769B10, &dword_1E5DD769B58);
        sub_1E5DCC2E210((char **)&qword_1E5DD769B28, &v81);
        v67[0] = v9.m128_f32[0] - *(float *)(qword_1E5DD769AD8 + 12LL * dword_1E5DD769B58);
        v67[1] = v8.m128_f32[0] - *(float *)(qword_1E5DD769AD8 + 12LL * dword_1E5DD769B58 + 4);
        v67[2] = v6 - *(float *)(qword_1E5DD769AD8 + 12LL * dword_1E5DD769B58 + 8);
        sub_1E5DCD4A740((__int64 *)&xmmword_1E5DD769C00, (__int64)v67);
        v79 = 0;
        sub_1E5DCC2E210((char **)&xmmword_1E5DD769C70, &v79);
        v26 = (float)((float)((float)(v9.m128_f32[0] - *(float *)&qword_1E5DD769BA0)
                            * (float)(v9.m128_f32[0] - *(float *)&qword_1E5DD769BA0))
                    + (float)((float)(v8.m128_f32[0] - *((float *)&qword_1E5DD769BA0 + 1))
                            * (float)(v8.m128_f32[0] - *((float *)&qword_1E5DD769BA0 + 1))))
            + (float)((float)(v6 - *(float *)&dword_1E5DD769BA8) * (float)(v6 - *(float *)&dword_1E5DD769BA8));
        if ( v26 < 0.0 )
        {
          v28 = sub_1E5DD1695E0(v25);
          v27 = *(float *)&v28;
        }
        else
        {
          v27 = fsqrt(v26);
        }
        v29 = 3LL * dword_1E5DD769B58;
        v30 = v6 - *(float *)(qword_1E5DD769AD8 + 12LL * dword_1E5DD769B58 + 8);
        v31 = v8.m128_f32[0] - *(float *)(qword_1E5DD769AD8 + 12LL * dword_1E5DD769B58 + 4);
        v32 = v10 - *(float *)(qword_1E5DD769AD8 + 12LL * dword_1E5DD769B58);
        v33 = (float)(v32 * v32) + (float)(v31 * v31);
        v34 = (float)(v30 * v30) + v33;
        if ( v34 < 0.0 )
        {
          v36 = sub_1E5DD1695E0(v29);
          v35 = *(float *)&v36;
        }
        else
        {
          v35 = fsqrt(v34);
        }
        if ( fabs(v30) > 5.0 )
          v35 = v35 * 1.8;
        v37 = (float)dword_1E5DD769C54;
        v38 = v33 + 0.0;
        if ( v38 < 0.0 )
          v39 = sub_1E5DD1695E0(v29);
        else
          *(float *)&v39 = fsqrt(v38);
        if ( *(float *)&v39 > (float)(v37 * 0.89999998) )
          v35 = v35 * 1.4142135;
        if ( v24 == 3 )
        {
          v40 = v37 * 1.5;
          goto LABEL_51;
        }
        if ( v24 == 2 )
        {
          v40 = v37 + v37;
LABEL_51:
          v27 = v27 + v40;
        }
        v41 = v35 + v27;
        v42 = qword_1E5DD769B50;
        v43 = *((_QWORD *)&xmmword_1E5DD769B40 + 1);
        if ( *((_QWORD *)&xmmword_1E5DD769B40 + 1) == qword_1E5DD769B50 )
        {
          v44 = (__int64)(*((_QWORD *)&xmmword_1E5DD769B40 + 1) - xmmword_1E5DD769B40) >> 2;
          if ( v44 == 0x3FFFFFFFFFFFFFFFLL )
            sub_1E5DCC21F50();
          v45 = (qword_1E5DD769B50 - (__int64)xmmword_1E5DD769B40) >> 2;
          v46 = v45 >> 1;
          if ( v45 <= 0x3FFFFFFFFFFFFFFFLL - (v45 >> 1) )
          {
            v47 = v44 + 1;
            if ( v45 + v46 >= v44 + 1 )
              v47 = v45 + v46;
            if ( v47 > 0x3FFFFFFFFFFFFFFFLL )
              sub_1E5DCC05B10(v45, v46);
          }
          else
          {
            v47 = 0x3FFFFFFFFFFFFFFFLL;
          }
          v48 = sub_1E5DCC108E0(4 * v47);
          *(float *)(v48 + 4 * v44) = v41;
          v49 = xmmword_1E5DD769B40;
          v50 = v48;
          if ( v43 == *((_QWORD *)&xmmword_1E5DD769B40 + 1) )
          {
            v51 = *((_QWORD *)&xmmword_1E5DD769B40 + 1) - xmmword_1E5DD769B40;
          }
          else
          {
            sub_1E5DD16B4D0(v48, xmmword_1E5DD769B40, v43 - xmmword_1E5DD769B40);
            v51 = *((_QWORD *)&xmmword_1E5DD769B40 + 1) - v43;
            v50 = v48 + 4 * (v44 + 1);
            v49 = v43;
          }
          sub_1E5DD16B4D0(v50, v49, v51);
          sub_1E5DCC2E860((__int64)&xmmword_1E5DD769B40, v48, v44 + 1, v47);
        }
        else
        {
          **((float **)&xmmword_1E5DD769B40 + 1) = v41;
          *((_QWORD *)&xmmword_1E5DD769B40 + 1) += 4LL;
        }
        v52 = (float)((float)((float)(v10 - *(float *)&qword_1E5DD769BA0) * (float)(v10 - *(float *)&qword_1E5DD769BA0))
                    + (float)((float)(v8.m128_f32[0] - *((float *)&qword_1E5DD769BA0 + 1))
                            * (float)(v8.m128_f32[0] - *((float *)&qword_1E5DD769BA0 + 1))))
            + (float)((float)(v6 - *(float *)&dword_1E5DD769BA8) * (float)(v6 - *(float *)&dword_1E5DD769BA8));
        if ( v52 < 0.0 )
          v53 = sub_1E5DD1695E0(v42);
        else
          *(float *)&v53 = fsqrt(v52);
        if ( *(float *)&dword_1E5DD769C94 >= *(float *)&v53 )
        {
          sub_1E5DCC57020(v76);
          v54 = v76[0];
          v55 = v76[1];
          while ( v54 != v55 )
          {
            sub_1E5DCC0F400((__int64)v77, v54);
            v78 = *(_QWORD *)(v54 + 32);
            v75[1] = 25710;
            v75[2] = 10;
            v75[3] = 15;
            v75[0] = 0x756F665F68746170LL;
            sub_1E5DCD4CE20((_QWORD *)qword_1E5DD769670, v78, v75, 0);
            sub_1E5DCC10CE0((__int64)v77);
            v54 += 40;
          }
          if ( byte_1E5DD76967B )
            sub_1E5DCD941B0();
          LOBYTE(word_1E5DD769B5C) = 1;
          sub_1E5DCC0EAC0(v76);
          if ( v66 > 0xF )
          {
            v56 = lpMem[0];
            if ( v66 + 1 < 0x1000
              || (v56 = *((void **)lpMem[0] - 1), (unsigned __int64)((char *)lpMem[0] - (char *)v56 - 8) <= 0x1F) )
            {
              sub_1E5DD09C290(v56);
              goto LABEL_78;
            }
            sub_1E5DD0C2024(0, 0, 0, 0, 0);
LABEL_115:
            sub_1E5DD0C2024(0, 0, 0, 0, 0);
LABEL_116:
            sub_1E5DD0C2024(0, 0, 0, 0, 0);
LABEL_117:
            sub_1E5DD0C2024(0, 0, 0, 0, 0);
            JUMPOUT(0x1E5DCDA4790LL);
          }
LABEL_78:
          v65 = 0;
          v66 = 15;
          LOBYTE(lpMem[0]) = 0;
          v57 = v68;
          if ( v68 )
          {
            if ( (unsigned __int64)(4 * ((v70 - (__int64)v68) >> 2)) >= 0x1000 )
            {
              v57 = *((unsigned int **)v68 - 1);
              if ( (unsigned __int64)((char *)v68 - (char *)v57 - 8) > 0x1F )
                goto LABEL_115;
            }
            sub_1E5DD09C290(v57);
          }
          return;
        }
        if ( v66 > 0xF )
        {
          v58 = lpMem[0];
          if ( v66 + 1 >= 0x1000 )
          {
            v58 = *((void **)lpMem[0] - 1);
            if ( (unsigned __int64)((char *)lpMem[0] - (char *)v58 - 8) > 0x1F )
              goto LABEL_116;
          }
          sub_1E5DD09C290(v58);
        }
        goto LABEL_87;
      }
      if ( v66 <= 0xF )
        goto LABEL_87;
      v23 = (LPVOID *)lpMem[0];
      if ( v66 + 1 >= 0x1000 )
      {
        v23 = *((LPVOID **)lpMem[0] - 1);
        if ( (unsigned __int64)((char *)lpMem[0] - (char *)v23 - 8) > 0x1F )
          goto LABEL_116;
      }
LABEL_32:
      sub_1E5DD09C290(v23);
      v3 += 3;
      v4 = v82;
    }
  }
  if ( dword_1E5DD769B58 >= 0
    && dword_1E5DD769B58 < (unsigned __int64)((__int64)(*((_QWORD *)&xmmword_1E5DD769C70 + 1) - xmmword_1E5DD769C70) >> 2)
    && (int)++*(_DWORD *)(xmmword_1E5DD769C70 + 4LL * dword_1E5DD769B58) > 5 )
  {
    if ( *(_DWORD *)(xmmword_1E5DD769B10 + 4LL * dword_1E5DD769B58) == -1 )
    {
      v59 = 0;
      v60 = (__int64)(*((_QWORD *)&xmmword_1E5DD769C70 + 1) - xmmword_1E5DD769C70) >> 2;
      if ( v60 )
      {
        while ( *(int *)(xmmword_1E5DD769C70 + 4 * v59) >= 5 )
        {
          if ( ++v59 >= v60 )
            goto LABEL_101;
        }
      }
      else
      {
LABEL_101:
        if ( (_QWORD)xmmword_1E5DD769C70 == *((_QWORD *)&xmmword_1E5DD769C70 + 1) )
        {
          LODWORD(v59) = 0;
        }
        else
        {
          LOBYTE(v2) = 1;
          v59 = (sub_1E5DD09F6D0(xmmword_1E5DD769C70, *((_QWORD *)&xmmword_1E5DD769C70 + 1), v2)
               - (__int64)xmmword_1E5DD769C70) >> 2;
        }
      }
      dword_1E5DD769B58 = v59;
    }
    else
    {
      dword_1E5DD769B58 = *(_DWORD *)(xmmword_1E5DD769B10 + 4LL * dword_1E5DD769B58);
    }
  }
  v61 = v68;
  if ( v68 )
  {
    if ( (unsigned __int64)(4 * ((v70 - (__int64)v68) >> 2)) >= 0x1000 )
    {
      v61 = *((unsigned int **)v68 - 1);
      if ( (unsigned __int64)((char *)v68 - (char *)v61 - 8) > 0x1F )
        goto LABEL_117;
    }
    sub_1E5DD09C290(v61);
  }
}

