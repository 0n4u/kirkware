// RVA 0x4a9580  size 2467 B  kind function
// class -
// symbol sub_1E5DD0A9580  category unclassified
// body is Hex-Rays output, unmodified: 004a9580.c
// RVA 0x4A9580  EA 0x1E5DD0A9580  size 2467
// name sub_1E5DD0A9580
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0A9580(__int64 a1, __int64 a2, int a3)
{
  __int64 v5; // rbx
  int v6; // r14d
  _QWORD *v7; // rax
  __int64 v8; // rax
  __int64 **v9; // rdx
  __int64 *i; // rcx
  __int64 v11; // rcx
  __int64 j; // rax
  unsigned __int64 *v13; // rdi
  unsigned __int64 *v14; // r12
  size_t v16; // rcx
  __int128 *v17; // rax
  const void *v18; // r9
  unsigned __int64 v19; // rsi
  size_t v20; // rcx
  __int128 *v21; // rbx
  char *v22; // rbx
  LPVOID v23; // rsi
  __int64 v24; // rbx
  __int64 v25; // rdi
  __int64 v26; // rax
  __int128 *v27; // rdx
  void *v28; // rcx
  void *v29; // rcx
  unsigned __int64 v30; // rdx
  void *v31; // rcx
  _QWORD *v32; // rdi
  void *v33; // rbx
  __int64 v34; // rax
  __int64 v35; // rbx
  __int64 v36; // rax
  void *v37; // rax
  __int64 v38; // rcx
  char **v39; // rbx
  void *v40; // rcx
  void *v41; // rcx
  _QWORD *v42; // rdi
  void *v43; // rbx
  LPVOID v45; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v46; // [rsp+48h] [rbp-B8h]
  LPVOID lpMem[2]; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v48; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v49; // [rsp+70h] [rbp-90h]
  __int64 v50; // [rsp+78h] [rbp-88h]
  __int16 v51; // [rsp+80h] [rbp-80h] BYREF
  __int128 v52; // [rsp+88h] [rbp-78h]
  __m128i v53; // [rsp+98h] [rbp-68h]
  char v54; // [rsp+A8h] [rbp-58h]
  int v55; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v56; // [rsp+B8h] [rbp-48h]
  int v57; // [rsp+C0h] [rbp-40h]
  __int128 v58; // [rsp+C8h] [rbp-38h]
  __int128 v59; // [rsp+D8h] [rbp-28h]
  char v60; // [rsp+E8h] [rbp-18h]
  __int64 v61; // [rsp+F0h] [rbp-10h]
  __int16 *v62; // [rsp+F8h] [rbp-8h]
  char v63[80]; // [rsp+100h] [rbp+0h] BYREF
  __int128 v64; // [rsp+150h] [rbp+50h] BYREF
  size_t v65; // [rsp+160h] [rbp+60h]
  unsigned __int64 v66; // [rsp+168h] [rbp+68h]
  __int128 v67; // [rsp+170h] [rbp+70h] BYREF
  __m128i si128; // [rsp+180h] [rbp+80h]
  _BYTE v69[24]; // [rsp+190h] [rbp+90h] BYREF
  __m128i v70; // [rsp+1A8h] [rbp+A8h]
  char v71; // [rsp+1B8h] [rbp+B8h]
  __int128 v72; // [rsp+1C0h] [rbp+C0h]
  _OWORD v73[3]; // [rsp+1D0h] [rbp+D0h] BYREF
  char *v74[4]; // [rsp+200h] [rbp+100h] BYREF
  _QWORD v75[2]; // [rsp+220h] [rbp+120h] BYREF
  char v76[32]; // [rsp+230h] [rbp+130h] BYREF

  LODWORD(lpMem[0]) = a3;
  v61 = a2;
  v5 = a1 + 1336;
  v49 = a1 + 1336;
  if ( (unsigned int)sub_1E5DD0A02C8(a1 + 1336) )
    sub_1E5DD0A0268(5);
  if ( *(_DWORD *)(v5 + 76) == 0x7FFFFFFF )
  {
    *(_DWORD *)(v5 + 76) = 2147483646;
    sub_1E5DD0A0268(6);
  }
  sub_1E5DD0ADCA0(a1, a1 + 1152, a1 + 1160, *(unsigned __int8 *)(a1 + 1748), *(_DWORD *)(a1 + 1752));
  sub_1E5DD0A02D0(v5);
  v6 = 0;
  v45 = nullptr;
  v46 = 0;
  *(_QWORD *)&v48 = &v45;
  *((_QWORD *)&v48 + 1) = &v45;
  v7 = (_QWORD *)sub_1E5DD09BEE4(96);
  *v7 = v7;
  v7[1] = v7;
  v7[2] = v7;
  *((_WORD *)v7 + 12) = 257;
  v45 = v7;
  v8 = sub_1E5DD0A7180((__int64 *)&v45, *(_QWORD *)(*(_QWORD *)(a1 + 1136) + 8LL), (__int64)v7);
  *((_QWORD *)v45 + 1) = v8;
  v46 = *(_QWORD *)(a1 + 1144);
  v9 = *((__int64 ***)v45 + 1);
  if ( *((_BYTE *)v9 + 25) )
  {
    *(_QWORD *)v45 = v45;
    *((_QWORD *)v45 + 2) = v45;
  }
  else
  {
    for ( i = *v9; !*((_BYTE *)i + 25); i = (__int64 *)*i )
      v9 = (__int64 **)i;
    *(_QWORD *)v45 = v9;
    v11 = *((_QWORD *)v45 + 1);
    for ( j = *(_QWORD *)(v11 + 16); !*(_BYTE *)(j + 25); j = *(_QWORD *)(j + 16) )
      v11 = j;
    *((_QWORD *)v45 + 2) = v11;
  }
  v64 = 0;
  v65 = 0;
  v66 = 15;
  LOBYTE(v64) = 0;
  if ( (unsigned int)sub_1E5DD0A02C8(v5) )
    sub_1E5DD0A0268(5);
  if ( *(_DWORD *)(v5 + 76) == 0x7FFFFFFF )
  {
    *(_DWORD *)(v5 + 76) = 2147483646;
    sub_1E5DD0A0268(6);
  }
  sub_1E5DD0A02D0(v5);
  v13 = *(unsigned __int64 **)(a1 + 1800);
  v14 = *(unsigned __int64 **)(a1 + 1808);
  if ( v13 != v14 )
  {
    do
    {
      if ( v6++ )
      {
        v16 = v65;
        if ( v66 == v65 )
        {
          sub_1E5DCF5C720((void **)&v64, 1u, 0, ",", 1u);
        }
        else
        {
          ++v65;
          v17 = &v64;
          if ( v66 > 0xF )
            v17 = (__int128 *)v64;
          *(_WORD *)((char *)v17 + v16) = 44;
        }
      }
      v18 = v13;
      if ( v13[3] > 0xF )
        v18 = (const void *)*v13;
      v19 = v13[2];
      v20 = v65;
      if ( v19 > v66 - v65 )
      {
        sub_1E5DCF5C720((void **)&v64, v19, 0, v18, v13[2]);
      }
      else
      {
        v65 += v19;
        v21 = &v64;
        if ( v66 > 0xF )
          v21 = (__int128 *)v64;
        v22 = (char *)v21 + v20;
        memmove(v22, v18, v19);
        v22[v19] = 0;
      }
      v13 += 4;
    }
    while ( v13 != v14 );
    v67 = 0;
    si128 = 0;
    *(_QWORD *)&v67 = sub_1E5DD09BEE4(32);
    si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839F0);
    strcpy((char *)v67, "Sec-WebSocket-Protocol");
    v23 = v45;
    v24 = *((_QWORD *)v45 + 1);
    *(_QWORD *)v69 = v24;
    *(_DWORD *)&v69[8] = 0;
    v25 = (__int64)v45;
    if ( !*(_BYTE *)(v24 + 25) )
    {
      do
      {
        *(_QWORD *)v69 = v24;
        if ( sub_1E5DD0A6A20((__int64)&v45, v24 + 32, (unsigned __int8 *)&v67) )
        {
          *(_DWORD *)&v69[8] = 0;
          v24 = *(_QWORD *)(v24 + 16);
        }
        else
        {
          *(_DWORD *)&v69[8] = 1;
          v25 = v24;
          v24 = *(_QWORD *)v24;
        }
      }
      while ( !*(_BYTE *)(v24 + 25) );
      v23 = v45;
    }
    if ( !*(_BYTE *)(v25 + 25) )
    {
      if ( !sub_1E5DD0A6A20((__int64)&v45, (__int64)&v67, (unsigned __int8 *)(v25 + 32)) )
      {
LABEL_38:
        if ( (__int128 *)(v25 + 64) != &v64 )
        {
          v27 = &v64;
          if ( v66 > 0xF )
            v27 = (__int128 *)v64;
          sub_1E5DCC2A700(v25 + 64, v27, v65);
        }
        if ( si128.m128i_i64[1] > 0xFuLL )
        {
          v28 = (void *)v67;
          if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
          {
            v28 = *(void **)(v67 - 8);
            if ( (unsigned __int64)(v67 - (_QWORD)v28 - 8) > 0x1F )
              sub_1E5DD0C1FF4(v28, si128.m128i_i64[1] + 40);
          }
          operator_delete(v28);
        }
        goto LABEL_46;
      }
      v23 = v45;
    }
    if ( v46 == 0x2AAAAAAAAAAAAAALL )
      sub_1E5DCC2D740();
    *(_QWORD *)&v48 = &v45;
    *((_QWORD *)&v48 + 1) = 0;
    v26 = sub_1E5DD09BEE4(96);
    *(_QWORD *)(v26 + 48) = 0;
    *(_QWORD *)(v26 + 56) = 0;
    *(_OWORD *)(v26 + 32) = v67;
    *(__m128i *)(v26 + 48) = si128;
    si128.m128i_i64[0] = 0;
    si128.m128i_i64[1] = 15;
    LOBYTE(v67) = 0;
    *(_OWORD *)(v26 + 64) = 0;
    *(_QWORD *)(v26 + 80) = 0;
    *(_QWORD *)(v26 + 88) = 15;
    *(_BYTE *)(v26 + 64) = 0;
    *(_QWORD *)v26 = v23;
    *(_QWORD *)(v26 + 8) = v23;
    *(_QWORD *)(v26 + 16) = v23;
    *(_WORD *)(v26 + 24) = 0;
    v48 = *(_OWORD *)v69;
    v25 = sub_1E5DCC2E560(&v45, (__int64)&v48, v26);
    goto LABEL_38;
  }
LABEL_46:
  sub_1E5DD0ADDE0(a1, a2, a1 + 1104, (unsigned int)&v45, lpMem[0]);
  LODWORD(v49) = 1;
  if ( !*(_BYTE *)a2 )
  {
    if ( v66 <= 0xF )
      goto LABEL_51;
    v29 = (void *)v64;
    if ( v66 + 1 < 0x1000
      || (v30 = v66 + 40, v29 = *(void **)(v64 - 8), (unsigned __int64)(v64 - (_QWORD)v29 - 8) <= 0x1F) )
    {
      operator_delete(v29);
LABEL_51:
      v65 = 0;
      v66 = 15;
      LOBYTE(v64) = 0;
      v31 = v45;
      v32 = *((_QWORD **)v45 + 1);
      if ( !*((_BYTE *)v32 + 25) )
      {
        do
        {
          sub_1E5DCD0B010((__int64)&v45, (__int64)&v45, v32[2]);
          v33 = v32;
          v32 = (_QWORD *)*v32;
          sub_1E5DCC06540((__int64)v33 + 32);
          operator_delete(v33);
        }
        while ( !*((_BYTE *)v32 + 25) );
LABEL_76:
        v31 = v45;
        goto LABEL_77;
      }
      goto LABEL_77;
    }
LABEL_78:
    sub_1E5DD0C1FF4(v29, v30);
  }
  v72 = 0;
  memset(v73, 0, sizeof(v73));
  v67 = 0;
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  LOBYTE(v67) = 0;
  *(_WORD *)v69 = 0;
  sub_1E5DCC0F400((__int64)&v69[8], (__int64)&v67);
  v71 = 0;
  sub_1E5DCC0F400((__int64)v74, a2 + 56);
  v75[0] = 0;
  v75[1] = 0;
  *(_QWORD *)&v48 = v75;
  *((_QWORD *)&v48 + 1) = v75;
  v34 = sub_1E5DD09BEE4(96);
  *(_QWORD *)v34 = v34;
  *(_QWORD *)(v34 + 8) = v34;
  *(_QWORD *)(v34 + 16) = v34;
  *(_WORD *)(v34 + 24) = 257;
  v75[0] = v34;
  sub_1E5DD0A70D0(v75, (_QWORD *)(a2 + 40));
  sub_1E5DCC0F400((__int64)v76, a2 + 88);
  LODWORD(v72) = 0;
  *((_QWORD *)&v72 + 1) = 0;
  LODWORD(v73[0]) = 0;
  memset((char *)v73 + 8, 0, 24);
  *(_QWORD *)&v73[2] = 15;
  BYTE8(v73[0]) = 0;
  BYTE8(v73[2]) = 0;
  v35 = sub_1E5DD09BEE4(224);
  v50 = v35;
  if ( v35 )
  {
    v62 = &v51;
    v51 = *(_WORD *)v69;
    v52 = *(_OWORD *)&v69[8];
    v53 = v70;
    v70 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
    v69[8] = 0;
    v54 = 0;
    v36 = sub_1E5DD0A76E0((__int64)v63, (__int64)v74);
    v55 = 0;
    v56 = 0;
    v57 = 0;
    v58 = *(_OWORD *)((char *)v73 + 8);
    v59 = *(_OWORD *)((char *)&v73[1] + 8);
    *((_QWORD *)&v73[1] + 1) = 0;
    *(_QWORD *)&v73[2] = 15;
    BYTE8(v73[0]) = 0;
    v60 = 0;
    v37 = (void *)sub_1E5DD0A7570(v35, 1, (__int64)&qword_1E5DD2F8F28, 0, (__int64)&v55, v36, (__int64)&v51, 0);
  }
  else
  {
    v37 = nullptr;
  }
  lpMem[0] = v37;
  LODWORD(v49) = 3;
  v38 = *(_QWORD *)(a1 + 1472);
  if ( !v38 )
    sub_1E5DD09D5FC();
  (*(void (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v38 + 16LL))(v38, lpMem);
  v39 = (char **)lpMem[0];
  if ( lpMem[0] )
  {
    sub_1E5DD0A7BE0((_QWORD *)lpMem[0] + 21);
    sub_1E5DD0A7DD0(v39 + 11);
    sub_1E5DD0A7C40(v39 + 3);
    operator_delete(v39);
  }
  sub_1E5DD0A7DD0(v74);
  if ( v70.m128i_i64[1] > 0xFuLL )
  {
    v40 = *(void **)&v69[8];
    if ( (unsigned __int64)(v70.m128i_i64[1] + 1) >= 0x1000 )
    {
      v40 = *(void **)(*(_QWORD *)&v69[8] - 8LL);
      if ( (unsigned __int64)(*(_QWORD *)&v69[8] - (_QWORD)v40 - 8LL) > 0x1F )
        sub_1E5DD0C1FF4(v40, v70.m128i_i64[1] + 40);
    }
    operator_delete(v40);
  }
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v41 = (void *)v67;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v41 = *(void **)(v67 - 8);
      if ( (unsigned __int64)(v67 - (_QWORD)v41 - 8) > 0x1F )
        sub_1E5DD0C1FF4(v41, si128.m128i_i64[1] + 40);
    }
    operator_delete(v41);
  }
  if ( *(int *)(a1 + 1752) > 0 )
    sub_1E5DD0B0F60(a1, v69, *(unsigned int *)(a1 + 1792));
  if ( v66 > 0xF )
  {
    v29 = (void *)v64;
    if ( v66 + 1 >= 0x1000 )
    {
      v30 = v66 + 40;
      v29 = *(void **)(v64 - 8);
      if ( (unsigned __int64)(v64 - (_QWORD)v29 - 8) > 0x1F )
        goto LABEL_78;
    }
    operator_delete(v29);
  }
  v65 = 0;
  v66 = 15;
  LOBYTE(v64) = 0;
  v31 = v45;
  v42 = *((_QWORD **)v45 + 1);
  if ( !*((_BYTE *)v42 + 25) )
  {
    do
    {
      sub_1E5DCD0B010((__int64)&v45, (__int64)&v45, v42[2]);
      v43 = v42;
      v42 = (_QWORD *)*v42;
      sub_1E5DCC06540((__int64)v43 + 32);
      operator_delete(v43);
    }
    while ( !*((_BYTE *)v42 + 25) );
    goto LABEL_76;
  }
LABEL_77:
  operator_delete(v31);
  return a2;
}

