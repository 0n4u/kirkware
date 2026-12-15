// RVA 0x7cfb0  size 884 B  kind function
// class -
// symbol sub_1E5DCC7CFB0  category crt-stl
// body is Hex-Rays output, unmodified: 0007cfb0.c
// RVA 0x7CFB0  EA 0x1E5DCC7CFB0  size 884
// name sub_1E5DCC7CFB0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCC7CFB0(__int64 *a1, __int64 a2)
{
  int *v2; // rsi
  unsigned __int64 *v3; // rcx
  unsigned __int64 v5; // rbx
  unsigned __int64 v6; // rax
  __int64 v7; // rbx
  unsigned __int64 v8; // rax
  __int64 v9; // rcx
  __int128 *v10; // r12
  __int64 *v11; // rdx
  char *v12; // r14
  int *i; // r15
  __int16 v14; // ax
  unsigned __int64 v15; // rdx
  __int128 *v16; // rdi
  __int64 v17; // rbx
  char v18; // bl
  unsigned __int64 v19; // rax
  char *v20; // rsi
  unsigned __int64 v21; // r12
  __int64 v22; // r13
  __int128 *v23; // rbx
  const WCHAR *v24; // rcx
  unsigned __int64 v25; // rax
  bool v26; // zf
  int v27; // ecx
  void *v28; // rcx
  __int128 v29; // [rsp+30h] [rbp-30h]
  __int128 v30; // [rsp+40h] [rbp-20h] BYREF
  __int64 v31; // [rsp+50h] [rbp-10h]
  unsigned __int64 v32; // [rsp+58h] [rbp-8h]
  unsigned __int8 v33; // [rsp+A0h] [rbp+40h]
  int v34; // [rsp+A0h] [rbp+40h]

  v2 = (int *)a1;
  v3 = (unsigned __int64 *)(a1 + 2);
  if ( !*v3 )
  {
    LODWORD(v29) = 3;
    *((_QWORD *)&v29 + 1) = &off_1E5DD2FAA68;
    *(_OWORD *)a2 = v29;
    return 0;
  }
  *(_DWORD *)a2 = 0;
  *(_QWORD *)(a2 + 8) = &off_1E5DD2FAA68;
  v30 = 0;
  v31 = 0;
  v5 = 7;
  v32 = 7;
  LOWORD(v30) = 0;
  v6 = *v3;
  if ( *v3 <= 7 )
  {
    v10 = (__int128 *)v30;
  }
  else
  {
    v7 = 0x7FFFFFFFFFFFFFFELL;
    if ( v6 > 0x7FFFFFFFFFFFFFFELL )
      std::_Xlength_error();
    v8 = v6 | 7;
    if ( v8 <= 0x7FFFFFFFFFFFFFFELL )
    {
      v7 = v8;
      if ( v8 < 0xA )
        v7 = 10;
      v9 = v7 + 1;
      if ( (unsigned __int64)(v7 + 1) > 0x7FFFFFFFFFFFFFFFLL )
        sub_1E5DCC05B10(v9, a2);
    }
    else
    {
      v9 = 0x7FFFFFFFFFFFFFFFLL;
    }
    v10 = (__int128 *)operator_new(2 * v9);
    v32 = v7;
    *(_WORD *)v10 = v30;
    *(_QWORD *)&v30 = v10;
    v31 = 0;
    v3 = (unsigned __int64 *)(v2 + 4);
    v5 = v32;
  }
  if ( *((_QWORD *)v2 + 3) <= 7u )
  {
    v11 = (__int64 *)v2;
  }
  else
  {
    v11 = *(__int64 **)v2;
    v3 = (unsigned __int64 *)(v2 + 4);
    v2 = *(int **)v2;
  }
  v12 = (char *)v11 + 2 * *v3;
  for ( i = sub_1E5DCC7A4E0(v2, v12); i != (int *)v12; i = (int *)((char *)i + 2) )
  {
    if ( *(_WORD *)i != 92 && *(_WORD *)i != 47 )
      break;
  }
  if ( i != v2 && (__int64)((v12 - (char *)i) & 0xFFFFFFFFFFFFFFFEuLL) >= 6 && (*i & 0xFFFFFFDF) - 3801153 < 0x1A )
  {
    v14 = *((_WORD *)i + 2);
    if ( v14 == 92 || v14 == 47 )
      ++i;
  }
  v15 = ((char *)i - (char *)v2) >> 1;
  if ( v15 > v5 )
  {
    sub_1E5DCC87450((unsigned int)&v30, v15, v33, (_DWORD)v2, ((char *)i - (char *)v2) >> 1);
  }
  else
  {
    v31 = ((char *)i - (char *)v2) >> 1;
    v16 = &v30;
    if ( v5 > 7 )
      v16 = v10;
    v17 = 2 * v15;
    memmove(v16, v2, 2 * v15);
    *(_WORD *)((char *)v16 + v17) = 0;
  }
  v18 = 0;
  LODWORD(v19) = 0;
  v34 = 0;
  if ( i != (int *)v12 )
  {
    while ( 1 )
    {
      v20 = (char *)i;
      do
      {
        if ( *(_WORD *)v20 != 92 && *(_WORD *)v20 != 47 )
          break;
        v20 += 2;
      }
      while ( v20 != v12 );
      for ( ; v20 != v12; v20 += 2 )
      {
        if ( *(_WORD *)v20 == 92 )
          break;
        if ( *(_WORD *)v20 == 47 )
          break;
      }
      v21 = (v20 - (char *)i) >> 1;
      v22 = v31;
      if ( v21 > v32 - v31 )
      {
        sub_1E5DCC87450((unsigned int)&v30, (v20 - (char *)i) >> 1, 0, (_DWORD)i, (v20 - (char *)i) >> 1);
      }
      else
      {
        v31 += v21;
        v23 = &v30;
        if ( v32 > 7 )
          v23 = (__int128 *)v30;
        memmove((char *)v23 + 2 * v22, i, 2 * v21);
        *((_WORD *)v23 + v21 + v22) = 0;
      }
      v24 = (const WCHAR *)&v30;
      if ( v32 > 7 )
        v24 = (const WCHAR *)v30;
      v25 = sub_1E5DD0A0F98(v24);
      v18 = v25;
      v19 = HIDWORD(v25);
      if ( !(_DWORD)v19 )
        break;
      if ( (unsigned int)v19 > 0x40 )
      {
        if ( (_DWORD)v19 == 123 )
          break;
        v26 = (_DWORD)v19 == 267;
      }
      else
      {
        if ( (_DWORD)v19 == 64 || (_DWORD)v19 == 2 || (_DWORD)v19 == 3 )
          break;
        v26 = (_DWORD)v19 == 53;
      }
      if ( v26 )
        break;
      v27 = v19;
      v34 = v19;
LABEL_58:
      i = (int *)v20;
      if ( v20 == v12 )
      {
        if ( (_DWORD)v19 && v27 )
          LODWORD(v19) = v27;
        goto LABEL_62;
      }
    }
    v27 = v34;
    goto LABEL_58;
  }
LABEL_62:
  LODWORD(v29) = v19;
  *((_QWORD *)&v29 + 1) = &off_1E5DD2FAA68;
  *(_OWORD *)a2 = v29;
  if ( v32 > 7 )
  {
    v28 = (void *)v30;
    if ( 2 * v32 + 2 >= 0x1000 )
    {
      v28 = *(void **)(v30 - 8);
      if ( (unsigned __int64)(v30 - (_QWORD)v28 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v28);
  }
  return v18;
}

