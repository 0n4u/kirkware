// RVA 0x159C60  EA 0x1E5DCD59C60  size 3200
// name sub_1E5DCD59C60
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD59C60(__int64 a1)
{
  __int64 v2; // rax
  __int64 v3; // rax
  LPVOID *v4; // r15
  _BYTE *v5; // r12
  __int64 v6; // rdi
  unsigned __int64 v7; // rsi
  unsigned __int64 v8; // rbx
  LPVOID *v9; // rsi
  _BYTE *v10; // r15
  unsigned __int64 v11; // r13
  __int64 v12; // rbx
  __int64 v13; // rbx
  void *v14; // rcx
  __int64 v15; // rcx
  __int128 *v16; // rdi
  __int128 *v17; // rcx
  __int128 *i; // rsi
  __int64 v19; // rax
  void *v20; // rcx
  _BYTE *v21; // rax
  _BYTE *v22; // rax
  void *v23; // rcx
  __int64 v24; // rax
  __int64 v25; // r15
  unsigned __int64 v26; // rsi
  unsigned __int64 v27; // rdi
  _QWORD *v28; // rax
  __int64 v29; // rbx
  void *v30; // rcx
  void *v31; // rcx
  __int64 v32; // rcx
  __int128 *v33; // rdi
  __int128 *v34; // rcx
  __int128 *k; // rsi
  __int64 v36; // rax
  void *v37; // rcx
  _OWORD *v38; // rbx
  unsigned __int64 v39; // rax
  void *v40; // rcx
  __int64 v41; // rcx
  __int128 *v42; // rdi
  __int128 *v43; // rcx
  __int128 *j; // rsi
  __int64 v45; // rax
  __int128 *v46; // rdx
  void *v47; // rcx
  __int128 v49; // [rsp+30h] [rbp-218h] BYREF
  __int128 v50; // [rsp+40h] [rbp-208h]
  __int128 v51; // [rsp+50h] [rbp-1F8h] BYREF
  __int128 v52; // [rsp+60h] [rbp-1E8h]
  LPVOID lpMem[2]; // [rsp+70h] [rbp-1D8h] BYREF
  unsigned __int64 v54; // [rsp+80h] [rbp-1C8h]
  unsigned __int64 v55; // [rsp+88h] [rbp-1C0h]
  LPVOID v56[2]; // [rsp+90h] [rbp-1B8h] BYREF
  __int128 v57; // [rsp+A0h] [rbp-1A8h]
  __int128 v58; // [rsp+B0h] [rbp-198h] BYREF
  unsigned __int64 v59; // [rsp+C0h] [rbp-188h]
  __int64 v60; // [rsp+C8h] [rbp-180h]
  __int128 v61; // [rsp+D0h] [rbp-178h] BYREF
  __int64 v62; // [rsp+E0h] [rbp-168h]
  __int64 v63; // [rsp+E8h] [rbp-160h]
  _BYTE v64[16]; // [rsp+F0h] [rbp-158h] BYREF
  __int64 v65; // [rsp+100h] [rbp-148h] BYREF
  _BYTE v66[320]; // [rsp+108h] [rbp-140h] BYREF
  unsigned __int64 v68; // [rsp+260h] [rbp+18h] BYREF

  v49 = 0;
  *(_QWORD *)&v50 = 0;
  *((_QWORD *)&v50 + 1) = 15;
  LOBYTE(v49) = 0;
  if ( (unsigned int)qword_1E5DD3EA118(a1, 2) )
  {
    v68 = 0;
    v2 = qword_1E5DD3EA2D8(a1, 1, &v68);
    *(_OWORD *)v56 = 0;
    v57 = 0u;
    sub_1E5DCC0CA90((__int64 *)v56, v2, v68);
    v68 = 0;
    v3 = qword_1E5DD3EA2D8(a1, 2, &v68);
    *(_OWORD *)lpMem = 0;
    v54 = 0;
    v55 = 0;
    sub_1E5DCC0CA90((__int64 *)lpMem, v3, v68);
    v58 = 0;
    v59 = 0;
    v60 = 0;
    v4 = lpMem;
    v5 = lpMem[0];
    if ( v55 > 0xF )
      v4 = (LPVOID *)lpMem[0];
    v6 = 0x7FFFFFFFFFFFFFFFLL;
    v7 = v54;
    if ( v54 > 0x7FFFFFFFFFFFFFFFLL )
      sub_1E5DCC05CE0();
    if ( v54 > 0xF )
    {
      v8 = v54 | 0xF;
      if ( (v54 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
      {
        if ( v8 < 0x16 )
          v8 = 22;
      }
      else
      {
        v8 = 0x7FFFFFFFFFFFFFFFLL;
      }
      *(_QWORD *)&v58 = sub_1E5DCC108E0(v8 + 1);
      v59 = v7;
      v60 = v8;
      sub_1E5DD16B4D0(v58, v4, v7 + 1);
    }
    else
    {
      v59 = v54;
      v60 = 15;
      v58 = *(_OWORD *)v4;
    }
    v61 = 0;
    v62 = 0;
    v63 = 0;
    v9 = v56;
    v10 = v56[0];
    v11 = *((_QWORD *)&v57 + 1);
    if ( *((_QWORD *)&v57 + 1) > 0xFu )
      v9 = (LPVOID *)v56[0];
    v12 = v57;
    if ( (unsigned __int64)v57 > 0x7FFFFFFFFFFFFFFFLL )
      sub_1E5DCC05CE0();
    if ( (unsigned __int64)v57 > 0xF )
    {
      if ( ((unsigned __int64)v57 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
      {
        v6 = v57 | 0xF;
        if ( ((unsigned __int64)v57 | 0xF) < 0x16 )
          v6 = 22;
      }
      *(_QWORD *)&v61 = sub_1E5DCC108E0(v6 + 1);
      v62 = v12;
      v63 = v6;
      sub_1E5DD16B4D0(v61, v9, v12 + 1);
    }
    else
    {
      v62 = v57;
      v63 = 15;
      v61 = *(_OWORD *)v9;
    }
    v13 = sub_1E5DCD59960((__int64)&v51, &v61, &v58);
    if ( &v49 != (__int128 *)v13 )
    {
      *(_QWORD *)&v50 = 0;
      *((_QWORD *)&v50 + 1) = 15;
      LOBYTE(v49) = 0;
      v49 = *(_OWORD *)v13;
      v50 = *(_OWORD *)(v13 + 16);
      *(_QWORD *)(v13 + 16) = 0;
      *(_QWORD *)(v13 + 24) = 15;
      *(_BYTE *)v13 = 0;
    }
    if ( *((_QWORD *)&v52 + 1) > 0xFu )
    {
      v14 = (void *)v51;
      if ( (unsigned __int64)(*((_QWORD *)&v52 + 1) + 1LL) >= 0x1000 )
      {
        v14 = *(void **)(v51 - 8);
        if ( (unsigned __int64)(v51 - (_QWORD)v14 - 8) > 0x1F )
        {
          sub_1E5DD0C2024(0, 0, 0, 0, 0);
          goto LABEL_101;
        }
      }
      sub_1E5DD09C290(v14);
    }
    *(_QWORD *)&v52 = 0;
    *((_QWORD *)&v52 + 1) = 15;
    LOBYTE(v51) = 0;
    sub_1E5DCC79690((__int64)v64, 1);
    v15 = *(int *)(v65 + 4);
    *(_DWORD *)&v66[v15 + 16] &= 0xFFFFF9FF;
    *(_DWORD *)&v66[v15 + 16] |= 0x800u;
    v66[*(int *)(v65 + 4) + 80] = 48;
    v16 = &v49;
    if ( *((_QWORD *)&v50 + 1) > 0xFu )
      v16 = (__int128 *)v49;
    v17 = &v49;
    if ( *((_QWORD *)&v50 + 1) > 0xFu )
      v17 = (__int128 *)v49;
    for ( i = (__int128 *)((char *)v17 + v50); v16 != i; v16 = (__int128 *)((char *)v16 + 1) )
    {
      v19 = sub_1E5DD0A0C5C(&v58, 2);
      (*(void (__fastcall **)(_BYTE *, _QWORD))v19)(&v66[*(int *)(v65 + 4) - 8], *(_QWORD *)(v19 + 8));
      sub_1E5DCC37340(&v65);
    }
    sub_1E5DCC39A80((__int64)v66, (__int64)&v51);
    sub_1E5DCC734C0((__int64)v64);
    if ( *((_QWORD *)&v50 + 1) <= 0xFu )
      goto LABEL_37;
    v20 = (void *)v49;
    if ( (unsigned __int64)(*((_QWORD *)&v50 + 1) + 1LL) < 0x1000
      || (v20 = *(void **)(v49 - 8), (unsigned __int64)(v49 - (_QWORD)v20 - 8) <= 0x1F) )
    {
      sub_1E5DD09C290(v20);
LABEL_37:
      v49 = v51;
      v50 = v52;
      *(_QWORD *)&v52 = 0;
      *((_QWORD *)&v52 + 1) = 15;
      LOBYTE(v51) = 0;
      if ( v55 <= 0xF )
        goto LABEL_41;
      v21 = v5;
      if ( v55 + 1 < 0x1000 || (v5 = *((_BYTE **)v5 - 1), (unsigned __int64)(v21 - v5 - 8) <= 0x1F) )
      {
        sub_1E5DD09C290(v5);
LABEL_41:
        if ( v11 <= 0xF )
          goto LABEL_91;
        v22 = v10;
        if ( v11 + 1 < 0x1000 || (v10 = *((_BYTE **)v10 - 1), (unsigned __int64)(v22 - v10 - 8) <= 0x1F) )
        {
          v23 = v10;
LABEL_45:
          sub_1E5DD09C290(v23);
          goto LABEL_91;
        }
LABEL_103:
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        __debugbreak();
      }
LABEL_102:
      sub_1E5DD0C2024(0, 0, 0, 0, 0);
      goto LABEL_103;
    }
LABEL_101:
    sub_1E5DD0C2024(0, 0, 0, 0, 0);
    goto LABEL_102;
  }
  if ( !(unsigned int)qword_1E5DD3EA118(a1, 1) )
  {
    v38 = (_OWORD *)sub_1E5DD09C5B0(32);
    sub_1E5DD05A550(v38, 32);
    v39 = sub_1E5DCC108E0(0x30u);
    v51 = v39;
    *(_QWORD *)&v52 = 32;
    *((_QWORD *)&v52 + 1) = 47;
    *(_OWORD *)v39 = *v38;
    *(_OWORD *)(v39 + 16) = v38[1];
    *(_BYTE *)(v39 + 32) = 0;
    sub_1E5DD09C290(v38);
    if ( *((_QWORD *)&v50 + 1) > 0xFu )
    {
      v40 = (void *)v49;
      if ( (unsigned __int64)(*((_QWORD *)&v50 + 1) + 1LL) >= 0x1000 )
      {
        v40 = *(void **)(v49 - 8);
        if ( (unsigned __int64)(v49 - (_QWORD)v40 - 8) > 0x1F )
          goto LABEL_108;
      }
      sub_1E5DD09C290(v40);
    }
    v49 = v51;
    v50 = v52;
    sub_1E5DCC79690((__int64)v64, 1);
    v41 = *(int *)(v65 + 4);
    *(_DWORD *)&v66[v41 + 16] &= 0xFFFFF9FF;
    *(_DWORD *)&v66[v41 + 16] |= 0x800u;
    v66[*(int *)(v65 + 4) + 80] = 48;
    v42 = &v49;
    if ( *((_QWORD *)&v50 + 1) > 0xFu )
      v42 = (__int128 *)v49;
    v43 = &v49;
    if ( *((_QWORD *)&v50 + 1) > 0xFu )
      v43 = (__int128 *)v49;
    for ( j = (__int128 *)((char *)v43 + v50); v42 != j; v42 = (__int128 *)((char *)v42 + 1) )
    {
      v45 = sub_1E5DD0A0C5C(&v58, 2);
      (*(void (__fastcall **)(_BYTE *, _QWORD))v45)(&v66[*(int *)(v65 + 4) - 8], *(_QWORD *)(v45 + 8));
      sub_1E5DCC37340(&v65);
    }
    sub_1E5DCC39A80((__int64)v66, (__int64)v56);
    sub_1E5DCC734C0((__int64)v64);
    if ( *((_QWORD *)&v50 + 1) > 0xFu )
      sub_1E5DCC11830((__int64)&v49, (void *)v49, *((__int64 *)&v50 + 1));
    v49 = *(_OWORD *)v56;
    v50 = v57;
    *(_QWORD *)&v57 = 0;
    *((_QWORD *)&v57 + 1) = 15;
    LOBYTE(v56[0]) = 0;
    sub_1E5DCC10CE0((__int64)v56);
    goto LABEL_91;
  }
  v68 = 0;
  v24 = qword_1E5DD3EA2D8(a1, 1, &v68);
  v25 = v24;
  v26 = v68;
  *(_OWORD *)lpMem = 0;
  v54 = 0;
  v55 = 0;
  v27 = 0x7FFFFFFFFFFFFFFFLL;
  if ( v68 > 0x7FFFFFFFFFFFFFFFLL )
    sub_1E5DCC05CE0();
  if ( v68 > 0xF )
  {
    if ( (v68 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
    {
      v27 = v68 | 0xF;
      if ( (v68 | 0xF) < 0x16 )
        v27 = 22;
    }
    lpMem[0] = (LPVOID)sub_1E5DCC108E0(v27 + 1);
    v54 = v26;
    v55 = v27;
    sub_1E5DD16B4D0(lpMem[0], v25, v26);
    *((_BYTE *)lpMem[0] + v26) = 0;
  }
  else
  {
    v54 = v68;
    v55 = 15;
    sub_1E5DD16B4D0(lpMem, v24, v68);
    *((_BYTE *)lpMem + v26) = 0;
  }
  v28 = (_QWORD *)sub_1E5DCC0F400((__int64)v56, (__int64)lpMem);
  v29 = sub_1E5DCD59670((__int64)&v51, v28);
  if ( &v49 != (__int128 *)v29 )
  {
    if ( *((_QWORD *)&v50 + 1) > 0xFu )
    {
      v30 = (void *)v49;
      if ( (unsigned __int64)(*((_QWORD *)&v50 + 1) + 1LL) >= 0x1000 )
      {
        v30 = *(void **)(v49 - 8);
        if ( (unsigned __int64)(v49 - (_QWORD)v30 - 8) > 0x1F )
          goto LABEL_105;
      }
      sub_1E5DD09C290(v30);
    }
    *(_QWORD *)&v50 = 0;
    *((_QWORD *)&v50 + 1) = 15;
    LOBYTE(v49) = 0;
    v49 = *(_OWORD *)v29;
    v50 = *(_OWORD *)(v29 + 16);
    *(_QWORD *)(v29 + 16) = 0;
    *(_QWORD *)(v29 + 24) = 15;
    *(_BYTE *)v29 = 0;
  }
  if ( *((_QWORD *)&v52 + 1) <= 0xFu )
    goto LABEL_64;
  v31 = (void *)v51;
  if ( (unsigned __int64)(*((_QWORD *)&v52 + 1) + 1LL) >= 0x1000 )
  {
    v31 = *(void **)(v51 - 8);
    if ( (unsigned __int64)(v51 - (_QWORD)v31 - 8) > 0x1F )
    {
LABEL_105:
      sub_1E5DD0C2024(0, 0, 0, 0, 0);
      goto LABEL_106;
    }
  }
  sub_1E5DD09C290(v31);
LABEL_64:
  *(_QWORD *)&v52 = 0;
  *((_QWORD *)&v52 + 1) = 15;
  LOBYTE(v51) = 0;
  sub_1E5DCC79690((__int64)v64, 1);
  v32 = *(int *)(v65 + 4);
  *(_DWORD *)&v66[v32 + 16] &= 0xFFFFF9FF;
  *(_DWORD *)&v66[v32 + 16] |= 0x800u;
  v66[*(int *)(v65 + 4) + 80] = 48;
  v33 = &v49;
  if ( *((_QWORD *)&v50 + 1) > 0xFu )
    v33 = (__int128 *)v49;
  v34 = &v49;
  if ( *((_QWORD *)&v50 + 1) > 0xFu )
    v34 = (__int128 *)v49;
  for ( k = (__int128 *)((char *)v34 + v50); v33 != k; v33 = (__int128 *)((char *)v33 + 1) )
  {
    v36 = sub_1E5DD0A0C5C(&v58, 2);
    (*(void (__fastcall **)(_BYTE *, _QWORD))v36)(&v66[*(int *)(v65 + 4) - 8], *(_QWORD *)(v36 + 8));
    sub_1E5DCC37340(&v65);
  }
  sub_1E5DCC39A80((__int64)v66, (__int64)&v51);
  sub_1E5DCC734C0((__int64)v64);
  if ( *((_QWORD *)&v50 + 1) > 0xFu )
  {
    v37 = (void *)v49;
    if ( (unsigned __int64)(*((_QWORD *)&v50 + 1) + 1LL) < 0x1000
      || (v37 = *(void **)(v49 - 8), (unsigned __int64)(v49 - (_QWORD)v37 - 8) <= 0x1F) )
    {
      sub_1E5DD09C290(v37);
      goto LABEL_74;
    }
LABEL_106:
    sub_1E5DD0C2024(0, 0, 0, 0, 0);
LABEL_107:
    sub_1E5DD0C2024(0, 0, 0, 0, 0);
LABEL_108:
    sub_1E5DD0C2024(0, 0, 0, 0, 0);
    goto LABEL_109;
  }
LABEL_74:
  v49 = v51;
  v50 = v52;
  *(_QWORD *)&v52 = 0;
  *((_QWORD *)&v52 + 1) = 15;
  LOBYTE(v51) = 0;
  if ( v55 > 0xF )
  {
    v23 = lpMem[0];
    if ( v55 + 1 < 0x1000 )
      goto LABEL_45;
    v23 = *((void **)lpMem[0] - 1);
    if ( (unsigned __int64)((char *)lpMem[0] - (char *)v23 - 8) <= 0x1F )
      goto LABEL_45;
    goto LABEL_107;
  }
LABEL_91:
  v46 = &v49;
  if ( *((_QWORD *)&v50 + 1) > 0xFu )
    v46 = (__int128 *)v49;
  qword_1E5DD3EA558(a1, v46, v50);
  if ( *((_QWORD *)&v50 + 1) > 0xFu )
  {
    v47 = (void *)v49;
    if ( (unsigned __int64)(*((_QWORD *)&v50 + 1) + 1LL) < 0x1000
      || (v47 = *(void **)(v49 - 8), (unsigned __int64)(v49 - (_QWORD)v47 - 8) <= 0x1F) )
    {
      sub_1E5DD09C290(v47);
      return 1;
    }
LABEL_109:
    sub_1E5DD0C2024(0, 0, 0, 0, 0);
    __debugbreak();
  }
  return 1;
}

