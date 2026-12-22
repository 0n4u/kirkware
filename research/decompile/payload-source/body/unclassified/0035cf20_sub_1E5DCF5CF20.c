// RVA 0x35cf20  size 1925 B  kind function
// class -
// symbol sub_1E5DCF5CF20  category unclassified
// body is Hex-Rays output, unmodified: 0035cf20.c
// RVA 0x35CF20  EA 0x1E5DCF5CF20  size 1925
// name sub_1E5DCF5CF20
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char *__fastcall sub_1E5DCF5CF20(__int64 a1, char *a2, __int64 a3)
{
  __int64 v3; // r15
  char *v4; // rsi
  _BYTE *v5; // r14
  int v6; // ebx
  __int64 v7; // rdi
  __int64 v8; // r12
  __int64 v9; // rdx
  __int64 v10; // rcx
  unsigned __int64 v11; // rdx
  char *v12; // rax
  __m128i *v13; // rax
  unsigned __int64 v14; // rsi
  __int128 *v15; // r14
  unsigned __int64 v16; // rdi
  unsigned __int64 v17; // rax
  unsigned __int64 v18; // rcx
  __int64 v19; // rax
  __int64 v20; // rdx
  __int64 v21; // rcx
  void *v22; // rax
  void *v23; // rcx
  void *v24; // rcx
  LPVOID *v25; // rdx
  __int64 v26; // rcx
  unsigned __int64 v27; // r13
  char *v28; // r14
  _QWORD *v29; // rsi
  __int128 *v30; // rax
  int v31; // ebx
  unsigned __int64 v32; // r14
  unsigned __int64 v33; // rdi
  unsigned __int64 v34; // rax
  unsigned __int64 v35; // rcx
  __int64 v36; // rax
  __int64 v37; // rdx
  __int64 v38; // rcx
  _QWORD *v39; // rax
  void *v40; // rcx
  void *v41; // rcx
  size_t v42; // r15
  LPVOID *v43; // rax
  size_t v44; // r12
  unsigned __int64 v45; // rdi
  _OWORD *v46; // rsi
  unsigned __int64 v47; // rax
  unsigned __int64 v48; // rcx
  __int64 v49; // rax
  unsigned __int64 v50; // rdx
  void *v51; // rcx
  __m128i *v52; // rdx
  __int128 *v53; // rdx
  void *v54; // rcx
  char *v55; // rax
  __int64 v57; // [rsp+38h] [rbp-C8h]
  __int64 v60; // [rsp+50h] [rbp-B0h]
  __m128i v62; // [rsp+60h] [rbp-A0h]
  LPVOID *v63; // [rsp+60h] [rbp-A0h]
  __int128 v64; // [rsp+78h] [rbp-88h] BYREF
  unsigned __int64 v65; // [rsp+88h] [rbp-78h]
  unsigned __int64 v66; // [rsp+90h] [rbp-70h]
  __m128i v67; // [rsp+98h] [rbp-68h] BYREF
  size_t v68; // [rsp+A8h] [rbp-58h]
  unsigned __int64 v69; // [rsp+B0h] [rbp-50h]
  __int128 v70; // [rsp+B8h] [rbp-48h] BYREF
  __int128 v71; // [rsp+C8h] [rbp-38h]
  LPVOID lpMem[2]; // [rsp+D8h] [rbp-28h] BYREF
  __m128i v73; // [rsp+E8h] [rbp-18h]
  _QWORD v74[3]; // [rsp+F8h] [rbp-8h] BYREF
  unsigned __int64 v75; // [rsp+110h] [rbp+10h]

  v3 = a3;
  v4 = a2;
  v5 = (_BYTE *)a1;
  *(_OWORD *)a2 = 0;
  *((_QWORD *)a2 + 2) = 0;
  *((_QWORD *)a2 + 3) = 0;
  *((_QWORD *)a2 + 2) = 0;
  *((_QWORD *)a2 + 3) = 15;
  *a2 = 0;
  v6 = 1;
  v7 = *(_QWORD *)(a1 + 8);
  v57 = v7;
  v8 = *(_QWORD *)(a1 + 16);
  v60 = v8;
  if ( v7 != v8 )
  {
    while ( 1 )
    {
      v9 = 22;
      v10 = *((_QWORD *)v4 + 2);
      if ( v10 )
      {
        v11 = *((_QWORD *)v4 + 3);
        if ( v11 == v10 )
        {
          sub_1E5DCF5C720((void **)v4, 1u, 0, &unk_1E5DD190DD8, 1u);
        }
        else
        {
          *((_QWORD *)v4 + 2) = v10 + 1;
          v12 = v4;
          if ( v11 > 0xF )
            v12 = *(char **)v4;
          *(_WORD *)&v12[v10] = 38;
        }
        v9 = 22;
      }
      if ( !*v5 )
        break;
      v13 = (__m128i *)sub_1E5DCF60A70(v3, &v70, v7);
      v6 |= 2u;
LABEL_29:
      v67 = *v13;
      *(__m128i *)lpMem = v67;
      v62 = v13[1];
      v73 = v62;
      v13[1].m128i_i64[0] = 0;
      v13[1].m128i_i64[1] = 15;
      v13->m128i_i8[0] = 0;
      if ( (v6 & 4) != 0 )
      {
        v6 &= ~4u;
        v9 = v66;
        if ( v66 > 0xF )
        {
          v23 = (void *)v64;
          if ( v66 + 1 >= 0x1000 )
          {
            v23 = *(void **)(v64 - 8);
            if ( (unsigned __int64)(v64 - (_QWORD)v23 - 8) > 0x1F )
              sub_1E5DD0C1FF4(v23, v66 + 40);
          }
          operator_delete(v23);
        }
      }
      if ( (v6 & 2) != 0 )
      {
        v6 &= ~2u;
        v9 = *((_QWORD *)&v71 + 1);
        if ( *((_QWORD *)&v71 + 1) > 0xFu )
        {
          v24 = (void *)v70;
          if ( (unsigned __int64)(*((_QWORD *)&v71 + 1) + 1LL) >= 0x1000 )
          {
            v24 = *(void **)(v70 - 8);
            if ( (unsigned __int64)(v70 - (_QWORD)v24 - 8) > 0x1F )
              sub_1E5DD0C1FF4(v24, *((_QWORD *)&v71 + 1) + 40LL);
          }
          operator_delete(v24);
        }
        *(_QWORD *)&v71 = 0;
        *((_QWORD *)&v71 + 1) = 15;
        LOBYTE(v70) = 0;
      }
      if ( !*(_QWORD *)(v7 + 48) )
      {
        v25 = lpMem;
        if ( v73.m128i_i64[1] > 0xFuLL )
          v25 = (LPVOID *)lpMem[0];
        sub_1E5DCC2A7F0((void **)v4, v25, v73.m128i_u64[0]);
        v27 = v73.m128i_u64[1];
        v28 = (char *)lpMem[0];
        goto LABEL_104;
      }
      v29 = (_QWORD *)(v7 + 32);
      if ( !*v5 )
      {
        v64 = 0;
        v32 = *(_QWORD *)(v7 + 48);
        if ( *(_QWORD *)(v7 + 56) > 0xFu )
          v29 = (_QWORD *)*v29;
        if ( v32 > 0x7FFFFFFFFFFFFFFFLL )
          std::_Xlength_error();
        if ( v32 <= 0xF )
        {
          v65 = *(_QWORD *)(v7 + 48);
          v66 = 15;
          v64 = *(_OWORD *)v29;
LABEL_63:
          v30 = &v64;
          v31 = v6 | 0x10;
          goto LABEL_64;
        }
        v33 = v32 | 0xF;
        if ( (v32 | 0xF) > 0x7FFFFFFFFFFFFFFFLL )
        {
          v33 = 0x7FFFFFFFFFFFFFFFLL;
          v34 = 0x8000000000000027uLL;
          goto LABEL_57;
        }
        if ( v33 < 0x16 )
          v33 = 22;
        v35 = v33 + 1;
        if ( v33 + 1 < 0x1000 )
        {
          if ( v33 == -1 )
            v39 = nullptr;
          else
            v39 = (_QWORD *)sub_1E5DD09BEE4(v35);
        }
        else
        {
          v34 = v33 + 40;
          if ( v33 + 40 < v33 + 1 )
            sub_1E5DCC05B10(v35, v9);
LABEL_57:
          v36 = sub_1E5DD09BEE4(v34);
          v38 = v36;
          if ( !v36 )
            sub_1E5DD0C1FF4(0, v37);
          v39 = (_QWORD *)((v36 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
          *(v39 - 1) = v38;
        }
        *(_QWORD *)&v64 = v39;
        v65 = v32;
        v66 = v33;
        memmove(v39, v29, v32 + 1);
        goto LABEL_63;
      }
      v30 = (__int128 *)sub_1E5DCF60A70(v3, v74, v7 + 32);
      v31 = v6 | 8;
LABEL_64:
      v70 = *v30;
      v71 = v30[1];
      *((_QWORD *)v30 + 2) = 0;
      *((_QWORD *)v30 + 3) = 15;
      *(_BYTE *)v30 = 0;
      if ( (v31 & 0x10) != 0 )
      {
        v31 &= ~0x10u;
        v9 = v66;
        if ( v66 > 0xF )
        {
          v40 = (void *)v64;
          if ( v66 + 1 >= 0x1000 )
          {
            v40 = *(void **)(v64 - 8);
            if ( (unsigned __int64)(v64 - (_QWORD)v40 - 8) > 0x1F )
              sub_1E5DD0C1FF4(v40, v66 + 40);
          }
          operator_delete(v40);
        }
      }
      if ( (v31 & 8) != 0 )
      {
        v31 &= ~8u;
        v9 = v75;
        if ( v75 > 0xF )
        {
          v41 = (void *)v74[0];
          if ( v75 + 1 >= 0x1000 )
          {
            v41 = *(void **)(v74[0] - 8LL);
            if ( (unsigned __int64)(v74[0] - (_QWORD)v41 - 8LL) > 0x1F )
              sub_1E5DD0C1FF4(v41, v75 + 40);
          }
          operator_delete(v41);
        }
        v74[2] = 0;
        v75 = 15;
        LOBYTE(v74[0]) = 0;
      }
      v42 = v62.m128i_i64[0];
      if ( v62.m128i_i64[0] == 0x7FFFFFFFFFFFFFFFLL )
        std::_Xlength_error();
      v43 = lpMem;
      v28 = (char *)v67.m128i_i64[0];
      v27 = _mm_srli_si128(v62, 8).m128i_u64[0];
      if ( v27 > 0xF )
        v43 = (LPVOID *)v67.m128i_i64[0];
      v63 = v43;
      v67 = 0;
      v68 = 0;
      v69 = 0;
      v44 = v42 + 1;
      v45 = 15;
      v46 = &v67;
      if ( v42 + 1 <= 0xF )
        goto LABEL_91;
      v45 = v44 | 0xF;
      if ( (v44 | 0xF) > 0x7FFFFFFFFFFFFFFFLL )
      {
        v45 = 0x7FFFFFFFFFFFFFFFLL;
        v47 = 0x8000000000000027uLL;
LABEL_85:
        v49 = sub_1E5DD09BEE4(v47);
        if ( !v49 )
          goto LABEL_121;
        v46 = (_OWORD *)((v49 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
        *((_QWORD *)v46 - 1) = v49;
        v43 = v63;
        goto LABEL_90;
      }
      if ( v45 < 0x16 )
        v45 = 22;
      v48 = v45 + 1;
      if ( v45 + 1 >= 0x1000 )
      {
        v47 = v45 + 40;
        if ( v45 + 40 < v45 + 1 )
          sub_1E5DCC05B10(v48, v9);
        goto LABEL_85;
      }
      if ( v45 == -1 )
      {
        v46 = nullptr;
      }
      else
      {
        v46 = (_OWORD *)sub_1E5DD09BEE4(v48);
        v43 = v63;
      }
LABEL_90:
      v67.m128i_i64[0] = (__int64)v46;
LABEL_91:
      v68 = v42 + 1;
      v69 = v45;
      memmove(v46, v43, v42);
      *((_BYTE *)v46 + v42) = 61;
      *((_BYTE *)v46 + v44) = 0;
      v6 = v31 | 0x20;
      v52 = &v67;
      if ( v69 > 0xF )
        v52 = (__m128i *)v67.m128i_i64[0];
      v4 = a2;
      sub_1E5DCC2A7F0((void **)a2, v52, v68);
      if ( v69 > 0xF )
      {
        v51 = (void *)v67.m128i_i64[0];
        if ( v69 + 1 >= 0x1000 )
        {
          v50 = v69 + 40;
          v51 = *(void **)(v67.m128i_i64[0] - 8);
          if ( (unsigned __int64)(v67.m128i_i64[0] - (_QWORD)v51 - 8) > 0x1F )
LABEL_121:
            sub_1E5DD0C1FF4(v51, v50);
        }
        operator_delete(v51);
      }
      v53 = &v70;
      if ( *((_QWORD *)&v71 + 1) > 0xFu )
        v53 = (__int128 *)v70;
      sub_1E5DCC2A7F0((void **)a2, v53, v71);
      if ( *((_QWORD *)&v71 + 1) > 0xFu )
      {
        v54 = (void *)v70;
        if ( (unsigned __int64)(*((_QWORD *)&v71 + 1) + 1LL) >= 0x1000 )
        {
          v54 = *(void **)(v70 - 8);
          if ( (unsigned __int64)(v70 - (_QWORD)v54 - 8) > 0x1F )
            sub_1E5DD0C1FF4(v54, *((_QWORD *)&v71 + 1) + 40LL);
        }
        operator_delete(v54);
      }
      v8 = v60;
      v3 = a3;
      v7 = v57;
LABEL_104:
      if ( v27 > 0xF )
      {
        v55 = v28;
        if ( v27 + 1 >= 0x1000 )
        {
          v28 = *((char **)v28 - 1);
          if ( (unsigned __int64)(v55 - v28 - 8) > 0x1F )
            sub_1E5DD0C1FF4(v26, v27 + 40);
        }
        operator_delete(v28);
      }
      v7 += 64;
      v57 = v7;
      if ( v7 == v8 )
        return v4;
      v5 = (_BYTE *)a1;
    }
    v64 = 0;
    v14 = *(_QWORD *)(v7 + 16);
    v15 = (__int128 *)v7;
    if ( *(_QWORD *)(v7 + 24) > 0xFu )
      v15 = *(__int128 **)v7;
    if ( v14 > 0x7FFFFFFFFFFFFFFFLL )
      std::_Xlength_error();
    if ( v14 <= 0xF )
    {
      v65 = *(_QWORD *)(v7 + 16);
      v66 = 15;
      v64 = *v15;
LABEL_28:
      v13 = (__m128i *)&v64;
      v6 |= 4u;
      v4 = a2;
      v5 = (_BYTE *)a1;
      goto LABEL_29;
    }
    v16 = v14 | 0xF;
    if ( (v14 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
    {
      if ( v16 < 0x16 )
        v16 = 22;
      v18 = v16 + 1;
      if ( v16 + 1 < 0x1000 )
      {
        if ( v16 == -1 )
          v22 = nullptr;
        else
          v22 = (void *)sub_1E5DD09BEE4(v18);
LABEL_27:
        *(_QWORD *)&v64 = v22;
        v65 = v14;
        v66 = v16;
        memmove(v22, v15, v14 + 1);
        v7 = v57;
        goto LABEL_28;
      }
      v17 = v16 + 40;
      if ( v16 + 40 < v16 + 1 )
        sub_1E5DCC05B10(v18, 22);
    }
    else
    {
      v16 = 0x7FFFFFFFFFFFFFFFLL;
      v17 = 0x8000000000000027uLL;
    }
    v19 = sub_1E5DD09BEE4(v17);
    v21 = v19;
    if ( !v19 )
      sub_1E5DD0C1FF4(0, v20);
    v22 = (void *)((v19 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
    *((_QWORD *)v22 - 1) = v21;
    goto LABEL_27;
  }
  return v4;
}

