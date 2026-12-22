// RVA 0x278D90  EA 0x1E5DCE78D90  size 563
// name sub_1E5DCE78D90
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE78D90(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned __int64 v7; // rsi
  __int64 *v8; // r13
  __int64 *v9; // rbx
  __int64 *v10; // rdi
  char v11; // cl
  __int64 *v12; // rax
  __int64 *v13; // rax
  void *v15; // rcx
  char **v17; // rdi
  unsigned __int64 v18; // rbx
  unsigned __int64 v19; // r15
  char *v20; // r13
  char *v21; // r14
  unsigned __int64 v22; // r8
  __int64 v23; // rax
  __int64 v24; // r9
  __int64 v25; // rdi
  unsigned __int64 v26; // rax
  __int128 v27; // [rsp+30h] [rbp-48h] BYREF
  __int128 v28; // [rsp+40h] [rbp-38h]

  if ( *(_QWORD *)(a1 + 1056) )
  {
    v27 = 0;
    v28 = 0;
    if ( a2 == a3 )
    {
      v7 = 15;
      LOBYTE(v27) = 0;
      *((_QWORD *)&v28 + 1) = 15;
    }
    else
    {
      sub_1E5DCC0CA90((__int64 *)&v27, a2, a3 - a2);
      v7 = *((_QWORD *)&v28 + 1);
    }
    v8 = *(__int64 **)(a1 + 1048);
    v9 = v8;
    v10 = (__int64 *)v8[1];
    if ( !*((_BYTE *)v10 + 25) )
    {
      do
      {
        v11 = sub_1E5DCC2E140(v10 + 4, &v27, a3, a4);
        v12 = v10;
        if ( v11 < 0 )
          v12 = v9;
        v9 = v12;
        v13 = v10 + 2;
        if ( v11 >= 0 )
          v13 = v10;
        v10 = (__int64 *)*v13;
      }
      while ( !*(_BYTE *)(*v13 + 25) );
    }
    if ( *((_BYTE *)v9 + 25) || sub_1E5DCC2E140(&v27, v9 + 4, a3, a4) < 0 )
      v9 = v8;
    if ( v7 > 0xF )
    {
      v15 = (void *)v27;
      if ( v7 + 1 >= 0x1000 )
      {
        v15 = *(void **)(v27 - 8);
        if ( (unsigned __int64)(v27 - (_QWORD)v15 - 8) > 0x1F )
        {
          sub_1E5DD0C2024(0, 0, 0, 0, 0);
          JUMPOUT(0x1E5DCE78FC2LL);
        }
      }
      sub_1E5DD09C290(v15);
    }
    if ( v9 != *(__int64 **)(a1 + 1048) )
      return *((unsigned int *)v9 + 16);
  }
  v17 = &off_1E5DD272700;
  v18 = 21;
  v19 = a3 - a2;
  do
  {
    v20 = v17[2 * (v18 >> 1)];
    v21 = (char *)(v17[2 * (v18 >> 1) + 1] - v20);
    v22 = (unsigned __int64)v21;
    if ( v19 < (unsigned __int64)v21 )
      v22 = v19;
    v23 = sub_1E5DD09F7E0(v20, a2, v22);
    if ( v23 == v19 || (char *)v23 != v21 && v20[v23] >= *(char *)(v23 + a2) )
    {
      v18 >>= 1;
    }
    else
    {
      v17 += 2 * (v18 >> 1) + 2;
      v18 += -1LL - (v18 >> 1);
    }
  }
  while ( (__int64)v18 > 0 );
  if ( v17 == (char **)&off_1E5DD272850 || v19 != v17[1] - *v17 || (unsigned int)sub_1E5DD16BBF0(a2, *v17, v19, v24) )
    LODWORD(v25) = -1;
  else
    v25 = ((char *)v17 - (char *)&off_1E5DD272700) >> 4;
  v26 = (int)v25 + 1LL;
  if ( v26 >= 0x16 )
    return 0;
  else
    return dword_1E5DD2730E0[v26];
}

