// RVA 0x259270  size 1104 B  kind function
// class -
// symbol sub_1E5DCE59270  category unknown
// body is Hex-Rays output, unmodified: 00259270.c
// RVA 0x259270  EA 0x1E5DCE59270  size 1104
// name sub_1E5DCE59270
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE59270(__int64 a1, int a2)
{
  void *v3; // rcx
  _QWORD *v4; // rax
  _QWORD *v5; // rdi
  __int64 *v6; // rbx
  __m128i si128; // xmm6
  int v8; // ecx
  int v9; // eax
  LPVOID v10; // rsi
  _QWORD *v11; // rdx
  int v12; // ecx
  _BYTE *v13; // r8
  int v14; // edi
  _QWORD *v15; // rax
  __int64 v16; // rax
  __int64 **v17; // rcx
  __int64 *i; // rax
  __int64 *j; // rcx
  void *v20; // rcx
  __int64 v21; // rdi
  __int64 *k; // rbx
  int v23; // ecx
  int v24; // eax
  __int64 v25; // rcx
  __int64 v26; // rcx
  __int64 v27; // rcx
  __int64 v28; // rcx
  __int64 v29; // rcx
  __int64 v30; // rcx
  __int64 v31; // rcx
  void *v32; // rcx
  _QWORD *v33; // rdi
  void *v34; // rbx
  _QWORD *v35; // rcx
  LPVOID lpMem; // [rsp+38h] [rbp-89h] BYREF
  __int64 v38; // [rsp+40h] [rbp-81h]
  __int128 v39; // [rsp+48h] [rbp-79h] BYREF
  __int64 v40; // [rsp+58h] [rbp-69h]
  int v41; // [rsp+68h] [rbp-59h] BYREF
  __int64 v42; // [rsp+70h] [rbp-51h] BYREF
  __int64 v43; // [rsp+78h] [rbp-49h]
  __int64 v44; // [rsp+80h] [rbp-41h] BYREF
  __int64 v45; // [rsp+88h] [rbp-39h]
  __int64 v46; // [rsp+90h] [rbp-31h]
  __int64 v47; // [rsp+98h] [rbp-29h]
  __int64 v48; // [rsp+A0h] [rbp-21h]
  int v49; // [rsp+A8h] [rbp-19h]
  __int128 v50; // [rsp+B0h] [rbp-11h] BYREF
  __m128i v51; // [rsp+C0h] [rbp-1h]
  LPVOID *p_lpMem; // [rsp+D0h] [rbp+Fh]
  __int64 v53; // [rsp+D8h] [rbp+17h]
  __int64 v54; // [rsp+128h] [rbp+67h] BYREF
  int v55; // [rsp+130h] [rbp+6Fh] BYREF

  v54 = a1;
  v39 = 0;
  v40 = 0;
  sub_1E5DCE66F40(&qword_1E5DD769E88, &v54, qword_1E5DD769E88 + 24LL * a2, &v39);
  v3 = (void *)v39;
  if ( (_QWORD)v39 )
  {
    if ( (unsigned __int64)(4 * ((v40 - (__int64)v39) >> 2)) >= 0x1000 )
    {
      v3 = *(void **)(v39 - 8);
      if ( (unsigned __int64)(v39 - (_QWORD)v3 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v3);
  }
  v38 = 0;
  v4 = (_QWORD *)sub_1E5DD09BEE4(72);
  *v4 = v4;
  v4[1] = v4;
  v4[2] = v4;
  *((_WORD *)v4 + 12) = 257;
  lpMem = v4;
  v5 = qword_1E5DD76A210;
  v6 = *(__int64 **)qword_1E5DD76A210;
  if ( !*(_BYTE *)(*(_QWORD *)qword_1E5DD76A210 + 25LL) )
  {
    si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
    do
    {
      v8 = *((_DWORD *)v6 + 8);
      v9 = v8 + 1;
      if ( v8 < a2 )
        v9 = *((_DWORD *)v6 + 8);
      v49 = v9;
      sub_1E5DCC0F400((__int64)&v50, (__int64)(v6 + 5));
      v10 = lpMem;
      v11 = *((_QWORD **)lpMem + 1);
      v12 = 0;
      v13 = lpMem;
      v14 = v49;
      if ( !*((_BYTE *)v11 + 25) )
      {
        v15 = *((_QWORD **)lpMem + 1);
        do
        {
          v11 = v15;
          if ( *((_DWORD *)v15 + 8) >= v49 )
          {
            v12 = 1;
            v13 = v15;
          }
          else
          {
            v12 = 0;
            v15 += 2;
          }
          v15 = (_QWORD *)*v15;
        }
        while ( !*((_BYTE *)v15 + 25) );
      }
      *(_QWORD *)&v39 = v11;
      DWORD2(v39) = v12;
      if ( v13[25] || v49 < *((_DWORD *)v13 + 8) )
      {
        if ( v38 == 0x38E38E38E38E38ELL )
          sub_1E5DCC2D740();
        p_lpMem = &lpMem;
        v53 = 0;
        v16 = sub_1E5DD09BEE4(72);
        *(_DWORD *)(v16 + 32) = v14;
        *(_OWORD *)(v16 + 40) = v50;
        *(__m128i *)(v16 + 56) = v51;
        v51 = si128;
        LOBYTE(v50) = 0;
        *(_QWORD *)v16 = v10;
        *(_QWORD *)(v16 + 8) = v10;
        *(_QWORD *)(v16 + 16) = v10;
        *(_WORD *)(v16 + 24) = 0;
        v53 = 0;
        sub_1E5DCC2E560(&lpMem, (__int64)&v39, v16);
      }
      std::string::_Tidy_deallocate((__int64)&v50);
      v17 = (__int64 **)v6[2];
      if ( *((_BYTE *)v17 + 25) )
      {
        for ( i = (__int64 *)v6[1]; !*((_BYTE *)i + 25); i = (__int64 *)i[1] )
        {
          if ( v6 != (__int64 *)i[2] )
            break;
          v6 = i;
        }
        v6 = i;
      }
      else
      {
        v6 = (__int64 *)v6[2];
        for ( j = *v17; !*((_BYTE *)j + 25); j = (__int64 *)*j )
          v6 = j;
      }
    }
    while ( !*((_BYTE *)v6 + 25) );
    v5 = qword_1E5DD76A210;
  }
  sub_1E5DCC633E0((__int64)&qword_1E5DD76A210, (__int64)&qword_1E5DD76A210, v5[1]);
  v5[1] = v5;
  *v5 = v5;
  v5[2] = v5;
  v20 = qword_1E5DD76A210;
  qword_1E5DD76A210 = lpMem;
  lpMem = v20;
  qword_1E5DD76A218 = v38;
  v38 = 0;
  sub_1E5DCC0EFC0((__int64)&v41);
  v21 = qword_1E5DD76A1D8;
  for ( k = *(__int64 **)qword_1E5DD76A1D8; k != (__int64 *)v21; k = (__int64 *)*k )
  {
    v23 = *((_DWORD *)k + 4);
    v24 = v23 + 1;
    if ( v23 < a2 )
      v24 = *((_DWORD *)k + 4);
    v55 = v24;
    sub_1E5DCDAE840((__int64)&v41, (__int64)&v39, (unsigned __int8 *)&v55);
  }
  sub_1E5DCCD5470(&dword_1E5DD76A1D0);
  dword_1E5DD76A1D0 = v41;
  v25 = qword_1E5DD76A1D8;
  qword_1E5DD76A1D8 = v42;
  v42 = v25;
  v26 = qword_1E5DD76A1E0;
  qword_1E5DD76A1E0 = v43;
  v43 = v26;
  v27 = qword_1E5DD76A1E8;
  qword_1E5DD76A1E8 = v44;
  v44 = v27;
  v28 = qword_1E5DD76A1F0;
  qword_1E5DD76A1F0 = v45;
  v45 = v28;
  v29 = qword_1E5DD76A1F8;
  qword_1E5DD76A1F8 = v46;
  v46 = v29;
  v30 = qword_1E5DD76A200;
  qword_1E5DD76A200 = v47;
  v47 = v30;
  v31 = qword_1E5DD76A208;
  qword_1E5DD76A208 = v48;
  v48 = v31;
  sub_1E5DCC0E9C0((__int64)&v44);
  sub_1E5DCC0EC70((LPVOID *)&v42);
  v32 = lpMem;
  v33 = *((_QWORD **)lpMem + 1);
  if ( !*((_BYTE *)v33 + 25) )
  {
    do
    {
      sub_1E5DCC633E0((__int64)&lpMem, (__int64)&lpMem, v33[2]);
      v34 = v33;
      v35 = v33;
      v33 = (_QWORD *)*v33;
      std::string::_Tidy_deallocate((__int64)(v35 + 5));
      operator_delete(v34);
    }
    while ( !*((_BYTE *)v33 + 25) );
    v32 = lpMem;
  }
  operator_delete(v32);
  return v54;
}

