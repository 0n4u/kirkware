// RVA 0x278d90  size 563 B  kind function
// class -
// symbol sub_1E5DCE78D90  category unclassified
// body is Hex-Rays output, unmodified: 00278d90.c
// RVA 0x278D90  EA 0x1E5DCE78D90  size 563
// name sub_1E5DCE78D90
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE78D90(__int64 a1, _BYTE *a2, _BYTE *a3)
{
  unsigned __int64 v6; // rsi
  __int64 *v7; // r13
  __int64 *v8; // rbx
  __int64 *v9; // rdi
  char v10; // cl
  __int64 *v11; // rax
  __int64 *v12; // rax
  void *v14; // rcx
  char **v16; // rdi
  unsigned __int64 v17; // rbx
  size_t v18; // r15
  char *v19; // r13
  char *v20; // r14
  size_t v21; // r8
  __int64 v22; // rax
  __int64 v23; // rdi
  unsigned __int64 v24; // rax
  __int128 v25; // [rsp+30h] [rbp-48h] BYREF
  __int128 v26; // [rsp+40h] [rbp-38h]

  if ( *(_QWORD *)(a1 + 1056) )
  {
    v25 = 0;
    v26 = 0;
    if ( a2 == a3 )
    {
      v6 = 15;
      LOBYTE(v25) = 0;
      *((_QWORD *)&v26 + 1) = 15;
    }
    else
    {
      std::string::string(&v25, a2, a3 - a2);
      v6 = *((_QWORD *)&v26 + 1);
    }
    v7 = *(__int64 **)(a1 + 1048);
    v8 = v7;
    v9 = (__int64 *)v7[1];
    if ( !*((_BYTE *)v9 + 25) )
    {
      do
      {
        v10 = sub_1E5DCC2E140(v9 + 4, &v25);
        v11 = v9;
        if ( v10 < 0 )
          v11 = v8;
        v8 = v11;
        v12 = v9 + 2;
        if ( v10 >= 0 )
          v12 = v9;
        v9 = (__int64 *)*v12;
      }
      while ( !*(_BYTE *)(*v12 + 25) );
    }
    if ( *((_BYTE *)v8 + 25) || sub_1E5DCC2E140(&v25, v8 + 4) < 0 )
      v8 = v7;
    if ( v6 > 0xF )
    {
      v14 = (void *)v25;
      if ( v6 + 1 >= 0x1000 )
      {
        v14 = *(void **)(v25 - 8);
        if ( (unsigned __int64)(v25 - (_QWORD)v14 - 8) > 0x1F )
          invalid_parameter_noinfo_noreturn();
      }
      operator_delete(v14);
    }
    if ( v8 != *(__int64 **)(a1 + 1048) )
      return *((unsigned int *)v8 + 16);
  }
  v16 = &off_1E5DD272700;
  v17 = 21;
  v18 = a3 - a2;
  do
  {
    v19 = v16[2 * (v17 >> 1)];
    v20 = (char *)(v16[2 * (v17 >> 1) + 1] - v19);
    v21 = (size_t)v20;
    if ( v18 < (unsigned __int64)v20 )
      v21 = v18;
    v22 = sub_1E5DD09F7E0(v19, a2, v21);
    if ( v22 == v18 || (char *)v22 != v20 && v19[v22] >= (char)a2[v22] )
    {
      v17 >>= 1;
    }
    else
    {
      v16 += 2 * (v17 >> 1) + 2;
      v17 += -1LL - (v17 >> 1);
    }
  }
  while ( (__int64)v17 > 0 );
  if ( v16 != (char **)&off_1E5DD272850 && v18 == v16[1] - *v16 && !memcmp(a2, *v16, v18) )
    v23 = ((char *)v16 - (char *)&off_1E5DD272700) >> 4;
  else
    LODWORD(v23) = -1;
  v24 = (int)v23 + 1LL;
  if ( v24 >= 0x16 )
    return 0;
  else
    return dword_1E5DD2730E0[v24];
}

