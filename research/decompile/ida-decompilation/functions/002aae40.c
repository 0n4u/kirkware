// RVA 0x2AAE40  EA 0x1E5DCEAAE40  size 2503
// name sub_1E5DCEAAE40
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

float *__fastcall sub_1E5DCEAAE40(unsigned __int64 a1)
{
  __m128 v1; // xmm2
  __m128 v2; // xmm1
  __int64 v3; // rbx
  __int64 v4; // rdx
  __int64 v5; // rax
  __int64 v6; // rbx
  unsigned int v7; // eax
  int v8; // edi
  unsigned __int64 v9; // r8
  unsigned __int64 ThreadLocalStoragePointer; // rcx
  unsigned int *v11; // r12
  unsigned int *v12; // r15
  __int64 v13; // rdx
  __m128i si128; // xmm6
  __m128i v15; // xmm7
  unsigned __int64 v16; // rax
  _QWORD *v17; // r14
  __int128 v18; // rdi
  unsigned __int64 v19; // rbx
  char v20; // bl
  void *v21; // rcx
  __int64 *v22; // rbx
  void *v23; // rcx
  void *v24; // rcx
  __m128i v25; // rdi
  unsigned __int64 v26; // rbx
  char *v27; // rdi
  __int128 *v28; // rcx
  char *v29; // rsi
  char *v30; // rbx
  signed __int64 v31; // rdi
  unsigned __int64 v32; // rdi
  __int128 *v33; // rsi
  unsigned __int64 v34; // rbx
  LPVOID *v35; // rsi
  LPVOID *v36; // r9
  LPVOID *v37; // r14
  LPVOID *v38; // r14
  LPVOID *v39; // rbx
  signed __int64 v40; // rsi
  __int128 *v41; // rdx
  LPVOID *v42; // rsi
  __int64 v43; // rax
  LPVOID *v44; // rax
  unsigned __int64 v45; // rdx
  __int64 v46; // rbx
  __int64 v47; // rdi
  unsigned __int8 *v48; // rcx
  __int64 v49; // rdi
  __int64 v50; // rax
  __int64 v51; // rax
  __int64 v52; // rsi
  __int64 v53; // rbx
  __int64 v54; // rdi
  __int64 v55; // rax
  __int64 v56; // rax
  __int64 v57; // rsi
  __int64 v58; // rbx
  void *v59; // rcx
  void *v60; // rcx
  void *v61; // rcx
  __int64 v62; // rdx
  __int64 v63; // rcx
  __int64 v64; // r8
  __int64 v65; // rdx
  __int64 v66; // rcx
  __int64 v67; // r8
  __int128 v69; // [rsp+48h] [rbp-99h] BYREF
  __m128i v70; // [rsp+58h] [rbp-89h]
  __int128 v71; // [rsp+68h] [rbp-79h] BYREF
  __int128 v72; // [rsp+78h] [rbp-69h]
  LPVOID lpMem[2]; // [rsp+88h] [rbp-59h] BYREF
  __m128i v74; // [rsp+98h] [rbp-49h]
  __int128 v75; // [rsp+A8h] [rbp-39h] BYREF
  __m128i v76; // [rsp+B8h] [rbp-29h]
  __int128 v77; // [rsp+C8h] [rbp-19h] BYREF
  __int64 v78; // [rsp+D8h] [rbp-9h]
  __int64 v79; // [rsp+E0h] [rbp-1h]
  unsigned __int64 v80; // [rsp+148h] [rbp+67h] BYREF
  int v81; // [rsp+150h] [rbp+6Fh] BYREF
  float v82; // [rsp+154h] [rbp+73h]

  v80 = a1;
  v77 = 0;
  v78 = 4;
  v79 = 15;
  strcpy((char *)&v77, "none");
  v1 = (__m128)*(unsigned int *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 40LL);
  v1.m128_f32[0] = (float)((float)(v1.m128_f32[0] * 0.5) - (float)(*(float *)(qword_1E5DD3EA8C8 + 14652) * 0.5))
                 - *(float *)(qword_1E5DD3EA8C8 + 14584);
  v2 = (__m128)(unsigned int)dword_1E5DD2FAA50;
  v2.m128_f32[0] = *(float *)&dword_1E5DD2FAA50 * 207.0;
  sub_1E5DCE93ED0("team filter ##legit", _mm_unpacklo_ps(v1, v2).m128_i64[0], 0, (__int64 *)&v77);
  v80 = 0;
  sub_1E5DCE150E0("search", nullptr, byte_1E5DD76EE80, 64, &v80, 0, nullptr, 0);
  v3 = qword_1E5DD3EA8C8;
  v4 = *(_QWORD *)(qword_1E5DD3EA8C8 + 16456);
  if ( *(_QWORD *)(v4 + 424) || (v5 = 596, *(_QWORD *)(qword_1E5DD3EA8C8 + 19944)) )
    v5 = 548;
  v81 = 0;
  v82 = *(float *)(v4 + v5) - *(float *)(v4 + 260);
  *(_BYTE *)(v4 + 184) = 1;
  v6 = *(_QWORD *)(v3 + 16456);
  v7 = sub_1E5DCDC6740("teamlist", 0, *(_DWORD *)(*(_QWORD *)(v6 + 248) + 4LL * *(int *)(v6 + 240) - 4));
  v8 = v7;
  if ( *(_DWORD *)(*(_QWORD *)v6 + 16528LL) == v7 )
    sub_1E5DCDDE8A0(v7, 11, (__int64)"teamlist");
  sub_1E5DCDCD990("teamlist", v8, (float *)&v81, 0, 128);
  ThreadLocalStoragePointer = (unsigned __int64)NtCurrentTeb()->ThreadLocalStoragePointer;
  if ( dword_1E5DD76EE70 > *(_DWORD *)(*(_QWORD *)(ThreadLocalStoragePointer + 8LL * (unsigned int)TlsIndex) + 16LL) )
  {
    sub_1E5DD09BE68(&dword_1E5DD76EE70);
    if ( dword_1E5DD76EE70 == -1 )
    {
      sub_1E5DD09C278(sub_1E5DD18D1D0);
      sub_1E5DD09BDFC(&dword_1E5DD76EE70);
    }
  }
  v11 = *((unsigned int **)&xmmword_1E5DD769310 + 1);
  v12 = (unsigned int *)xmmword_1E5DD769310;
  if ( (_QWORD)xmmword_1E5DD769310 != *((_QWORD *)&xmmword_1E5DD769310 + 1) )
  {
    v13 = 22;
    si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
    v15 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A30);
    while ( 1 )
    {
      v16 = *((_QWORD *)v12 + 3);
      if ( !v16 )
        goto LABEL_116;
      v17 = v12 + 2;
      v71 = 0;
      v72 = 0u;
      *(_QWORD *)&v18 = 64;
      if ( v16 < 0x40 )
        *(_QWORD *)&v18 = v16;
      if ( *((_QWORD *)v12 + 4) > 0xFu )
        v17 = (_QWORD *)*v17;
      if ( (unsigned __int64)v18 > 0xF )
      {
        *((_QWORD *)&v18 + 1) = v18 | 0xF;
        if ( ((unsigned __int64)v18 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
        {
          if ( *((_QWORD *)&v18 + 1) < 0x16u )
            *((_QWORD *)&v18 + 1) = 22;
        }
        else
        {
          *((_QWORD *)&v18 + 1) = 0x7FFFFFFFFFFFFFFFLL;
        }
        v19 = sub_1E5DCC108E0(*((_QWORD *)&v18 + 1) + 1LL);
        *(_QWORD *)&v71 = v19;
        v72 = v18;
        sub_1E5DD16B4D0(v19, v17, v18);
        *(_BYTE *)(v19 + v18) = 0;
      }
      else
      {
        *(_QWORD *)&v72 = v18;
        *((_QWORD *)&v72 + 1) = 15;
        sub_1E5DD16B4D0(&v71, v17, v18);
        *((_BYTE *)&v71 + v18) = 0;
      }
      v75 = 0;
      v76 = 0;
      *(_QWORD *)&v75 = sub_1E5DCC108E0(0x20u);
      v76 = v15;
      strcpy((char *)v75, "esp_override_team_fallback");
      v20 = *(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)&v77, &v75) + 48LL);
      if ( v76.m128i_i64[1] > 0xFuLL )
      {
        v21 = (void *)v75;
        if ( (unsigned __int64)(v76.m128i_i64[1] + 1) >= 0x1000 )
        {
          v21 = *(void **)(v75 - 8);
          if ( (unsigned __int64)(v75 - (_QWORD)v21 - 8) > 0x1F )
          {
            sub_1E5DD0C2024(0, 0, 0, 0, 0);
            __debugbreak();
          }
        }
        sub_1E5DD09C290(v21);
      }
      if ( v20 )
      {
        v22 = sub_1E5DCC17160((__int64 *)&v75, *v12);
        if ( &v71 != (__int128 *)v22 )
        {
          if ( *((_QWORD *)&v72 + 1) > 0xFu )
          {
            v23 = (void *)v71;
            if ( (unsigned __int64)(*((_QWORD *)&v72 + 1) + 1LL) >= 0x1000 )
            {
              v23 = *(void **)(v71 - 8);
              if ( (unsigned __int64)(v71 - (_QWORD)v23 - 8) > 0x1F )
              {
LABEL_123:
                sub_1E5DD0C2024(0, 0, 0, 0, 0);
LABEL_124:
                sub_1E5DD0C2024(0, 0, 0, 0, 0);
LABEL_125:
                sub_1E5DD0C2024(0, 0, 0, 0, 0);
LABEL_126:
                sub_1E5DD0C2024(0, 0, 0, 0, 0);
LABEL_127:
                sub_1E5DCC05CE0();
              }
            }
            sub_1E5DD09C290(v23);
          }
          *(_QWORD *)&v72 = 0;
          *((_QWORD *)&v72 + 1) = 15;
          LOBYTE(v71) = 0;
          v71 = *(_OWORD *)v22;
          v72 = *((_OWORD *)v22 + 1);
          v22[2] = 0;
          v22[3] = 15;
          *(_BYTE *)v22 = 0;
        }
        if ( v76.m128i_i64[1] > 0xFuLL )
        {
          v24 = (void *)v75;
          if ( (unsigned __int64)(v76.m128i_i64[1] + 1) >= 0x1000 )
          {
            v24 = *(void **)(v75 - 8);
            if ( (unsigned __int64)(v75 - (_QWORD)v24 - 8) > 0x1F )
              goto LABEL_123;
          }
          sub_1E5DD09C290(v24);
        }
      }
      v69 = 0;
      v70 = 0;
      v25.m128i_i64[0] = -1;
      do
        ++v25.m128i_i64[0];
      while ( byte_1E5DD76EE80[v25.m128i_i64[0]] );
      if ( v25.m128i_i64[0] > 0x7FFFFFFFFFFFFFFFuLL )
        sub_1E5DCC05CE0();
      if ( v25.m128i_i64[0] > 0xFuLL )
      {
        v25.m128i_i64[1] = v25.m128i_i64[0] | 0xF;
        if ( (v25.m128i_i64[0] | 0xFuLL) <= 0x7FFFFFFFFFFFFFFFLL )
        {
          if ( v25.m128i_i64[1] < 0x16uLL )
            v25.m128i_i64[1] = 22;
        }
        else
        {
          v25.m128i_i64[1] = 0x7FFFFFFFFFFFFFFFLL;
        }
        v26 = sub_1E5DCC108E0(v25.m128i_i64[1] + 1);
        *(_QWORD *)&v69 = v26;
        v70 = v25;
        sub_1E5DD16B4D0(v26, byte_1E5DD76EE80, v25.m128i_i64[0]);
        *(_BYTE *)(v26 + v25.m128i_i64[0]) = 0;
      }
      else
      {
        v70.m128i_i64[0] = v25.m128i_i64[0];
        v70.m128i_i64[1] = 15;
        sub_1E5DD16B4D0(&v69, byte_1E5DD76EE80, v25.m128i_i64[0]);
        *((_BYTE *)&v69 + v25.m128i_i64[0]) = 0;
      }
      v27 = (char *)&v69;
      v9 = v70.m128i_u64[1];
      if ( v70.m128i_i64[1] > 0xFuLL )
        v27 = (char *)v69;
      v28 = &v69;
      if ( v70.m128i_i64[1] > 0xFuLL )
        v28 = (__int128 *)v69;
      v29 = (char *)v28 + v70.m128i_i64[0];
      v30 = (char *)&v69;
      if ( v70.m128i_i64[1] > 0xFuLL )
        v30 = (char *)v69;
      if ( v30 != v29 )
      {
        v31 = v27 - v30;
        do
        {
          v30[v31] = sub_1E5DD0C718C((unsigned int)*v30);
          ++v30;
        }
        while ( v30 != v29 );
        v9 = v70.m128i_u64[1];
      }
      *(_OWORD *)lpMem = 0;
      v74 = 0;
      v32 = v72;
      v33 = &v71;
      if ( *((_QWORD *)&v72 + 1) > 0xFu )
        v33 = (__int128 *)v71;
      if ( (unsigned __int64)v72 > 0x7FFFFFFFFFFFFFFFLL )
        goto LABEL_127;
      if ( (unsigned __int64)v72 > 0xF )
      {
        v34 = v72 | 0xF;
        if ( ((unsigned __int64)v72 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
        {
          if ( v34 < 0x16 )
            v34 = 22;
        }
        else
        {
          v34 = 0x7FFFFFFFFFFFFFFFLL;
        }
        lpMem[0] = (LPVOID)sub_1E5DCC108E0(v34 + 1);
        v74.m128i_i64[0] = v32;
        v74.m128i_i64[1] = v34;
        sub_1E5DD16B4D0(lpMem[0], v33, v32 + 1);
        v9 = v70.m128i_u64[1];
        ThreadLocalStoragePointer = v74.m128i_u64[1];
        v32 = v74.m128i_i64[0];
      }
      else
      {
        v74.m128i_i64[0] = v72;
        ThreadLocalStoragePointer = 15;
        v74.m128i_i64[1] = 15;
        *(_OWORD *)lpMem = *v33;
      }
      v35 = lpMem;
      v36 = (LPVOID *)lpMem[0];
      if ( ThreadLocalStoragePointer > 0xF )
        v35 = (LPVOID *)lpMem[0];
      v37 = lpMem;
      if ( ThreadLocalStoragePointer > 0xF )
        v37 = (LPVOID *)lpMem[0];
      v38 = (LPVOID *)((char *)v37 + v32);
      v39 = lpMem;
      if ( ThreadLocalStoragePointer > 0xF )
        v39 = (LPVOID *)lpMem[0];
      if ( v39 != v38 )
      {
        v40 = (char *)v35 - (char *)v39;
        do
        {
          *((_BYTE *)v39 + v40) = sub_1E5DD0C718C((unsigned int)*(char *)v39);
          v39 = (LPVOID *)((char *)v39 + 1);
        }
        while ( v39 != v38 );
        v9 = v70.m128i_u64[1];
        ThreadLocalStoragePointer = v74.m128i_u64[1];
        v32 = v74.m128i_i64[0];
        v36 = (LPVOID *)lpMem[0];
      }
      if ( !v70.m128i_i64[0] )
        break;
      v41 = &v69;
      if ( v9 > 0xF )
        v41 = (__int128 *)v69;
      v42 = lpMem;
      if ( ThreadLocalStoragePointer > 0xF )
        v42 = v36;
      if ( v70.m128i_i64[0] <= v32 )
      {
        v43 = sub_1E5DD09FBB0(v42, (char *)v42 + v32, v41, v70.m128i_i64[0]);
        if ( (LPVOID *)v43 != (LPVOID *)((char *)v42 + v32) && v43 - (_QWORD)v42 != -1 )
          break;
        v9 = v70.m128i_u64[1];
        ThreadLocalStoragePointer = v74.m128i_u64[1];
        v36 = (LPVOID *)lpMem[0];
      }
      if ( ThreadLocalStoragePointer > 0xF )
      {
        v44 = v36;
        if ( ThreadLocalStoragePointer + 1 >= 0x1000 )
        {
          v36 = (LPVOID *)*(v36 - 1);
          if ( (unsigned __int64)((char *)v44 - (char *)v36 - 8) > 0x1F )
            goto LABEL_124;
        }
        sub_1E5DD09C290(v36);
        v9 = v70.m128i_u64[1];
      }
      v74 = si128;
      LOBYTE(lpMem[0]) = 0;
      if ( v9 <= 0xF )
        goto LABEL_111;
      v45 = v9 + 1;
LABEL_108:
      v60 = (void *)v69;
      if ( v45 >= 0x1000 )
      {
        v60 = *(void **)(v69 - 8);
        if ( (unsigned __int64)(v69 - (_QWORD)v60 - 8) > 0x1F )
          goto LABEL_125;
      }
      sub_1E5DD09C290(v60);
LABEL_111:
      LOBYTE(v69) = 0;
      v70 = si128;
      if ( *((_QWORD *)&v72 + 1) > 0xFu )
      {
        v61 = (void *)v71;
        if ( (unsigned __int64)(*((_QWORD *)&v72 + 1) + 1LL) >= 0x1000 )
        {
          v61 = *(void **)(v71 - 8);
          if ( (unsigned __int64)(v71 - (_QWORD)v61 - 8) > 0x1F )
            goto LABEL_126;
        }
        sub_1E5DD09C290(v61);
      }
      v13 = 22;
LABEL_116:
      v12 += 12;
      if ( v12 == v11 )
        goto LABEL_119;
    }
    v46 = sub_1E5DD09F6B0(qword_1E5DD76C180, xmmword_1E5DD76C188, *v12);
    v47 = xmmword_1E5DD76C188;
    v80 = 0;
    v48 = (unsigned __int8 *)&v71;
    if ( *((_QWORD *)&v72 + 1) > 0xFu )
      v48 = (unsigned __int8 *)v71;
    if ( sub_1E5DCE1D3C0(v48, v46 != (_QWORD)xmmword_1E5DD76C188, 0, (float *)&v80) )
    {
      if ( v46 == v47 )
      {
        sub_1E5DCC2E210((char **)&qword_1E5DD76C180, v12);
        sub_1E5DCC2E210((char **)&xmmword_1E5DD769340, v12);
      }
      else
      {
        v49 = xmmword_1E5DD76C188;
        v50 = sub_1E5DD09F6B0(qword_1E5DD76C180, xmmword_1E5DD76C188, *v12);
        if ( v50 != v49 )
        {
          v51 = sub_1E5DD09F8A0(v50, v49, *v12);
          v52 = v51;
          if ( v51 != v49 )
          {
            v53 = xmmword_1E5DD76C188 - v49;
            sub_1E5DD16B4D0(v51, v49, xmmword_1E5DD76C188 - v49);
            *(_QWORD *)&xmmword_1E5DD76C188 = v53 + v52;
          }
        }
        v54 = *((_QWORD *)&xmmword_1E5DD769340 + 1);
        v55 = sub_1E5DD09F6B0(xmmword_1E5DD769340, *((_QWORD *)&xmmword_1E5DD769340 + 1), *v12);
        if ( v55 != v54 )
        {
          v56 = sub_1E5DD09F8A0(v55, v54, *v12);
          v57 = v56;
          if ( v56 != v54 )
          {
            v58 = *((_QWORD *)&xmmword_1E5DD769340 + 1) - v54;
            sub_1E5DD16B4D0(v56, v54, *((_QWORD *)&xmmword_1E5DD769340 + 1) - v54);
            *((_QWORD *)&xmmword_1E5DD769340 + 1) = v58 + v57;
          }
        }
      }
    }
    if ( v74.m128i_i64[1] > 0xFuLL )
    {
      v59 = lpMem[0];
      if ( (unsigned __int64)(v74.m128i_i64[1] + 1) >= 0x1000 )
      {
        v59 = *((void **)lpMem[0] - 1);
        if ( (unsigned __int64)((char *)lpMem[0] - (char *)v59 - 8) > 0x1F )
          goto LABEL_124;
      }
      sub_1E5DD09C290(v59);
    }
    v74 = si128;
    LOBYTE(lpMem[0]) = 0;
    if ( v70.m128i_i64[1] <= 0xFuLL )
      goto LABEL_111;
    v45 = v70.m128i_i64[1] + 1;
    goto LABEL_108;
  }
  sub_1E5DCE08800("no teams found.");
LABEL_119:
  sub_1E5DCDCDC50(ThreadLocalStoragePointer, v13, v9);
  sub_1E5DCDC7B50(2);
  sub_1E5DCDCDC50(v63, v62, v64);
  return sub_1E5DCDCDC50(v66, v65, v67);
}

