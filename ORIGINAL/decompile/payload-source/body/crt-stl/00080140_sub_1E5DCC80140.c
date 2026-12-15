// RVA 0x80140  size 2527 B  kind function
// class -
// symbol sub_1E5DCC80140  category crt-stl
// body is Hex-Rays output, unmodified: 00080140.c
// RVA 0x80140  EA 0x1E5DCC80140  size 2527
// name sub_1E5DCC80140
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC80140(__int64 a1, __int64 *a2)
{
  __int64 v4; // r12
  _QWORD *v5; // rdi
  __int64 v6; // r9
  __int64 v7; // r8
  _QWORD *v8; // r15
  _QWORD *v9; // rsi
  void *v10; // rcx
  _BYTE *v11; // rdx
  _BYTE *v12; // r8
  _BYTE *i; // rcx
  unsigned __int64 v14; // r9
  _BYTE *v15; // rdx
  __int64 v16; // rcx
  unsigned __int64 v17; // rdi
  __int64 v18; // rcx
  unsigned __int64 v19; // rax
  __int64 v20; // rcx
  unsigned __int64 v21; // rdi
  __int64 v22; // rcx
  size_t v23; // rsi
  _OWORD *v24; // r15
  __int64 v25; // r13
  unsigned __int64 v26; // r14
  unsigned __int64 v27; // rdi
  LPVOID *v28; // r12
  LPVOID *v29; // r15
  LPVOID *v30; // rax
  LPVOID *v31; // rax
  LPVOID *v32; // rdi
  signed __int64 v33; // r12
  LPVOID *v34; // rsi
  LPVOID *v35; // r8
  __int64 v36; // rcx
  size_t j; // rdx
  __int64 v38; // rcx
  _QWORD *v39; // rdi
  _QWORD *v40; // r12
  _QWORD *v41; // rdx
  LPVOID *v42; // rcx
  unsigned __int64 v43; // rcx
  _BYTE *v44; // rdi
  unsigned __int64 v45; // rdx
  unsigned __int64 v46; // rax
  LPVOID *v47; // rax
  __int64 v49; // rcx
  __int64 v50; // r14
  unsigned __int64 v51; // rdx
  __int64 v52; // rdi
  __int64 v53; // rdx
  __int64 v54; // rcx
  LPVOID lpMem[2]; // [rsp+40h] [rbp-C0h] BYREF
  __m128i v56; // [rsp+50h] [rbp-B0h]
  int v57; // [rsp+60h] [rbp-A0h]
  __int64 v58; // [rsp+68h] [rbp-98h] BYREF
  __int128 v59; // [rsp+70h] [rbp-90h]
  __m128i si128; // [rsp+80h] [rbp-80h]
  __int128 v61; // [rsp+90h] [rbp-70h] BYREF
  __m128i v62; // [rsp+A0h] [rbp-60h]
  __int128 v63; // [rsp+B0h] [rbp-50h]
  __m128i v64; // [rsp+C0h] [rbp-40h]
  __int128 v65; // [rsp+D0h] [rbp-30h]
  __m128i v66; // [rsp+E0h] [rbp-20h]
  __int128 v67; // [rsp+F0h] [rbp-10h]
  __m128i v68; // [rsp+100h] [rbp+0h]
  __int128 v69; // [rsp+110h] [rbp+10h] BYREF
  __m128i v70; // [rsp+120h] [rbp+20h]
  _OWORD v71[2]; // [rsp+130h] [rbp+30h] BYREF
  _OWORD v72[2]; // [rsp+150h] [rbp+50h] BYREF
  _OWORD v73[2]; // [rsp+170h] [rbp+70h] BYREF
  _OWORD v74[2]; // [rsp+190h] [rbp+90h] BYREF
  _OWORD v75[2]; // [rsp+1B0h] [rbp+B0h] BYREF
  _OWORD v76[2]; // [rsp+1D0h] [rbp+D0h] BYREF
  _OWORD v77[2]; // [rsp+1F0h] [rbp+F0h] BYREF
  _OWORD v78[2]; // [rsp+210h] [rbp+110h] BYREF
  _OWORD v79[2]; // [rsp+230h] [rbp+130h] BYREF
  _OWORD v80[2]; // [rsp+250h] [rbp+150h] BYREF
  _OWORD v81[2]; // [rsp+270h] [rbp+170h] BYREF
  _OWORD v82[2]; // [rsp+290h] [rbp+190h] BYREF
  _OWORD v83[2]; // [rsp+2B0h] [rbp+1B0h] BYREF
  _OWORD v84[2]; // [rsp+2D0h] [rbp+1D0h] BYREF
  _OWORD v85[2]; // [rsp+2F0h] [rbp+1F0h] BYREF
  _OWORD v86[2]; // [rsp+310h] [rbp+210h] BYREF
  _OWORD v87[2]; // [rsp+330h] [rbp+230h] BYREF
  __int64 *v88; // [rsp+350h] [rbp+250h] BYREF
  __int64 v90; // [rsp+3C0h] [rbp+2C0h] BYREF
  int v91; // [rsp+3C8h] [rbp+2C8h] BYREF

  v57 = 0;
  v4 = (unsigned int)TlsIndex;
  if ( dword_1E5DD76E5C4 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)TlsIndex)
                                     + 16LL) )
  {
    sub_1E5DD09BE68(&dword_1E5DD76E5C4);
    if ( dword_1E5DD76E5C4 == -1 )
    {
      v88 = &qword_1E5DD76E5A0;
      LOBYTE(v49) = 1;
      qword_1E5DD76E5B8 = sub_1E5DD09FDC8(v49);
      sub_1E5DD09FBFC(&v91, 0);
      v50 = qword_1E5DD76BCD0;
      v58 = qword_1E5DD76BCD0;
      v51 = qword_1E5DD76E4C8;
      if ( !qword_1E5DD76E4C8 )
      {
        sub_1E5DD09FBFC(&v90, 0);
        if ( !qword_1E5DD76E4C8 )
          qword_1E5DD76E4C8 = ++dword_1E5DD3E4900;
        sub_1E5DD09FC74(&v90);
        v51 = qword_1E5DD76E4C8;
      }
      v52 = sub_1E5DCC17490((__int64)&unk_1E5DD76E5B0, v51);
      if ( !v52 )
      {
        if ( v50 )
        {
          v52 = v50;
        }
        else
        {
          if ( sub_1E5DCC8A910(&v58, &unk_1E5DD76E5B0) == -1 )
            sub_1E5DCC17100();
          v52 = v58;
          v90 = v58;
          sub_1E5DD09FD84(v58);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v52 + 8LL))(v52);
          qword_1E5DD76BCD0 = v52;
        }
      }
      sub_1E5DD09FC74(&v91);
      qword_1E5DD76E5A0 = v52;
      qword_1E5DD76E5A8 = sub_1E5DCC35980((__int64)&unk_1E5DD76E5B0);
      sub_1E5DCC87000(v54, v53, &unk_1E5DD2630A7);
      sub_1E5DD09C278(sub_1E5DD18AA10);
      sub_1E5DD09BDFC(&dword_1E5DD76E5C4);
    }
  }
  *(_OWORD *)a1 = 0;
  v5 = (_QWORD *)(a1 + 24);
  *(_QWORD *)(a1 + 16) = 0;
  *(_QWORD *)(a1 + 24) = 15;
  *(_BYTE *)a1 = 0;
  v57 = 2;
  v59 = 0;
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2838A0);
  LOWORD(v59) = 95;
  v6 = a2[2];
  if ( (unsigned __int64)a2[3] <= 0xF )
  {
    v8 = (_QWORD *)(a1 + 24);
    LODWORD(v6) = (_DWORD)a2 + v6;
    LODWORD(v7) = (_DWORD)a2;
  }
  else
  {
    v7 = *a2;
    v8 = (_QWORD *)(a1 + 24);
    v6 += *a2;
  }
  sub_1E5DCC882B0((unsigned int)&v90, a1, v7, v6);
  v9 = (_QWORD *)(a1 + 16);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v10 = (void *)v59;
    v5 = v8;
    v9 = (_QWORD *)(a1 + 16);
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v10 = *(void **)(v59 - 8);
      if ( (unsigned __int64)(v59 - (_QWORD)v10 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
      v5 = (_QWORD *)(a1 + 24);
      v9 = (_QWORD *)(a1 + 16);
    }
    operator_delete(v10);
  }
  v57 = 1;
  if ( *v5 <= 0xFu )
  {
    v12 = (_BYTE *)(*(_QWORD *)(a1 + 16) + a1);
    v11 = (_BYTE *)a1;
  }
  else
  {
    v11 = *(_BYTE **)a1;
    v12 = (_BYTE *)(*v9 + *(_QWORD *)a1);
  }
  if ( v11 != v12 )
  {
    do
    {
      if ( (unsigned __int8)(*v11 - 32) > 0x5Eu )
        break;
      ++v11;
    }
    while ( v11 != v12 );
    if ( v11 != v12 )
    {
      for ( i = v11 + 1; i != v12; ++i )
      {
        if ( (unsigned __int8)(*i - 32) <= 0x5Eu )
          *v11++ = *i;
      }
    }
  }
  v14 = v12 - v11;
  if ( *(_QWORD *)(a1 + 24) <= 0xFu )
  {
    v15 = &v11[-a1];
    v16 = a1;
  }
  else
  {
    v15 = &v11[-*(_QWORD *)a1];
    v16 = *(_QWORD *)a1;
  }
  if ( *(_QWORD *)(a1 + 16) - (_QWORD)v15 < v14 )
    v14 = *(_QWORD *)(a1 + 16) - (_QWORD)v15;
  v17 = *(_QWORD *)(a1 + 16) - v14;
  memmove(&v15[v16], &v15[v16 + v14], v17 - (_QWORD)v15 + 1);
  for ( *(_QWORD *)(a1 + 16) = v17; v17; v17 = *(_QWORD *)(a1 + 16) )
  {
    v18 = a1;
    v19 = *(_QWORD *)(a1 + 24);
    if ( v19 > 0xF )
      v18 = *(_QWORD *)a1;
    if ( *(_BYTE *)(v17 + v18 - 1) != 32 )
    {
      v20 = a1;
      if ( v19 > 0xF )
        v20 = *(_QWORD *)a1;
      if ( *(_BYTE *)(v17 + v20 - 1) != 46 )
        break;
    }
    v21 = v17 - 1;
    *(_QWORD *)(a1 + 16) = v21;
    v22 = a1;
    if ( v19 > 0xF )
      v22 = *(_QWORD *)a1;
    *(_BYTE *)(v22 + v21) = 0;
  }
  if ( dword_1E5DD76E5C0 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + v4) + 16LL) )
  {
    sub_1E5DD09BE68(&dword_1E5DD76E5C0);
    if ( dword_1E5DD76E5C0 == -1 )
    {
      v61 = 0;
      v62 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2838C0);
      LODWORD(v61) = 5132099;
      v63 = 0;
      v64 = v62;
      LODWORD(v63) = 5132880;
      v65 = 0;
      v66 = v62;
      LODWORD(v65) = 5788993;
      v67 = 0;
      v68 = v62;
      LODWORD(v67) = 5002574;
      v69 = 0;
      v70 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2838D0);
      strcpy((char *)&v69, "COM1");
      v71[0] = 0;
      v71[1] = v70;
      strcpy((char *)v71, "COM2");
      v72[0] = 0;
      v72[1] = v70;
      strcpy((char *)v72, "COM3");
      v73[0] = 0;
      v73[1] = v70;
      strcpy((char *)v73, "COM4");
      v74[0] = 0;
      v74[1] = v70;
      strcpy((char *)v74, "COM5");
      v75[0] = 0;
      v75[1] = v70;
      strcpy((char *)v75, "COM6");
      v76[0] = 0;
      v76[1] = v70;
      strcpy((char *)v76, "COM7");
      v77[0] = 0;
      v77[1] = v70;
      strcpy((char *)v77, "COM8");
      v78[0] = 0;
      v78[1] = v70;
      strcpy((char *)v78, "COM9");
      v79[0] = 0;
      v79[1] = v70;
      strcpy((char *)v79, "LPT1");
      v80[0] = 0;
      v80[1] = v70;
      strcpy((char *)v80, "LPT2");
      v81[0] = 0;
      v81[1] = v70;
      strcpy((char *)v81, "LPT3");
      v82[0] = 0;
      v82[1] = v70;
      strcpy((char *)v82, "LPT4");
      v83[0] = 0;
      v83[1] = v70;
      strcpy((char *)v83, "LPT5");
      v84[0] = 0;
      v84[1] = v70;
      strcpy((char *)v84, "LPT6");
      v85[0] = 0;
      v85[1] = v70;
      strcpy((char *)v85, "LPT7");
      v86[0] = 0;
      v86[1] = v70;
      strcpy((char *)v86, "LPT8");
      v87[0] = 0;
      v87[1] = v70;
      strcpy((char *)v87, "LPT9");
      v91 = 0;
      sub_1E5DCC10A00((__int64)&unk_1E5DD76E5D0, &v91);
      sub_1E5DCC886F0(&unk_1E5DD76E5D0, &v61, &v88);
      sub_1E5DD09C2C4(&v61, 32, 22, std::string::_string);
      sub_1E5DD09C278(sub_1E5DD18A9F0);
      sub_1E5DD09BDFC(&dword_1E5DD76E5C0);
    }
  }
  *(_OWORD *)lpMem = 0;
  v56 = 0;
  v23 = *(_QWORD *)(a1 + 16);
  v24 = (_OWORD *)a1;
  if ( *(_QWORD *)(a1 + 24) > 0xFu )
    v24 = *(_OWORD **)a1;
  v25 = 0x7FFFFFFFFFFFFFFFLL;
  if ( v23 > 0x7FFFFFFFFFFFFFFFLL )
    std::_Xlength_error();
  if ( v23 > 0xF )
  {
    v27 = v23 | 0xF;
    if ( (v23 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
    {
      if ( v27 < 0x16 )
        v27 = 22;
    }
    else
    {
      v27 = 0x7FFFFFFFFFFFFFFFLL;
    }
    lpMem[0] = (LPVOID)operator_new(v27 + 1);
    v56.m128i_i64[0] = v23;
    v56.m128i_i64[1] = v27;
    memmove(lpMem[0], v24, v23 + 1);
    v26 = v27;
  }
  else
  {
    v56.m128i_i64[0] = *(_QWORD *)(a1 + 16);
    v26 = 15;
    v56.m128i_i64[1] = 15;
    *(_OWORD *)lpMem = *v24;
  }
  v28 = lpMem;
  v29 = (LPVOID *)lpMem[0];
  if ( v26 > 0xF )
    v28 = (LPVOID *)lpMem[0];
  v30 = lpMem;
  if ( v26 > 0xF )
    v30 = (LPVOID *)lpMem[0];
  v31 = (LPVOID *)((char *)v30 + v23);
  v32 = lpMem;
  if ( v26 > 0xF )
    v32 = (LPVOID *)lpMem[0];
  if ( v32 != v31 )
  {
    v33 = (char *)v28 - (char *)v32;
    v34 = v31;
    do
    {
      *((_BYTE *)v32 + v33) = sub_1E5DD0C71B8((unsigned int)*(char *)v32);
      v32 = (LPVOID *)((char *)v32 + 1);
    }
    while ( v32 != v34 );
    v26 = v56.m128i_u64[1];
    v23 = v56.m128i_i64[0];
    v29 = (LPVOID *)lpMem[0];
  }
  v35 = lpMem;
  if ( v26 > 0xF )
    v35 = v29;
  v36 = 0xCBF29CE484222325uLL;
  for ( j = 0; j < v23; ++j )
    v36 = 0x100000001B3LL * (*((unsigned __int8 *)v35 + j) ^ (unsigned __int64)v36);
  v38 = 2 * (qword_1E5DD76E600 & v36);
  v39 = *(_QWORD **)(qword_1E5DD76E5E8 + 8 * v38 + 8);
  if ( v39 == (_QWORD *)qword_1E5DD76E5D8 )
  {
LABEL_72:
    v39 = nullptr;
  }
  else
  {
    v40 = *(_QWORD **)(qword_1E5DD76E5E8 + 8 * v38);
    while ( 1 )
    {
      v41 = v39 + 2;
      if ( v39[5] > 0xFu )
        v41 = (_QWORD *)*v41;
      v42 = lpMem;
      if ( v26 > 0xF )
        v42 = v29;
      if ( v23 == v39[4] && (!v23 || !memcmp(v42, v41, v23)) )
        break;
      if ( v39 == v40 )
        goto LABEL_72;
      v39 = (_QWORD *)v39[1];
    }
  }
  if ( v39 )
  {
    sub_1E5DCC2A7F0((void **)a1, "_safe", 5u);
    v26 = v56.m128i_u64[1];
    v29 = (LPVOID *)lpMem[0];
  }
  if ( !*(_QWORD *)(a1 + 16) )
  {
    v43 = *(_QWORD *)(a1 + 24);
    if ( v43 < 5 )
    {
      v45 = v43 >> 1;
      if ( v43 <= 0x7FFFFFFFFFFFFFFFLL - (v43 >> 1) )
      {
        v25 = 15;
        if ( v45 + v43 > 0xF )
          v25 = v45 + v43;
      }
      v46 = operator_new(v25 + 1);
      *(_QWORD *)(a1 + 16) = 5;
      *(_QWORD *)(a1 + 24) = v25;
      *(_DWORD *)v46 = *(_DWORD *)"blank";
      *(_WORD *)(v46 + 4) = (unsigned __int8)aBlank[4];
      *(_QWORD *)a1 = v46;
    }
    else
    {
      v44 = (_BYTE *)a1;
      if ( v43 > 0xF )
        v44 = *(_BYTE **)a1;
      *(_QWORD *)(a1 + 16) = 5;
      memmove(v44, "blank", 5u);
      v44[5] = 0;
    }
    v29 = (LPVOID *)lpMem[0];
    v26 = v56.m128i_u64[1];
  }
  if ( v26 > 0xF )
  {
    v47 = v29;
    if ( v26 + 1 >= 0x1000 )
    {
      v29 = (LPVOID *)*(v29 - 1);
      if ( (unsigned __int64)((char *)v47 - (char *)v29 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v29);
  }
  v56 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  LOBYTE(lpMem[0]) = 0;
  std::string::_Tidy_deallocate((__int64)a2);
  return a1;
}

