// RVA 0x2FAC50  EA 0x1E5DCEFAC50  size 3020
// name sub_1E5DCEFAC50
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCEFAC50(__int64 a1, _DWORD *a2)
{
  char v4; // bl
  float v5; // xmm0_4
  char v6; // si
  __m128i v7; // xmm6
  void *v8; // rcx
  void *v9; // rcx
  unsigned int v10; // eax
  __int64 v11; // rax
  __int64 v12; // rbx
  __int64 v13; // rax
  double v14; // xmm6_8
  double v15; // xmm2_8
  int *v16; // rdx
  int *v17; // rax
  int v18; // edx
  double v19; // xmm6_8
  int v20; // xmm0_4
  double v21; // xmm8_8
  float (__fastcall *v22)(_DWORD *, _QWORD); // r8
  unsigned __int64 v23; // rdi
  __int64 *v24; // rbx
  unsigned __int64 v25; // rcx
  __int64 v26; // rbx
  unsigned __int64 v27; // rax
  __int64 v28; // rcx
  unsigned __int64 *v29; // rax
  unsigned __int64 *v30; // rax
  unsigned __int64 *v31; // rax
  void *v32; // rcx
  void *v33; // rcx
  void *v34; // rcx
  unsigned __int64 *v35; // rax
  unsigned __int64 *v36; // rax
  unsigned __int64 *v37; // rax
  void *v38; // rcx
  void *v39; // rcx
  __int64 *v40; // rbx
  unsigned __int64 v41; // rcx
  __int64 v42; // rbx
  __int64 v43; // rcx
  unsigned __int64 *v44; // rax
  unsigned __int64 *v45; // rax
  unsigned __int64 *v46; // rax
  unsigned __int64 *v47; // rax
  unsigned __int64 *v48; // rax
  unsigned __int64 *v49; // rax
  __int64 *v50; // rbx
  unsigned __int64 v51; // rcx
  __int64 v52; // rbx
  __int64 v53; // rsi
  __int128 v54; // [rsp+38h] [rbp-D0h] BYREF
  __int128 v55; // [rsp+48h] [rbp-C0h]
  __int128 v56; // [rsp+58h] [rbp-B0h] BYREF
  __m128i v57; // [rsp+68h] [rbp-A0h]
  __int128 v58; // [rsp+78h] [rbp-90h] BYREF
  __m128i si128; // [rsp+88h] [rbp-80h]
  int v60; // [rsp+98h] [rbp-70h] BYREF
  int v61; // [rsp+9Ch] [rbp-6Ch] BYREF
  int v62; // [rsp+A0h] [rbp-68h] BYREF
  __int128 v63; // [rsp+A8h] [rbp-60h] BYREF
  __int128 v64; // [rsp+B8h] [rbp-50h]
  __int128 v65; // [rsp+C8h] [rbp-40h] BYREF
  __m128i v66; // [rsp+D8h] [rbp-30h]
  _QWORD v67[3]; // [rsp+E8h] [rbp-20h] BYREF
  unsigned __int64 v68; // [rsp+100h] [rbp-8h]
  void *v69; // [rsp+108h] [rbp+0h] BYREF
  unsigned __int64 v70; // [rsp+120h] [rbp+18h]
  _BYTE v71[32]; // [rsp+128h] [rbp+20h] BYREF
  _BYTE v72[80]; // [rsp+148h] [rbp+40h] BYREF

  v4 = 0;
  v63 = 0;
  *(_QWORD *)&v63 = sub_1E5DCC108E0(0x20u);
  *(_QWORD *)&v64 = 25;
  *((_QWORD *)&v64 + 1) = 31;
  strcpy((char *)v63, "exploits_desynculator_key");
  if ( sub_1E5DCC065E0(&v63, 0) )
  {
    v58 = 0;
    *(_QWORD *)&v58 = sub_1E5DCC108E0(0x20u);
    si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839E0);
    v5 = *(float *)"exploits_desynculator";
    strcpy((char *)v58, "exploits_desynculator");
    v4 = 1;
    if ( *(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v67, &v58) + 48LL) )
      goto LABEL_7;
  }
  v56 = 0;
  *(_QWORD *)&v56 = sub_1E5DCC108E0(0x20u);
  v57 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839B0);
  v5 = *(float *)"exploits_rapidfire";
  strcpy((char *)v56, "exploits_rapidfire");
  v4 |= 2u;
  if ( *(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)&v65, &v56) + 48LL) )
  {
    v54 = 0;
    *(_QWORD *)&v54 = sub_1E5DCC108E0(0x20u);
    *(_QWORD *)&v55 = 22;
    *((_QWORD *)&v55 + 1) = 31;
    v5 = *(float *)"exploits_rapidfire_key";
    strcpy((char *)v54, "exploits_rapidfire_key");
    if ( sub_1E5DCC065E0(&v54, 0) )
      goto LABEL_7;
  }
  if ( byte_1E5DD3EA5AE )
LABEL_7:
    v6 = 1;
  else
    v6 = 0;
  v7 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  if ( (v4 & 2) != 0 )
  {
    v4 &= ~2u;
    if ( v57.m128i_i64[1] > 0xFuLL )
    {
      v8 = (void *)v56;
      if ( (unsigned __int64)(v57.m128i_i64[1] + 1) >= 0x1000 )
      {
        v8 = *(void **)(v56 - 8);
        if ( (unsigned __int64)(v56 - (_QWORD)v8 - 8) > 0x1F )
          goto LABEL_99;
      }
      sub_1E5DD09C290(v8);
    }
    v57 = v7;
    LOBYTE(v56) = 0;
  }
  if ( (v4 & 1) != 0 )
  {
    if ( si128.m128i_i64[1] > 0xFuLL )
    {
      v9 = (void *)v58;
      if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
      {
        v9 = *(void **)(v58 - 8);
        if ( (unsigned __int64)(v58 - (_QWORD)v9 - 8) > 0x1F )
          goto LABEL_100;
      }
      sub_1E5DD09C290(v9);
      v7 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
    }
    si128 = v7;
    LOBYTE(v58) = 0;
  }
  if ( v6 )
  {
    *(_QWORD *)(a1 + 32) = 1;
    a2[8] = 200;
    if ( byte_1E5DD3EA5AE )
      byte_1E5DD3EA5AE = 0;
    v10 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)qword_1E5DD3EA8A8 + 96LL))(qword_1E5DD3EA8A8);
    v11 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)qword_1E5DD3EA8A0 + 24LL))(qword_1E5DD3EA8A0, v10);
    v12 = v11;
    if ( v11 )
    {
      v13 = sub_1E5DCC06CB0(v11, (__int64)"m_flSimulationTime");
      if ( v13 )
        v14 = *(double *)(v13 + v12);
      else
        v14 = 0.0;
      (*(void (__fastcall **)(_DWORD *, __int64))(*(_QWORD *)a2 + 72LL))(a2, 1);
      v15 = *(double *)(qword_1E5DD3EA8B8 + 40);
      if ( v14 == *(double *)&qword_1E5DD3BB968 )
      {
        v62 = 1 - (int)(-1.0 / v15);
        v60 = 0;
        v61 = dword_1E5DD76C848 + 1;
        v16 = &v60;
        if ( dword_1E5DD76C848 + 1 >= 0 )
          v16 = &v61;
        v17 = &v62;
        if ( 1 - (int)(-1.0 / v15) >= dword_1E5DD76C848 + 1 )
          v17 = v16;
        v18 = *v17;
      }
      else
      {
        qword_1E5DD3BB968 = *(_QWORD *)&v14;
        v18 = 0;
      }
      dword_1E5DD76C848 = v18;
      v19 = v14 - v5 - *(double *)(qword_1E5DD3EA8B8 + 16);
      *(float *)&v20 = v19;
      dword_1E5DD3D4A40 = v20;
      v21 = fabs(v19);
      v22 = *(float (__fastcall **)(_DWORD *, _QWORD))(*(_QWORD *)a2 + 72LL);
      if ( v18 > (int)(1.0 / v15) )
      {
        if ( v22(a2, 0) > v21 )
        {
          v23 = qword_1E5DD3D4A38;
          if ( (unsigned __int64)qword_1E5DD3D4A38 >= 0x14 )
          {
            v24 = &qword_1E5DD3D4A20;
            if ( (unsigned __int64)qword_1E5DD3D4A38 > 0xF )
              v24 = (__int64 *)qword_1E5DD3D4A20;
            qword_1E5DD3D4A30 = 20;
            sub_1E5DD16B4D0(v24, "Desynculator: Frozen", 20);
            *((_BYTE *)v24 + 20) = 0;
            return;
          }
          v25 = (unsigned __int64)qword_1E5DD3D4A38 >> 1;
          v26 = 0x7FFFFFFFFFFFFFFFLL;
          if ( qword_1E5DD3D4A38 <= 0x7FFFFFFFFFFFFFFFLL - ((unsigned __int64)qword_1E5DD3D4A38 >> 1) )
          {
            v26 = 31;
            if ( qword_1E5DD3D4A38 + v25 > 0x1F )
              v26 = qword_1E5DD3D4A38 + v25;
          }
          v27 = sub_1E5DCC108E0(v26 + 1);
          qword_1E5DD3D4A30 = 20;
          qword_1E5DD3D4A38 = v26;
          strcpy((char *)v27, "Desynculator: Frozen");
          goto LABEL_93;
        }
        sub_1E5DD0D3380();
        if ( v19 > 0.0 )
        {
          v29 = (unsigned __int64 *)sub_1E5DCEFB820(v28, v67);
          v30 = sub_1E5DCC20E50(v29, 0, (unsigned __int64)"Desynculator: Frozen +", 0x16u);
          v58 = 0;
          si128 = 0;
          v58 = *(_OWORD *)v30;
          si128 = *((__m128i *)v30 + 1);
          v30[3] = 15;
          *(_BYTE *)v30 = 0;
          v30[2] = 0;
          v31 = sub_1E5DCC2A7F0((unsigned __int64 *)&v58, (__int64)"s", 1u);
          v54 = *(_OWORD *)v31;
          v55 = *((_OWORD *)v31 + 1);
          *(_BYTE *)v31 = 0;
          v31[2] = 0;
          v31[3] = 15;
          sub_1E5DCC1EB30((__int64)&qword_1E5DD3D4A20, (__int64)&v54);
          if ( *((_QWORD *)&v55 + 1) <= 0xFu )
          {
LABEL_49:
            if ( si128.m128i_i64[1] <= 0xFuLL )
              goto LABEL_53;
            v33 = (void *)v58;
            if ( (unsigned __int64)(si128.m128i_i64[1] + 1) < 0x1000
              || (v33 = *(void **)(v58 - 8), (unsigned __int64)(v58 - (_QWORD)v33 - 8) <= 0x1F) )
            {
              sub_1E5DD09C290(v33);
LABEL_53:
              si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
              LOBYTE(v58) = 0;
              if ( v68 <= 0xF )
                return;
              v34 = (void *)v67[0];
              if ( v68 + 1 < 0x1000 )
                goto LABEL_56;
              v34 = *(void **)(v67[0] - 8LL);
              if ( (unsigned __int64)(v67[0] - (_QWORD)v34 - 8LL) <= 0x1F )
                goto LABEL_56;
              goto LABEL_103;
            }
LABEL_102:
            sub_1E5DD0C2024(0, 0, 0, 0, 0);
LABEL_103:
            sub_1E5DD0C2024(0, 0, 0, 0, 0);
            goto LABEL_104;
          }
          v32 = (void *)v54;
          if ( (unsigned __int64)(*((_QWORD *)&v55 + 1) + 1LL) < 0x1000
            || (v32 = *(void **)(v54 - 8), (unsigned __int64)(v54 - (_QWORD)v32 - 8) <= 0x1F) )
          {
            sub_1E5DD09C290(v32);
            goto LABEL_49;
          }
LABEL_101:
          sub_1E5DD0C2024(0, 0, 0, 0, 0);
          goto LABEL_102;
        }
        v35 = (unsigned __int64 *)sub_1E5DCEFB820(v28, &v69);
        v36 = sub_1E5DCC20E50(v35, 0, (unsigned __int64)"Desynculator: Frozen ", 0x15u);
        v56 = 0;
        v57 = 0;
        v56 = *(_OWORD *)v36;
        v57 = *((__m128i *)v36 + 1);
        v36[3] = 15;
        *(_BYTE *)v36 = 0;
        v36[2] = 0;
        v37 = sub_1E5DCC2A7F0((unsigned __int64 *)&v56, (__int64)"s", 1u);
        v54 = *(_OWORD *)v37;
        v55 = *((_OWORD *)v37 + 1);
        *(_BYTE *)v37 = 0;
        v37[2] = 0;
        v37[3] = 15;
        sub_1E5DCC1EB30((__int64)&qword_1E5DD3D4A20, (__int64)&v54);
        if ( *((_QWORD *)&v55 + 1) > 0xFu )
        {
          v38 = (void *)v54;
          if ( (unsigned __int64)(*((_QWORD *)&v55 + 1) + 1LL) >= 0x1000 )
          {
            v38 = *(void **)(v54 - 8);
            if ( (unsigned __int64)(v54 - (_QWORD)v38 - 8) > 0x1F )
            {
LABEL_104:
              sub_1E5DD0C2024(0, 0, 0, 0, 0);
              JUMPOUT(0x1E5DCEFB81BLL);
            }
          }
          sub_1E5DD09C290(v38);
        }
        if ( v57.m128i_i64[1] > 0xFuLL )
        {
          v39 = (void *)v56;
          if ( (unsigned __int64)(v57.m128i_i64[1] + 1) >= 0x1000 )
          {
            v39 = *(void **)(v56 - 8);
            if ( (unsigned __int64)(v56 - (_QWORD)v39 - 8) > 0x1F )
            {
              sub_1E5DD0C2024(0, 0, 0, 0, 0);
LABEL_98:
              sub_1E5DD0C2024(0, 0, 0, 0, 0);
LABEL_99:
              sub_1E5DD0C2024(0, 0, 0, 0, 0);
LABEL_100:
              sub_1E5DD0C2024(0, 0, 0, 0, 0);
              goto LABEL_101;
            }
          }
          sub_1E5DD09C290(v39);
        }
        v57 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
        LOBYTE(v56) = 0;
        if ( v70 <= 0xF )
          return;
        v34 = v69;
        if ( v70 + 1 < 0x1000
          || (v34 = *((void **)v69 - 1), (unsigned __int64)((_BYTE *)v69 - (_BYTE *)v34 - 8) <= 0x1F) )
        {
LABEL_56:
          sub_1E5DD09C290(v34);
          return;
        }
        goto LABEL_98;
      }
      if ( v22(a2, 0) > v21 )
      {
        v23 = qword_1E5DD3D4A38;
        if ( (unsigned __int64)qword_1E5DD3D4A38 >= 0x14 )
        {
          v40 = &qword_1E5DD3D4A20;
          if ( (unsigned __int64)qword_1E5DD3D4A38 > 0xF )
            v40 = (__int64 *)qword_1E5DD3D4A20;
          qword_1E5DD3D4A30 = 20;
          sub_1E5DD16B4D0(v40, "Desynculator: Synced", 20);
          *((_BYTE *)v40 + 20) = 0;
          return;
        }
        v41 = (unsigned __int64)qword_1E5DD3D4A38 >> 1;
        v42 = 0x7FFFFFFFFFFFFFFFLL;
        if ( qword_1E5DD3D4A38 <= 0x7FFFFFFFFFFFFFFFLL - ((unsigned __int64)qword_1E5DD3D4A38 >> 1) )
        {
          v42 = 31;
          if ( qword_1E5DD3D4A38 + v41 > 0x1F )
            v42 = qword_1E5DD3D4A38 + v41;
        }
        v27 = sub_1E5DCC108E0(v42 + 1);
        qword_1E5DD3D4A30 = 20;
        qword_1E5DD3D4A38 = v42;
        strcpy((char *)v27, "Desynculator: Synced");
LABEL_93:
        v53 = v27;
        if ( v23 > 0xF )
          sub_1E5DCC11830((__int64)&qword_1E5DD3D4A20, (void *)qword_1E5DD3D4A20, v23);
        qword_1E5DD3D4A20 = v53;
        return;
      }
      sub_1E5DD0D3380();
      if ( v19 <= 0.0 )
      {
        v47 = (unsigned __int64 *)sub_1E5DCEFB820(v43, v72);
        v48 = sub_1E5DCC20E50(v47, 0, (unsigned __int64)"Desynculator: ", 0xEu);
        v63 = 0;
        v64 = 0;
        v63 = *(_OWORD *)v48;
        v64 = *((_OWORD *)v48 + 1);
        v48[3] = 15;
        *(_BYTE *)v48 = 0;
        v48[2] = 0;
        v49 = sub_1E5DCC2A7F0((unsigned __int64 *)&v63, (__int64)"s", 1u);
        v54 = *(_OWORD *)v49;
        v55 = *((_OWORD *)v49 + 1);
        *(_BYTE *)v49 = 0;
        v49[2] = 0;
        v49[3] = 15;
        sub_1E5DCC1EB30((__int64)&qword_1E5DD3D4A20, (__int64)&v54);
        if ( *((_QWORD *)&v55 + 1) > 0xFu )
          sub_1E5DCC11830((__int64)&v54, (void *)v54, *((__int64 *)&v55 + 1));
        sub_1E5DCC10CE0((__int64)&v63);
        sub_1E5DCC10CE0((__int64)v72);
      }
      else
      {
        v44 = (unsigned __int64 *)sub_1E5DCEFB820(v43, v71);
        v45 = sub_1E5DCC20E50(v44, 0, (unsigned __int64)"Desynculator: +", 0xFu);
        v65 = 0;
        v66 = 0;
        v65 = *(_OWORD *)v45;
        v66 = *((__m128i *)v45 + 1);
        v45[3] = 15;
        *(_BYTE *)v45 = 0;
        v45[2] = 0;
        v46 = sub_1E5DCC2A7F0((unsigned __int64 *)&v65, (__int64)"s", 1u);
        v54 = *(_OWORD *)v46;
        v55 = *((_OWORD *)v46 + 1);
        *(_BYTE *)v46 = 0;
        v46[2] = 0;
        v46[3] = 15;
        sub_1E5DCC1EB30((__int64)&qword_1E5DD3D4A20, (__int64)&v54);
        sub_1E5DCC10CE0((__int64)&v54);
        if ( v66.m128i_i64[1] > 0xFuLL )
          sub_1E5DCC11830((__int64)&v65, (void *)v65, v66.m128i_i64[1]);
        v66 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
        LOBYTE(v65) = 0;
        sub_1E5DCC10CE0((__int64)v71);
      }
    }
  }
  else
  {
    v23 = qword_1E5DD3D4A38;
    if ( (unsigned __int64)qword_1E5DD3D4A38 < 0x11 )
    {
      v51 = (unsigned __int64)qword_1E5DD3D4A38 >> 1;
      v52 = 0x7FFFFFFFFFFFFFFFLL;
      if ( qword_1E5DD3D4A38 <= 0x7FFFFFFFFFFFFFFFLL - ((unsigned __int64)qword_1E5DD3D4A38 >> 1) )
      {
        v52 = 31;
        if ( qword_1E5DD3D4A38 + v51 > 0x1F )
          v52 = qword_1E5DD3D4A38 + v51;
      }
      v27 = sub_1E5DCC108E0(v52 + 1);
      qword_1E5DD3D4A30 = 17;
      qword_1E5DD3D4A38 = v52;
      *(_OWORD *)v27 = *(_OWORD *)"Desynculator: Off";
      *(_WORD *)(v27 + 16) = (unsigned __int8)aDesynculatorOf[16];
      goto LABEL_93;
    }
    v50 = &qword_1E5DD3D4A20;
    if ( (unsigned __int64)qword_1E5DD3D4A38 > 0xF )
      v50 = (__int64 *)qword_1E5DD3D4A20;
    qword_1E5DD3D4A30 = 17;
    sub_1E5DD16B4D0(v50, "Desynculator: Off", 17);
    *((_BYTE *)v50 + 17) = 0;
  }
}

