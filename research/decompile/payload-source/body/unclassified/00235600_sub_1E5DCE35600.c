// RVA 0x235600  size 1511 B  kind function
// class -
// symbol sub_1E5DCE35600  category unclassified
// body is Hex-Rays output, unmodified: 00235600.c
// RVA 0x235600  EA 0x1E5DCE35600  size 1511
// name sub_1E5DCE35600
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 (__fastcall *__fastcall sub_1E5DCE35600(__int64 a1))(_QWORD)
{
  void (__fastcall *v2)(_QWORD); // rax
  __int64 v3; // r14
  __int64 v4; // r12
  __m128i si128; // xmm6
  __int64 v6; // rdx
  __int64 v7; // rdi
  __int64 v8; // rax
  float *v9; // rax
  float v10; // xmm1_4
  __int64 v11; // rax
  float v12; // xmm1_4
  unsigned int v13; // r15d
  unsigned __int8 *v14; // rbx
  __int64 (__fastcall *v15)(_QWORD, _QWORD *, __int64, _QWORD, _QWORD); // r10
  _QWORD *v16; // rdx
  char v17; // bl
  void *v18; // rcx
  const void **v19; // r13
  __int64 v20; // rcx
  _QWORD *v21; // r15
  _OWORD *v22; // rax
  char *v23; // rcx
  char *v24; // rdi
  __int64 v25; // rbx
  unsigned __int64 v26; // rcx
  unsigned __int64 v27; // rdx
  unsigned __int64 v28; // r14
  char *v29; // r12
  __int64 v30; // rbx
  char *v31; // r8
  _BYTE *v32; // rdx
  char *v33; // rcx
  size_t v34; // r8
  unsigned int v35; // r14d
  __int64 v36; // rdi
  __int64 v37; // rbx
  __int64 (__fastcall *v38)(__int64, __int64, _QWORD, _QWORD); // rax
  __int64 v39; // rdx
  char v40; // bl
  __int64 v41; // rcx
  unsigned __int64 v42; // r8
  void *v43; // rcx
  __int64 v44; // rcx
  __int64 j; // rax
  __int64 (__fastcall *result)(_QWORD); // rax
  _QWORD v47[2]; // [rsp+30h] [rbp-D0h] BYREF
  __m128i v48; // [rsp+40h] [rbp-C0h]
  LPVOID lpMem[4]; // [rsp+50h] [rbp-B0h] BYREF
  int v50; // [rsp+70h] [rbp-90h]
  int v51; // [rsp+7Ch] [rbp-84h]
  __int64 v52; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v53[160]; // [rsp+88h] [rbp-78h] BYREF
  __int64 (__fastcall **v54)(LPVOID); // [rsp+128h] [rbp+28h] BYREF
  int v55; // [rsp+168h] [rbp+68h]
  char v56; // [rsp+16Ch] [rbp+6Ch]
  _OWORD *v57; // [rsp+1E0h] [rbp+E0h]
  __int64 v58; // [rsp+1E8h] [rbp+E8h]
  _QWORD *i; // [rsp+1F0h] [rbp+F0h]

  v2 = *(void (__fastcall **)(_QWORD))(a1 + 8);
  if ( v2 )
    v2(*(_QWORD *)(a1 + 56));
  v3 = *(_QWORD *)(a1 + 624);
  v4 = *(_QWORD *)(a1 + 632);
  if ( v3 != v4 )
  {
    si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
    do
    {
      v6 = *(_QWORD *)(v3 + 8);
      v7 = *(_QWORD *)(a1 + 2096);
      v8 = *(_QWORD *)(a1 + 2104);
      if ( v7 == v8 )
      {
LABEL_8:
        v7 = 0;
      }
      else
      {
        while ( *(_QWORD *)v7 != *(_QWORD *)(v6 + 24) )
        {
          v7 += 40;
          if ( v7 == v8 )
            goto LABEL_8;
        }
      }
      *(_QWORD *)(v7 + 8) = *(_QWORD *)(v6 + 36);
      v9 = *(float **)(v3 + 8);
      v10 = v9[12] - v9[10];
      *(float *)(v7 + 16) = v9[11] - v9[9];
      *(float *)(v7 + 20) = v10;
      v11 = *(_QWORD *)(v3 + 8);
      if ( v11 && *(_DWORD *)(v11 + 32) == 1 )
      {
        v12 = *(float *)(v11 + 124) - *(float *)(v11 + 116);
        *(float *)(v7 + 24) = *(float *)(v11 + 120) - *(float *)(v11 + 112);
        *(float *)(v7 + 28) = v12;
      }
      if ( !*(_BYTE *)(*(_QWORD *)(v3 + 8) + 129LL) && *(_BYTE *)(v7 + 34) && *(_QWORD *)(a1 + 40) )
      {
        v13 = *(_DWORD *)(v7 + 36);
        v14 = (unsigned __int8 *)sub_1E5DCE369F0(v7, lpMem);
        sub_1E5DCC36CE0((__int64)&v52);
        v55 = -1;
        v56 = 32;
        *(_QWORD *)&v53[*(int *)(v52 + 4) + 24] = 18;
        *(_DWORD *)&v53[*(int *)(v52 + 4) + 16] &= 0xFFFFCFFF;
        sub_1E5DCE28BE0(v14, (__int64)&v52, 0);
        sub_1E5DCC39A80((__int64)v53, (__int64)v47);
        sub_1E5DCC30000(&v52);
        v15 = *(__int64 (__fastcall **)(_QWORD, _QWORD *, __int64, _QWORD, _QWORD))(a1 + 40);
        if ( v15 )
        {
          v16 = v47;
          if ( v48.m128i_i64[1] > 0xFuLL )
            v16 = (_QWORD *)v47[0];
          v17 = v15(*(_QWORD *)(*(_QWORD *)(v3 + 8) + 24LL), v16, v48.m128i_i64[0], v13, *(_QWORD *)(a1 + 56));
        }
        else
        {
          v17 = 0;
        }
        if ( v48.m128i_i64[1] > 0xFuLL )
        {
          v18 = (void *)v47[0];
          if ( (unsigned __int64)(v48.m128i_i64[1] + 1) >= 0x1000 )
          {
            v18 = *(void **)(v47[0] - 8LL);
            if ( (unsigned __int64)(v47[0] - (_QWORD)v18 - 8LL) > 0x1F )
              invalid_parameter_noinfo_noreturn();
          }
          operator_delete(v18);
        }
        v48 = si128;
        LOBYTE(v47[0]) = 0;
        switch ( v50 )
        {
          case 1:
            sub_1E5DCE2C760((__int64)lpMem, (__int64)lpMem, *((__int64 **)lpMem[0] + 1));
            operator_delete(lpMem[0]);
            break;
          case 2:
            sub_1E5DCE2C420(lpMem);
            break;
          case 3:
            std::string::_Tidy_deallocate((__int64)lpMem);
            break;
        }
        if ( v17 )
        {
          *(_BYTE *)(v7 + 34) = 0;
          *(_DWORD *)(v7 + 36) = 0;
        }
      }
      v3 += 16;
    }
    while ( v3 != v4 );
  }
  v19 = (const void **)(a1 + 2120);
  v20 = *(_QWORD *)(a1 + 2120);
  if ( (*(_QWORD *)(a1 + 2128) - v20) >> 4 )
    *(_QWORD *)(a1 + 2128) = v20;
  v21 = *(_QWORD **)(a1 + 696);
  for ( i = *(_QWORD **)(a1 + 704); v21 != i; ++v21 )
  {
    v22 = (_OWORD *)(*(__int64 (__fastcall **)(_QWORD, _QWORD *))(*(_QWORD *)*v21 + 8LL))(*v21, v47);
    v57 = v22;
    v23 = *(char **)(a1 + 2136);
    v24 = *(char **)(a1 + 2128);
    if ( v24 == v23 )
    {
      v25 = (v24 - (_BYTE *)*v19) >> 4;
      if ( v25 == 0xFFFFFFFFFFFFFFFLL )
        sub_1E5DCC21F50();
      v58 = v25 + 1;
      v26 = (v23 - (_BYTE *)*v19) >> 4;
      v27 = v26 >> 1;
      if ( v26 <= 0xFFFFFFFFFFFFFFFLL - (v26 >> 1) )
      {
        v28 = v25 + 1;
        if ( v27 + v26 >= v25 + 1 )
          v28 = v27 + v26;
        if ( v28 > 0xFFFFFFFFFFFFFFFLL )
          sub_1E5DCC05B10(v26, v27);
      }
      else
      {
        v28 = 0xFFFFFFFFFFFFFFFLL;
      }
      v29 = (char *)operator_new(16 * v28);
      v30 = 16 * v25;
      *(_OWORD *)&v29[v30] = *v57;
      v31 = *(char **)(a1 + 2128);
      v32 = *v19;
      v33 = v29;
      if ( v24 == v31 )
      {
        v34 = v31 - v32;
      }
      else
      {
        memmove(v29, v32, v24 - v32);
        v34 = *(_QWORD *)(a1 + 2128) - (_QWORD)v24;
        v33 = &v29[v30 + 16];
        v32 = v24;
      }
      memmove(v33, v32, v34);
      sub_1E5DCD0DBF0(a1 + 2120, (__int64)v29, v58, v28);
    }
    else
    {
      *(_OWORD *)v24 = *v22;
      *(_QWORD *)(a1 + 2128) += 16LL;
    }
  }
  *(_QWORD *)(a1 + 2144) = *(_QWORD *)(a1 + 1224);
  *(_DWORD *)(a1 + 2152) = *(_DWORD *)(a1 + 1204);
  *(_OWORD *)(a1 + 2156) = *(_OWORD *)(a1 + 1208);
  v35 = *(_DWORD *)(a1 + 2092);
  v36 = a1 + 2088;
  v37 = sub_1E5DCE376B0(a1 + 2088, v47);
  v38 = *(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD))(a1 + 24);
  if ( v38 )
  {
    v39 = *(_QWORD *)(v37 + 16);
    if ( *(_QWORD *)(v37 + 24) > 0xFu )
      v37 = *(_QWORD *)v37;
    v40 = v38(v37, v39, v35, *(_QWORD *)(a1 + 56));
  }
  else if ( *(_QWORD *)a1 )
  {
    sub_1E5DCC87A20((__int64)&v52, *(_QWORD *)a1, 2);
    v41 = v52;
    if ( (v53[*(int *)(v52 + 4) + 8] & 6) == 0 )
    {
      v42 = *(_QWORD *)(v37 + 16);
      if ( *(_QWORD *)(v37 + 24) > 0xFu )
        v37 = *(_QWORD *)v37;
      sub_1E5DCC37980(&v52, (_BYTE *)v37, v42);
      v36 = a1 + 2088;
      v41 = v52;
    }
    v40 = (v53[*(int *)(v41 + 4) + 8] & 6) == 0;
    *(_QWORD *)&v53[*(int *)(v41 + 4) - 8] = &std::basic_ofstream_char_struct_std::char_traits_char__::vtable;
    *(int *)((char *)&v51 + *(int *)(v52 + 4)) = *(_DWORD *)(v52 + 4) - 168;
    sub_1E5DCC86680((__int64)v53);
    *(_QWORD *)&v53[*(int *)(v52 + 4) - 8] = &std::basic_ostream_char_struct_std::char_traits_char__::vtable;
    *(int *)((char *)&v51 + *(int *)(v52 + 4)) = *(_DWORD *)(v52 + 4) - 16;
    v54 = &std::ios_base::vtable;
    sub_1E5DD0A07C4(&v54);
  }
  else
  {
    v40 = 0;
  }
  if ( v48.m128i_i64[1] > 0xFuLL )
  {
    v43 = (void *)v47[0];
    if ( (unsigned __int64)(v48.m128i_i64[1] + 1) >= 0x1000 )
    {
      v43 = *(void **)(v47[0] - 8LL);
      if ( (unsigned __int64)(v47[0] - (_QWORD)v43 - 8LL) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v43);
  }
  if ( v40 )
  {
    *(_BYTE *)v36 = 0;
    *(_DWORD *)(v36 + 4) = 0;
    v44 = *(_QWORD *)(v36 + 16);
    for ( j = *(_QWORD *)(v36 + 8); j != v44; j += 40 )
    {
      *(_BYTE *)(j + 34) = 0;
      *(_DWORD *)(j + 36) = 0;
    }
  }
  result = *(__int64 (__fastcall **)(_QWORD))(a1 + 16);
  if ( result )
    return (__int64 (__fastcall *)(_QWORD))result(*(_QWORD *)(a1 + 56));
  return result;
}

