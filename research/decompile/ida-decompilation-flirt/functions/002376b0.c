// RVA 0x2376B0  EA 0x1E5DCE376B0  size 3250
// name sub_1E5DCE376B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE376B0(__int64 a1, __int64 a2)
{
  _QWORD *v4; // r15
  __m128i v5; // xmm7
  __int64 v6; // rbx
  __int64 i; // r14
  __int64 *v8; // rdi
  _QWORD *v9; // rax
  __int64 v10; // rsi
  unsigned __int8 *v11; // rax
  __int64 v12; // rcx
  __int64 v13; // rdi
  __int128 *v14; // r14
  __int128 *j; // r15
  __int64 v16; // rax
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // r9
  int v21; // eax
  void *v22; // rcx
  char *v23; // rbx
  char *v24; // rsi
  char *v25; // rax
  _QWORD *v26; // rbx
  double v27; // xmm6_8
  __m128i v28; // xmm8
  _QWORD *v29; // rax
  __m128i v30; // xmm9
  __int64 v31; // rax
  double v32; // xmm6_8
  _QWORD *v33; // rax
  __int64 v34; // rax
  double v35; // xmm6_8
  __int64 v36; // rax
  void *v37; // rcx
  double v38; // xmm6_8
  __m128i v39; // xmm8
  _QWORD *v40; // rax
  _QWORD *v41; // rax
  __int64 v42; // rax
  double v43; // xmm6_8
  _QWORD *v44; // rax
  _QWORD *v45; // rax
  __int64 v46; // rax
  double v47; // xmm6_8
  _QWORD *v48; // rax
  _QWORD *v49; // rax
  __int64 v50; // rax
  void *v51; // rcx
  void *v52; // rcx
  void *v53; // rcx
  double v54; // xmm6_8
  _QWORD *v55; // rax
  _QWORD *v56; // rax
  __int64 v57; // rax
  void *v58; // rcx
  void *v59; // rcx
  void *v60; // rcx
  __int128 v62; // [rsp+38h] [rbp-D0h] BYREF
  __m128i si128; // [rsp+48h] [rbp-C0h]
  LPVOID lpMem_8[2]; // [rsp+58h] [rbp-B0h] BYREF
  __m128i v65; // [rsp+68h] [rbp-A0h]
  int v66; // [rsp+78h] [rbp-90h]
  __int128 v67; // [rsp+88h] [rbp-80h] BYREF
  __m128i v68; // [rsp+98h] [rbp-70h]
  __int128 v69; // [rsp+A8h] [rbp-60h] BYREF
  __m128i v70; // [rsp+B8h] [rbp-50h]
  LPVOID v71[4]; // [rsp+D8h] [rbp-30h] BYREF
  int v72; // [rsp+F8h] [rbp-10h]
  LPVOID v73[4]; // [rsp+108h] [rbp+0h] BYREF
  int v74; // [rsp+128h] [rbp+20h]
  __int64 v75; // [rsp+138h] [rbp+30h] BYREF
  _BYTE v76[224]; // [rsp+140h] [rbp+38h] BYREF
  int v77; // [rsp+220h] [rbp+118h]
  char v78; // [rsp+224h] [rbp+11Ch]

  v72 = 0;
  v62 = 0;
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2838E0);
  LODWORD(v62) = *(_DWORD *)"nodes";
  WORD2(v62) = (unsigned __int8)aNodes[4];
  v4 = (_QWORD *)sub_1E5DCE28820(v71, &v62);
  if ( si128.m128i_i64[1] > 0xFuLL )
    std::string::_Deallocate_for_capacity((__int64)&v62, (void *)v62, si128.m128i_i64[1]);
  v5 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  si128 = v5;
  LOBYTE(v62) = 0;
  v6 = *(_QWORD *)(a1 + 8);
  for ( i = *(_QWORD *)(a1 + 16); v6 != i; v6 += 40 )
  {
    if ( *(_BYTE *)(v6 + 32) )
    {
      v8 = (__int64 *)sub_1E5DCE369F0((float *)v6, (__int64)v73);
      lpMem_8[0] = *(LPVOID *)v6;
      LODWORD(lpMem_8[1]) = 1;
      v69 = *(_OWORD *)lpMem_8;
      v9 = (_QWORD *)sub_1E5DCE38370(lpMem_8[0], &v67, &v69);
      v10 = sub_1E5DCE28820(v4, v9);
      if ( (__int64 *)v10 != v8 )
      {
        v11 = (unsigned __int8 *)sub_1E5DCE285A0((__int64)&v69, v8);
        sub_1E5DCE28990(v11, v10);
        sub_1E5DCE27FC0((__int64)&v69);
      }
      sub_1E5DCC10CE0((__int64)&v67);
      sub_1E5DCE28510(v73, v74);
    }
  }
  *((_QWORD *)&v62 + 1) = 110;
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283920);
  *(_QWORD *)&v62 = 0x6F697463656C6573LL;
  v13 = sub_1E5DCE28820(v71, &v62);
  if ( si128.m128i_i64[1] > 0xFuLL )
    std::string::_Deallocate_for_capacity((__int64)&v62, (void *)v62, si128.m128i_i64[1]);
  si128 = v5;
  LOBYTE(v62) = 0;
  v14 = *(__int128 **)(a1 + 32);
  for ( j = *(__int128 **)(a1 + 40); v14 != j; ++v14 )
  {
    v69 = *v14;
    v16 = sub_1E5DCE38370(v12, &v67, &v69);
    *(_OWORD *)lpMem_8 = 0;
    v65 = 0;
    *(_OWORD *)lpMem_8 = *(_OWORD *)v16;
    v65 = *(__m128i *)(v16 + 16);
    *(_BYTE *)v16 = 0;
    *(_QWORD *)(v16 + 16) = 0;
    *(_QWORD *)(v16 + 24) = 15;
    v66 = 3;
    v21 = *(_DWORD *)(v13 + 32);
    if ( v21 )
    {
      if ( v21 != 2 )
        terminate(v18, v17, v19, v20);
    }
    else
    {
      *(_QWORD *)v13 = 0;
      *(_QWORD *)(v13 + 8) = 0;
      *(_QWORD *)(v13 + 16) = 0;
      *(_DWORD *)(v13 + 32) = 2;
    }
    if ( *(_QWORD *)(v13 + 8) == *(_QWORD *)(v13 + 16) )
    {
      sub_1E5DCE2C5D0(v13, *(__int64 **)(v13 + 8), (__int64 *)lpMem_8);
    }
    else
    {
      sub_1E5DCE285A0(*(_QWORD *)(v13 + 8), (__int64 *)lpMem_8);
      *(_QWORD *)(v13 + 8) += 40LL;
    }
    switch ( v66 )
    {
      case 1:
        sub_1E5DCE2C760((__int64)lpMem_8, (__int64)lpMem_8, *((__int64 **)lpMem_8[0] + 1));
        j_j_j__free_base(lpMem_8[0]);
        break;
      case 2:
        v23 = (char *)lpMem_8[0];
        if ( lpMem_8[0] )
        {
          v24 = (char *)lpMem_8[1];
          if ( lpMem_8[0] != lpMem_8[1] )
          {
            do
            {
              sub_1E5DCE27FC0((__int64)v23);
              v23 += 40;
            }
            while ( v23 != v24 );
            v23 = (char *)lpMem_8[0];
          }
          v25 = v23;
          if ( (unsigned __int64)(8 * ((v65.m128i_i64[0] - (__int64)v23) >> 3)) >= 0x1000 )
          {
            v23 = *((char **)v23 - 1);
            if ( (unsigned __int64)(v25 - v23 - 8) > 0x1F )
LABEL_94:
              invoke_watson(nullptr, nullptr, nullptr, 0, 0);
          }
          j_j_j__free_base(v23);
          *(_OWORD *)lpMem_8 = 0;
          v65.m128i_i64[0] = 0;
        }
        break;
      case 3:
        if ( v65.m128i_i64[1] > 0xFuLL )
        {
          v22 = lpMem_8[0];
          if ( (unsigned __int64)(v65.m128i_i64[1] + 1) >= 0x1000 )
          {
            v22 = *((void **)lpMem_8[0] - 1);
            if ( (unsigned __int64)((char *)lpMem_8[0] - (char *)v22 - 8) > 0x1F )
              goto LABEL_94;
          }
          j_j_j__free_base(v22);
        }
        v65 = v5;
        LOBYTE(lpMem_8[0]) = 0;
        break;
    }
    sub_1E5DCC10CE0((__int64)&v67);
  }
  v69 = 0;
  v70 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2838D0);
  strcpy((char *)&v69, "view");
  v26 = (_QWORD *)sub_1E5DCE28820(v71, &v69);
  if ( v70.m128i_i64[1] > 0xFuLL )
    std::string::_Deallocate_for_capacity((__int64)&v69, (void *)v69, v70.m128i_i64[1]);
  v70 = v5;
  LOBYTE(v69) = 0;
  v27 = *(float *)(a1 + 56);
  *(_OWORD *)lpMem_8 = 0;
  v28 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2838F0);
  v65 = v28;
  strcpy((char *)lpMem_8, "scroll");
  v29 = (_QWORD *)sub_1E5DCE28820(v26, lpMem_8);
  v62 = 0;
  v30 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2838A0);
  si128 = v30;
  LOWORD(v62) = 120;
  v31 = sub_1E5DCE28820(v29, &v62);
  sub_1E5DCE28350(v31, v27);
  if ( si128.m128i_i64[1] > 0xFuLL )
    std::string::_Deallocate_for_capacity((__int64)&v62, (void *)v62, si128.m128i_i64[1]);
  si128 = v5;
  LOBYTE(v62) = 0;
  if ( v65.m128i_i64[1] > 0xFuLL )
  {
    std::string::_Deallocate_for_capacity((__int64)lpMem_8, lpMem_8[0], v65.m128i_i64[1]);
    v28 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2838F0);
  }
  v32 = *(float *)(a1 + 60);
  *(_OWORD *)lpMem_8 = 0;
  v65 = v28;
  strcpy((char *)lpMem_8, "scroll");
  v33 = (_QWORD *)sub_1E5DCE28820(v26, lpMem_8);
  v62 = 0;
  si128 = v30;
  LOWORD(v62) = 121;
  v34 = sub_1E5DCE28820(v33, &v62);
  sub_1E5DCE28350(v34, v32);
  if ( si128.m128i_i64[1] > 0xFuLL )
    std::string::_Deallocate_for_capacity((__int64)&v62, (void *)v62, si128.m128i_i64[1]);
  si128 = v5;
  LOBYTE(v62) = 0;
  if ( v65.m128i_i64[1] > 0xFuLL )
    std::string::_Deallocate_for_capacity((__int64)lpMem_8, lpMem_8[0], v65.m128i_i64[1]);
  v35 = *(float *)(a1 + 64);
  v67 = 0;
  v68 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2838D0);
  strcpy((char *)&v67, "zoom");
  v36 = sub_1E5DCE28820(v26, &v67);
  sub_1E5DCE28350(v36, v35);
  if ( v68.m128i_i64[1] > 0xFuLL )
  {
    v37 = (void *)v67;
    if ( (unsigned __int64)(v68.m128i_i64[1] + 1) >= 0x1000 )
    {
      v37 = *(void **)(v67 - 8);
      if ( (unsigned __int64)(v67 - (_QWORD)v37 - 8) > 0x1F )
        invoke_watson(nullptr, nullptr, nullptr, 0, 0);
    }
    j_j_j__free_base(v37);
  }
  v38 = *(float *)(a1 + 68);
  v39 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283950);
  v68 = v39;
  strcpy((char *)&v67, "visible_rect");
  BYTE13(v67) = 0;
  HIWORD(v67) = 0;
  v40 = (_QWORD *)sub_1E5DCE28820(v26, &v67);
  v62 = 0;
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2838C0);
  LOWORD(v62) = *(_WORD *)"min";
  WORD1(v62) = (unsigned __int8)aMin[2];
  v41 = (_QWORD *)sub_1E5DCE28820(v40, &v62);
  *(_OWORD *)lpMem_8 = 0;
  v65 = v30;
  LOWORD(lpMem_8[0]) = 120;
  v42 = sub_1E5DCE28820(v41, lpMem_8);
  sub_1E5DCE28350(v42, v38);
  if ( v65.m128i_i64[1] > 0xFuLL )
    std::string::_Deallocate_for_capacity((__int64)lpMem_8, lpMem_8[0], v65.m128i_i64[1]);
  v65 = v5;
  LOBYTE(lpMem_8[0]) = 0;
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    std::string::_Deallocate_for_capacity((__int64)&v62, (void *)v62, si128.m128i_i64[1]);
    v39 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283950);
  }
  si128 = v5;
  LOBYTE(v62) = 0;
  if ( v68.m128i_i64[1] > 0xFuLL )
  {
    std::string::_Deallocate_for_capacity((__int64)&v67, (void *)v67, v68.m128i_i64[1]);
    v39 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283950);
  }
  v43 = *(float *)(a1 + 72);
  v68 = v39;
  strcpy((char *)&v67, "visible_rect");
  BYTE13(v67) = 0;
  HIWORD(v67) = 0;
  v44 = (_QWORD *)sub_1E5DCE28820(v26, &v67);
  v62 = 0;
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2838C0);
  LOWORD(v62) = *(_WORD *)"min";
  WORD1(v62) = (unsigned __int8)aMin[2];
  v45 = (_QWORD *)sub_1E5DCE28820(v44, &v62);
  *(_OWORD *)lpMem_8 = 0;
  v65 = v30;
  LOWORD(lpMem_8[0]) = 121;
  v46 = sub_1E5DCE28820(v45, lpMem_8);
  sub_1E5DCE28350(v46, v43);
  if ( v65.m128i_i64[1] > 0xFuLL )
    std::string::_Deallocate_for_capacity((__int64)lpMem_8, lpMem_8[0], v65.m128i_i64[1]);
  v65 = v5;
  LOBYTE(lpMem_8[0]) = 0;
  if ( si128.m128i_i64[1] > 0xFuLL )
    std::string::_Deallocate_for_capacity((__int64)&v62, (void *)v62, si128.m128i_i64[1]);
  si128 = v5;
  LOBYTE(v62) = 0;
  if ( v68.m128i_i64[1] > 0xFuLL )
    std::string::_Deallocate_for_capacity((__int64)&v67, (void *)v67, v68.m128i_i64[1]);
  v47 = *(float *)(a1 + 76);
  v65 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283950);
  strcpy((char *)lpMem_8, "visible_rect");
  BYTE5(lpMem_8[1]) = 0;
  HIWORD(lpMem_8[1]) = 0;
  v48 = (_QWORD *)sub_1E5DCE28820(v26, lpMem_8);
  v62 = 0;
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2838C0);
  LOWORD(v62) = *(_WORD *)"max";
  WORD1(v62) = (unsigned __int8)aMax[2];
  v49 = (_QWORD *)sub_1E5DCE28820(v48, &v62);
  v67 = 0;
  v68 = v30;
  LOWORD(v67) = 120;
  v50 = sub_1E5DCE28820(v49, &v67);
  sub_1E5DCE28350(v50, v47);
  if ( v68.m128i_i64[1] > 0xFuLL )
  {
    v51 = (void *)v67;
    if ( (unsigned __int64)(v68.m128i_i64[1] + 1) >= 0x1000 )
    {
      v51 = *(void **)(v67 - 8);
      if ( (unsigned __int64)(v67 - (_QWORD)v51 - 8) > 0x1F )
        invoke_watson(nullptr, nullptr, nullptr, 0, 0);
    }
    j_j_j__free_base(v51);
  }
  v68 = v5;
  LOBYTE(v67) = 0;
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v52 = (void *)v62;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v52 = *(void **)(v62 - 8);
      if ( (unsigned __int64)(v62 - (_QWORD)v52 - 8) > 0x1F )
        invoke_watson(nullptr, nullptr, nullptr, 0, 0);
    }
    j_j_j__free_base(v52);
  }
  si128 = v5;
  LOBYTE(v62) = 0;
  if ( v65.m128i_i64[1] > 0xFuLL )
  {
    v53 = lpMem_8[0];
    if ( (unsigned __int64)(v65.m128i_i64[1] + 1) >= 0x1000 )
    {
      v53 = *((void **)lpMem_8[0] - 1);
      if ( (unsigned __int64)((char *)lpMem_8[0] - (char *)v53 - 8) > 0x1F )
        invoke_watson(nullptr, nullptr, nullptr, 0, 0);
    }
    j_j_j__free_base(v53);
  }
  v54 = *(float *)(a1 + 80);
  v65 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283950);
  strcpy((char *)lpMem_8, "visible_rect");
  BYTE5(lpMem_8[1]) = 0;
  HIWORD(lpMem_8[1]) = 0;
  v55 = (_QWORD *)sub_1E5DCE28820(v26, lpMem_8);
  v62 = 0;
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2838C0);
  LOWORD(v62) = *(_WORD *)"max";
  WORD1(v62) = (unsigned __int8)aMax[2];
  v56 = (_QWORD *)sub_1E5DCE28820(v55, &v62);
  v67 = 0;
  v68 = v30;
  LOWORD(v67) = 121;
  v57 = sub_1E5DCE28820(v56, &v67);
  sub_1E5DCE28350(v57, v54);
  if ( v68.m128i_i64[1] > 0xFuLL )
  {
    v58 = (void *)v67;
    if ( (unsigned __int64)(v68.m128i_i64[1] + 1) >= 0x1000 )
    {
      v58 = *(void **)(v67 - 8);
      if ( (unsigned __int64)(v67 - (_QWORD)v58 - 8) > 0x1F )
        invoke_watson(nullptr, nullptr, nullptr, 0, 0);
    }
    j_j_j__free_base(v58);
  }
  v68 = v5;
  LOBYTE(v67) = 0;
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v59 = (void *)v62;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v59 = *(void **)(v62 - 8);
      if ( (unsigned __int64)(v62 - (_QWORD)v59 - 8) > 0x1F )
        invoke_watson(nullptr, nullptr, nullptr, 0, 0);
    }
    j_j_j__free_base(v59);
  }
  si128 = v5;
  LOBYTE(v62) = 0;
  if ( v65.m128i_i64[1] > 0xFuLL )
  {
    v60 = lpMem_8[0];
    if ( (unsigned __int64)(v65.m128i_i64[1] + 1) >= 0x1000 )
    {
      v60 = *((void **)lpMem_8[0] - 1);
      if ( (unsigned __int64)((char *)lpMem_8[0] - (char *)v60 - 8) > 0x1F )
        invoke_watson(nullptr, nullptr, nullptr, 0, 0);
    }
    j_j_j__free_base(v60);
  }
  sub_1E5DCC36CE0((__int64)&v75);
  v77 = -1;
  v78 = 32;
  *(_QWORD *)&v76[*(int *)(v75 + 4) + 24] = 18;
  *(_DWORD *)&v76[*(int *)(v75 + 4) + 16] &= 0xFFFFCFFF;
  sub_1E5DCE28BE0((unsigned __int8 *)v71, (__int64)&v75, 0);
  sub_1E5DCC39A80((__int64)v76, a2);
  sub_1E5DCC30000(&v75);
  switch ( v72 )
  {
    case 1:
      sub_1E5DCE2C760((__int64)v71, (__int64)v71, *((__int64 **)v71[0] + 1));
      j_j_j__free_base(v71[0]);
      break;
    case 2:
      sub_1E5DCE2C420(v71);
      break;
    case 3:
      sub_1E5DCC10CE0((__int64)v71);
      break;
  }
  return a2;
}

