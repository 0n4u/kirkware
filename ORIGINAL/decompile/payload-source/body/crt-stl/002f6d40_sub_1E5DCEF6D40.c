// RVA 0x2f6d40  size 967 B  kind function
// class -
// symbol sub_1E5DCEF6D40  category crt-stl
// body is Hex-Rays output, unmodified: 002f6d40.c
// RVA 0x2F6D40  EA 0x1E5DCEF6D40  size 967
// name sub_1E5DCEF6D40
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCEF6D40(__int64 a1, __int64 a2)
{
  char v4; // di
  __int64 v5; // rax
  char v6; // r14
  void *v7; // rcx
  bool v8; // di
  void *v9; // rcx
  int v10; // ecx
  __int64 v11; // rax
  int v12; // ebx
  int v13; // edi
  void *v14; // r8
  unsigned int v15; // ecx
  _BYTE v16[16]; // [rsp+30h] [rbp-50h] BYREF
  __int128 v17; // [rsp+40h] [rbp-40h] BYREF
  __m128i v18; // [rsp+50h] [rbp-30h]
  LPVOID lpMem[2]; // [rsp+60h] [rbp-20h] BYREF
  __m128i si128; // [rsp+70h] [rbp-10h]

  v4 = 0;
  if ( !a2 )
    goto LABEL_8;
  if ( !(*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)a2 + 1048LL))(a2) )
    goto LABEL_8;
  v5 = LookupNetvarOffset(a2, (__int64)"m_fFlags");
  if ( !v5 )
    goto LABEL_8;
  if ( (*(_BYTE *)(v5 + a2) & 1) == 0 )
    goto LABEL_8;
  *(_OWORD *)lpMem = 0;
  lpMem[0] = (LPVOID)operator_new(0x20u);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839A0);
  strcpy((char *)lpMem[0], "exploits_fakeduck");
  v4 = 1;
  if ( !*(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v16, lpMem) + 48LL) )
    goto LABEL_8;
  v17 = 0;
  v18 = 0u;
  *(_QWORD *)&v17 = operator_new(0x20u);
  v18.m128i_i64[0] = 21;
  v18.m128i_i64[1] = 31;
  strcpy((char *)v17, "exploits_fakeduck_key");
  if ( sub_1E5DCC065E0(&v17, 0) )
    v6 = 1;
  else
LABEL_8:
    v6 = 0;
  if ( (v4 & 1) != 0 && si128.m128i_i64[1] > 0xFuLL )
  {
    v7 = lpMem[0];
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v7 = *((void **)lpMem[0] - 1);
      if ( (unsigned __int64)((char *)lpMem[0] - (char *)v7 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v7);
  }
  if ( v6 )
  {
    byte_1E5DD3EA567 = 1;
    v17 = 0;
    v18 = 0;
    *(_QWORD *)&v17 = operator_new(0x20u);
    v18 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A00);
    strcpy((char *)v17, "exploits_fakeduck_ticks");
    v8 = dword_1E5DD76C868 > *(_DWORD *)(*(_QWORD *)sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)v16, &v17)
                                       + 48LL);
    if ( v18.m128i_i64[1] > 0xFuLL )
    {
      v9 = (void *)v17;
      if ( (unsigned __int64)(v18.m128i_i64[1] + 1) >= 0x1000 )
      {
        v9 = *(void **)(v17 - 8);
        if ( (unsigned __int64)(v17 - (_QWORD)v9 - 8) > 0x1F )
          invalid_parameter_noinfo_noreturn();
      }
      operator_delete(v9);
    }
    v18 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
    LOBYTE(v17) = 0;
    if ( v8 )
    {
      v10 = 0;
      *(_BYTE *)qword_1E5DD3EA7E8 = 1;
    }
    else
    {
      *(_BYTE *)qword_1E5DD3EA7E8 = 0;
      v11 = LookupNetvarOffset(a2, (__int64)"m_fFlags");
      if ( !v11 || (*(_BYTE *)(v11 + a2) & 2) == 0 )
        *(_DWORD *)(a1 + 32) &= ~1u;
      v10 = dword_1E5DD76C868;
    }
    dword_1E5DD76C868 = v10 + 1;
    v12 = *(_DWORD *)(qword_1E5DD3EA7E0 + 1408);
    *(_OWORD *)lpMem = 0;
    si128 = 0;
    lpMem[0] = (LPVOID)operator_new(0x20u);
    si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A00);
    strcpy((char *)lpMem[0], "exploits_fakeduck_ticks");
    v13 = *(_DWORD *)(*(_QWORD *)sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)v16, lpMem) + 48LL) / 2;
    if ( si128.m128i_i64[1] > 0xFuLL )
    {
      v14 = lpMem[0];
      if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
      {
        v14 = *((void **)lpMem[0] - 1);
        if ( (unsigned __int64)((char *)lpMem[0] - (char *)v14 - 8) > 0x1F )
          invalid_parameter_noinfo_noreturn();
      }
      operator_delete(v14);
    }
    v15 = *(_DWORD *)(a1 + 32) | 4;
    if ( v12 < v13 )
      v15 = *(_DWORD *)(a1 + 32) & 0xFFFFFFFB;
    *(_DWORD *)(a1 + 32) = v15;
  }
  else
  {
    byte_1E5DD3EA567 = 0;
  }
}

