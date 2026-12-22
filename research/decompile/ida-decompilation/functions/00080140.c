// RVA 0x80140  EA 0x1E5DCC80140  size 2527
// name sub_1E5DCC80140
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int64 *__fastcall sub_1E5DCC80140(unsigned __int64 *a1, __int64 *a2)
{
  __int64 v2; // r14
  __int64 v5; // r12
  unsigned __int64 *v6; // rdi
  __int64 v7; // r9
  __int64 v8; // r8
  unsigned __int64 *v9; // r15
  _QWORD *v10; // rsi
  void *v11; // rcx
  _BYTE *v12; // rdx
  _BYTE *v13; // r8
  _BYTE *i; // rcx
  unsigned __int64 v15; // r9
  _BYTE *v16; // rdx
  unsigned __int64 v17; // rcx
  unsigned __int64 v18; // rdi
  __int64 v19; // r9
  unsigned __int64 v20; // rcx
  unsigned __int64 v21; // rax
  unsigned __int64 v22; // rcx
  unsigned __int64 v23; // rdi
  unsigned __int64 v24; // rcx
  unsigned __int64 v25; // rsi
  _OWORD *v26; // r15
  __int64 v27; // r13
  unsigned __int64 v28; // r14
  unsigned __int64 v29; // rdi
  LPVOID *v30; // r12
  LPVOID *v31; // r15
  LPVOID *v32; // rax
  LPVOID *v33; // rax
  LPVOID *v34; // rdi
  signed __int64 v35; // r12
  LPVOID *v36; // rsi
  LPVOID *v37; // r8
  __int64 v38; // rcx
  unsigned __int64 v39; // rdx
  __int64 v40; // rcx
  _QWORD *v41; // rdi
  _QWORD *v42; // r12
  _QWORD *v43; // rdx
  LPVOID *v44; // rcx
  unsigned __int64 v45; // rcx
  unsigned __int64 v46; // rdi
  unsigned __int64 v47; // rdx
  unsigned __int64 v48; // rax
  LPVOID *v49; // rax
  __int64 v51; // rcx
  unsigned __int64 v52; // rdx
  __int64 v53; // rdi
  __int64 v54; // rdx
  __int64 v55; // rcx
  __int64 v56; // [rsp+20h] [rbp-E0h]
  LPVOID lpMem[2]; // [rsp+40h] [rbp-C0h] BYREF
  __m128i v58; // [rsp+50h] [rbp-B0h]
  int v59; // [rsp+60h] [rbp-A0h]
  __int64 v60; // [rsp+68h] [rbp-98h] BYREF
  __int128 v61; // [rsp+70h] [rbp-90h] BYREF
  __m128i si128; // [rsp+80h] [rbp-80h]
  __int128 v63; // [rsp+90h] [rbp-70h] BYREF
  __m128i v64; // [rsp+A0h] [rbp-60h]
  __int128 v65; // [rsp+B0h] [rbp-50h]
  __m128i v66; // [rsp+C0h] [rbp-40h]
  __int128 v67; // [rsp+D0h] [rbp-30h]
  __m128i v68; // [rsp+E0h] [rbp-20h]
  __int128 v69; // [rsp+F0h] [rbp-10h]
  __m128i v70; // [rsp+100h] [rbp+0h]
  __int128 v71; // [rsp+110h] [rbp+10h] BYREF
  __m128i v72; // [rsp+120h] [rbp+20h]
  _OWORD v73[2]; // [rsp+130h] [rbp+30h] BYREF
  _OWORD v74[2]; // [rsp+150h] [rbp+50h] BYREF
  _OWORD v75[2]; // [rsp+170h] [rbp+70h] BYREF
  _OWORD v76[2]; // [rsp+190h] [rbp+90h] BYREF
  _OWORD v77[2]; // [rsp+1B0h] [rbp+B0h] BYREF
  _OWORD v78[2]; // [rsp+1D0h] [rbp+D0h] BYREF
  _OWORD v79[2]; // [rsp+1F0h] [rbp+F0h] BYREF
  _OWORD v80[2]; // [rsp+210h] [rbp+110h] BYREF
  _OWORD v81[2]; // [rsp+230h] [rbp+130h] BYREF
  _OWORD v82[2]; // [rsp+250h] [rbp+150h] BYREF
  _OWORD v83[2]; // [rsp+270h] [rbp+170h] BYREF
  _OWORD v84[2]; // [rsp+290h] [rbp+190h] BYREF
  _OWORD v85[2]; // [rsp+2B0h] [rbp+1B0h] BYREF
  _OWORD v86[2]; // [rsp+2D0h] [rbp+1D0h] BYREF
  _OWORD v87[2]; // [rsp+2F0h] [rbp+1F0h] BYREF
  _OWORD v88[2]; // [rsp+310h] [rbp+210h] BYREF
  _OWORD v89[2]; // [rsp+330h] [rbp+230h] BYREF
  __int64 *v90; // [rsp+350h] [rbp+250h] BYREF
  __int64 v92; // [rsp+3C0h] [rbp+2C0h] BYREF
  int v93; // [rsp+3C8h] [rbp+2C8h] BYREF

  v59 = 0;
  v5 = (unsigned int)TlsIndex;
  if ( dword_1E5DD76E5C4 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)TlsIndex)
                                     + 16LL) )
  {
    sub_1E5DD09BE68(&dword_1E5DD76E5C4);
    if ( dword_1E5DD76E5C4 == -1 )
    {
      v90 = &qword_1E5DD76E5A0;
      LOBYTE(v51) = 1;
      qword_1E5DD76E5B8 = sub_1E5DD09FDC8(v51);
      sub_1E5DD09FBFC(&v93, 0);
      v2 = qword_1E5DD76BCD0;
      v60 = qword_1E5DD76BCD0;
      v52 = qword_1E5DD76E4C8;
      if ( !qword_1E5DD76E4C8 )
      {
        sub_1E5DD09FBFC(&v92, 0);
        if ( !qword_1E5DD76E4C8 )
          qword_1E5DD76E4C8 = ++dword_1E5DD3E4900;
        sub_1E5DD09FC74(&v92);
        v52 = qword_1E5DD76E4C8;
      }
      v53 = sub_1E5DCC17490((__int64)&unk_1E5DD76E5B0, v52);
      if ( !v53 )
      {
        if ( v2 )
        {
          v53 = v2;
        }
        else
        {
          if ( sub_1E5DCC8A910(&v60, &unk_1E5DD76E5B0) == -1 )
            sub_1E5DCC17100();
          v53 = v60;
          v92 = v60;
          sub_1E5DD09FD84(v60);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v53 + 8LL))(v53);
          qword_1E5DD76BCD0 = v53;
        }
      }
      sub_1E5DD09FC74(&v93);
      qword_1E5DD76E5A0 = v53;
      qword_1E5DD76E5A8 = sub_1E5DCC35980((__int64)&unk_1E5DD76E5B0);
      sub_1E5DCC87000(v55, v54, &unk_1E5DD2630A7);
      sub_1E5DD09C278(sub_1E5DD18AA10);
      sub_1E5DD09BDFC(&dword_1E5DD76E5C4);
    }
  }
  *(_OWORD *)a1 = 0;
  v6 = a1 + 3;
  a1[2] = 0;
  a1[3] = 15;
  *(_BYTE *)a1 = 0;
  v59 = 2;
  v61 = 0;
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2838A0);
  LOWORD(v61) = 95;
  v7 = a2[2];
  if ( (unsigned __int64)a2[3] <= 0xF )
  {
    v9 = a1 + 3;
    LODWORD(v7) = (_DWORD)a2 + v7;
    LODWORD(v8) = (_DWORD)a2;
  }
  else
  {
    v8 = *a2;
    v9 = a1 + 3;
    v7 += *a2;
  }
  sub_1E5DCC882B0((unsigned int)&v92, (_DWORD)a1, v8, v7);
  v10 = a1 + 2;
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v11 = (void *)v61;
    v6 = v9;
    v10 = a1 + 2;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v11 = *(void **)(v61 - 8);
      if ( (unsigned __int64)(v61 - (_QWORD)v11 - 8) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
LABEL_105:
        sub_1E5DD09BE68(&dword_1E5DD76E5C0);
        if ( dword_1E5DD76E5C0 == -1 )
        {
          v63 = 0;
          v64 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2838C0);
          LODWORD(v63) = 5132099;
          v65 = 0;
          v66 = v64;
          LODWORD(v65) = 5132880;
          v67 = 0;
          v68 = v64;
          LODWORD(v67) = 5788993;
          v69 = 0;
          v70 = v64;
          LODWORD(v69) = 5002574;
          v71 = 0;
          v72 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2838D0);
          strcpy((char *)&v71, "COM1");
          v73[0] = 0;
          v73[1] = v72;
          strcpy((char *)v73, "COM2");
          v74[0] = 0;
          v74[1] = v72;
          strcpy((char *)v74, "COM3");
          v75[0] = 0;
          v75[1] = v72;
          strcpy((char *)v75, "COM4");
          v76[0] = 0;
          v76[1] = v72;
          strcpy((char *)v76, "COM5");
          v77[0] = 0;
          v77[1] = v72;
          strcpy((char *)v77, "COM6");
          v78[0] = 0;
          v78[1] = v72;
          strcpy((char *)v78, "COM7");
          v79[0] = 0;
          v79[1] = v72;
          strcpy((char *)v79, "COM8");
          v80[0] = 0;
          v80[1] = v72;
          strcpy((char *)v80, "COM9");
          v81[0] = 0;
          v81[1] = v72;
          strcpy((char *)v81, "LPT1");
          v82[0] = 0;
          v82[1] = v72;
          strcpy((char *)v82, "LPT2");
          v83[0] = 0;
          v83[1] = v72;
          strcpy((char *)v83, "LPT3");
          v84[0] = 0;
          v84[1] = v72;
          strcpy((char *)v84, "LPT4");
          v85[0] = 0;
          v85[1] = v72;
          strcpy((char *)v85, "LPT5");
          v86[0] = 0;
          v86[1] = v72;
          strcpy((char *)v86, "LPT6");
          v87[0] = 0;
          v87[1] = v72;
          strcpy((char *)v87, "LPT7");
          v88[0] = 0;
          v88[1] = v72;
          strcpy((char *)v88, "LPT8");
          v89[0] = 0;
          v89[1] = v72;
          strcpy((char *)v89, "LPT9");
          v93 = 0;
          sub_1E5DCC10A00((__int64)&unk_1E5DD76E5D0, &v93);
          sub_1E5DCC886F0(&unk_1E5DD76E5D0, &v63, &v90);
          sub_1E5DD09C2C4(&v63, 32, v2, sub_1E5DCC06530, v56, &v61);
          sub_1E5DD09C278(sub_1E5DD18A9F0);
          sub_1E5DD09BDFC(&dword_1E5DD76E5C0);
        }
        goto LABEL_37;
      }
      v6 = a1 + 3;
      v10 = a1 + 2;
    }
    sub_1E5DD09C290(v11);
  }
  v59 = 1;
  if ( *v6 <= 0xF )
  {
    v13 = (char *)a1 + a1[2];
    v12 = a1;
  }
  else
  {
    v12 = (_BYTE *)*a1;
    v13 = (_BYTE *)(*v10 + *a1);
  }
  if ( v12 != v13 )
  {
    do
    {
      if ( (unsigned __int8)(*v12 - 32) > 0x5Eu )
        break;
      ++v12;
    }
    while ( v12 != v13 );
    if ( v12 != v13 )
    {
      for ( i = v12 + 1; i != v13; ++i )
      {
        if ( (unsigned __int8)(*i - 32) <= 0x5Eu )
          *v12++ = *i;
      }
    }
  }
  v15 = v13 - v12;
  if ( a1[3] <= 0xF )
  {
    v16 = (_BYTE *)(v12 - (_BYTE *)a1);
    v17 = (unsigned __int64)a1;
  }
  else
  {
    v16 = &v12[-*a1];
    v17 = *a1;
  }
  if ( a1[2] - (unsigned __int64)v16 < v15 )
    v15 = a1[2] - (_QWORD)v16;
  v18 = a1[2] - v15;
  sub_1E5DD16B4D0(&v16[v17], &v16[v17 + v15], v18 - (_QWORD)v16 + 1);
  for ( a1[2] = v18; v18; v18 = a1[2] )
  {
    v20 = (unsigned __int64)a1;
    v21 = a1[3];
    if ( v21 > 0xF )
      v20 = *a1;
    if ( *(_BYTE *)(v18 + v20 - 1) != 32 )
    {
      v22 = (unsigned __int64)a1;
      if ( v21 > 0xF )
        v22 = *a1;
      if ( *(_BYTE *)(v18 + v22 - 1) != 46 )
        break;
    }
    v23 = v18 - 1;
    a1[2] = v23;
    v24 = (unsigned __int64)a1;
    if ( v21 > 0xF )
      v24 = *a1;
    *(_BYTE *)(v24 + v23) = 0;
  }
  v2 = 22;
  if ( dword_1E5DD76E5C0 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + v5) + 16LL) )
    goto LABEL_105;
LABEL_37:
  *(_OWORD *)lpMem = 0;
  v58 = 0;
  v25 = a1[2];
  v26 = a1;
  if ( a1[3] > 0xF )
    v26 = (_OWORD *)*a1;
  v27 = 0x7FFFFFFFFFFFFFFFLL;
  if ( v25 > 0x7FFFFFFFFFFFFFFFLL )
    sub_1E5DCC05CE0();
  if ( v25 > 0xF )
  {
    v29 = v25 | 0xF;
    if ( (v25 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
    {
      if ( v29 < 0x16 )
        v29 = v2;
    }
    else
    {
      v29 = 0x7FFFFFFFFFFFFFFFLL;
    }
    lpMem[0] = (LPVOID)sub_1E5DCC108E0(v29 + 1);
    v58.m128i_i64[0] = v25;
    v58.m128i_i64[1] = v29;
    sub_1E5DD16B4D0(lpMem[0], v26, v25 + 1);
    v28 = v29;
  }
  else
  {
    v58.m128i_i64[0] = a1[2];
    v28 = 15;
    v58.m128i_i64[1] = 15;
    *(_OWORD *)lpMem = *v26;
  }
  v30 = lpMem;
  v31 = (LPVOID *)lpMem[0];
  if ( v28 > 0xF )
    v30 = (LPVOID *)lpMem[0];
  v32 = lpMem;
  if ( v28 > 0xF )
    v32 = (LPVOID *)lpMem[0];
  v33 = (LPVOID *)((char *)v32 + v25);
  v34 = lpMem;
  if ( v28 > 0xF )
    v34 = (LPVOID *)lpMem[0];
  if ( v34 != v33 )
  {
    v35 = (char *)v30 - (char *)v34;
    v36 = v33;
    do
    {
      *((_BYTE *)v34 + v35) = sub_1E5DD0C71B8((unsigned int)*(char *)v34);
      v34 = (LPVOID *)((char *)v34 + 1);
    }
    while ( v34 != v36 );
    v28 = v58.m128i_u64[1];
    v25 = v58.m128i_i64[0];
    v31 = (LPVOID *)lpMem[0];
  }
  v37 = lpMem;
  if ( v28 > 0xF )
    v37 = v31;
  v38 = 0xCBF29CE484222325uLL;
  v39 = 0;
  if ( v25 )
  {
    v19 = 0x100000001B3LL;
    do
      v38 = 0x100000001B3LL * (*((unsigned __int8 *)v37 + v39++) ^ (unsigned __int64)v38);
    while ( v39 < v25 );
  }
  v40 = 2 * (qword_1E5DD76E600 & v38);
  v41 = *(_QWORD **)(qword_1E5DD76E5E8 + 8 * v40 + 8);
  if ( v41 == (_QWORD *)qword_1E5DD76E5D8 )
  {
LABEL_73:
    v41 = nullptr;
  }
  else
  {
    v42 = *(_QWORD **)(qword_1E5DD76E5E8 + 8 * v40);
    while ( 1 )
    {
      v43 = v41 + 2;
      if ( v41[5] > 0xFu )
        v43 = (_QWORD *)*v43;
      v44 = lpMem;
      if ( v28 > 0xF )
        v44 = v31;
      if ( v25 == v41[4] && (!v25 || !(unsigned int)sub_1E5DD16BBF0(v44, v43, v25, v19)) )
        break;
      if ( v41 == v42 )
        goto LABEL_73;
      v41 = (_QWORD *)v41[1];
    }
  }
  if ( v41 )
  {
    sub_1E5DCC2A7F0(a1, (__int64)"_safe", 5u);
    v28 = v58.m128i_u64[1];
    v31 = (LPVOID *)lpMem[0];
  }
  if ( !a1[2] )
  {
    v45 = a1[3];
    if ( v45 < 5 )
    {
      v47 = v45 >> 1;
      if ( v45 <= 0x7FFFFFFFFFFFFFFFLL - (v45 >> 1) )
      {
        v27 = 15;
        if ( v47 + v45 > 0xF )
          v27 = v47 + v45;
      }
      v48 = sub_1E5DCC108E0(v27 + 1);
      a1[2] = 5;
      a1[3] = v27;
      *(_DWORD *)v48 = *(_DWORD *)"blank";
      *(_WORD *)(v48 + 4) = (unsigned __int8)aBlank[4];
      *a1 = v48;
    }
    else
    {
      v46 = (unsigned __int64)a1;
      if ( v45 > 0xF )
        v46 = *a1;
      a1[2] = 5;
      sub_1E5DD16B4D0(v46, "blank", 5);
      *(_BYTE *)(v46 + 5) = 0;
    }
    v31 = (LPVOID *)lpMem[0];
    v28 = v58.m128i_u64[1];
  }
  if ( v28 > 0xF )
  {
    v49 = v31;
    if ( v28 + 1 >= 0x1000 )
    {
      v31 = (LPVOID *)*(v31 - 1);
      if ( (unsigned __int64)((char *)v49 - (char *)v31 - 8) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        __debugbreak();
      }
    }
    sub_1E5DD09C290(v31);
  }
  v58 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  LOBYTE(lpMem[0]) = 0;
  sub_1E5DCC10CE0((__int64)a2);
  return a1;
}

