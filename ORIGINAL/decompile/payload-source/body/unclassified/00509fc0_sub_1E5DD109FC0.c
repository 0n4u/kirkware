// RVA 0x509fc0  size 545 B  kind function
// class -
// symbol sub_1E5DD109FC0  category unclassified
// body is Hex-Rays output, unmodified: 00509fc0.c
// RVA 0x509FC0  EA 0x1E5DD109FC0  size 545
// name sub_1E5DD109FC0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD109FC0(__int64 *a1, int a2, __int64 a3, __int64 a4)
{
  unsigned __int64 v4; // r10
  __int64 v5; // rbx
  unsigned __int64 v6; // r11
  unsigned __int64 v9; // rax
  __int64 v10; // rbp
  _QWORD *v11; // rcx
  unsigned __int64 v12; // rcx
  __int64 *v13; // rdx
  __int64 result; // rax
  unsigned __int64 *i; // rcx
  unsigned __int64 v16; // rdx
  unsigned __int64 v17; // rax
  _QWORD *v18; // rcx
  unsigned __int64 v19; // rcx
  __int64 *v20; // rdx
  unsigned __int64 *j; // rcx
  unsigned __int64 v22; // rdx
  _QWORD *v23; // rax
  __int64 *v24; // rax
  unsigned __int64 *k; // rax
  unsigned __int64 v26; // rcx
  __int64 v27; // [rsp+20h] [rbp-38h] BYREF
  __int64 v28; // [rsp+28h] [rbp-30h] BYREF
  __int64 v29; // [rsp+30h] [rbp-28h] BYREF
  __int64 v30; // [rsp+38h] [rbp-20h] BYREF
  __int16 v31; // [rsp+40h] [rbp-18h]
  __int16 v32; // [rsp+42h] [rbp-16h]

  v4 = *((unsigned __int16 *)a1 + 5);
  v5 = *a1;
  v6 = 1;
  v31 = 1;
  v32 = v4;
  v30 = v5;
  v27 = 0;
  v9 = (unsigned int)v4;
  v10 = a2;
  if ( v4 )
  {
    v11 = (_QWORD *)(v5 - 8 + 8 * v4);
    do
    {
      if ( *v11 )
        break;
      --v11;
      --v9;
    }
    while ( v9 );
  }
  v12 = 1;
  v13 = &v27;
  do
  {
    if ( *v13 )
      break;
    --v13;
    --v12;
  }
  while ( v12 );
  if ( v9 )
  {
    if ( v9 > v12 )
      goto LABEL_19;
  }
  else if ( !v12 )
  {
    return 4294967282LL;
  }
  if ( v12 <= v9 )
  {
    if ( !v9 )
      return 4294967282LL;
    for ( i = (unsigned __int64 *)(v5 - 8 + 8 * v9); ; --i )
    {
      v16 = *(unsigned __int64 *)((char *)i + (_QWORD)&v27 - v5);
      if ( *i > v16 || *i < v16 )
        break;
      if ( !--v9 )
        return 4294967282LL;
    }
  }
LABEL_19:
  v28 = 1;
  v17 = v4;
  if ( v4 )
  {
    v18 = (_QWORD *)(v5 - 8 + 8 * v4);
    do
    {
      if ( *v18 )
        break;
      --v18;
      --v17;
    }
    while ( v17 );
  }
  v19 = 1;
  v20 = &v28;
  do
  {
    if ( *v20 )
      break;
    --v20;
    --v19;
  }
  while ( v19 );
  if ( v17 )
  {
    if ( v17 > v19 )
      goto LABEL_37;
  }
  else if ( !v19 )
  {
    return 4294967282LL;
  }
  if ( v19 <= v17 )
  {
    if ( v17 )
    {
      for ( j = (unsigned __int64 *)(v5 - 8 + 8 * v17); ; --j )
      {
        v22 = *(unsigned __int64 *)((char *)j + (_QWORD)&v28 - v5);
        if ( *j > v22 || *j < v22 )
          break;
        if ( !--v17 )
          return 4294967282LL;
      }
      goto LABEL_37;
    }
    return 4294967282LL;
  }
LABEL_37:
  v29 = 2;
  if ( v4 )
  {
    v23 = (_QWORD *)(v5 + 8 * (v4 - 1));
    do
    {
      if ( *v23 )
        break;
      --v23;
      --v4;
    }
    while ( v4 );
  }
  v24 = &v29;
  do
  {
    if ( *v24 )
      break;
    --v24;
    --v6;
  }
  while ( v6 );
  if ( v4 )
  {
    if ( v4 > v6 )
      goto LABEL_55;
  }
  else if ( !v6 )
  {
    return 0;
  }
  if ( v6 <= v4 )
  {
    if ( !v4 )
      return 0;
    for ( k = (unsigned __int64 *)(v5 - 8 + 8 * v4); ; --k )
    {
      v26 = *(unsigned __int64 *)((char *)k + (_QWORD)&v29 - v5);
      if ( *k > v26 || *k < v26 )
        break;
      if ( !--v4 )
        return 0;
    }
  }
LABEL_55:
  result = sub_1E5DD10B570(&v30);
  if ( !(_DWORD)result )
    return sub_1E5DD10B6C0(&v30, v10, a3, a4);
  if ( (_DWORD)result == 1 )
    return 0;
  return result;
}

