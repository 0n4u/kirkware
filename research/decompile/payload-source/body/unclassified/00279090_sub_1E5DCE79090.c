// RVA 0x279090  size 785 B  kind function
// class -
// symbol sub_1E5DCE79090  category unclassified
// body is Hex-Rays output, unmodified: 00279090.c
// RVA 0x279090  EA 0x1E5DCE79090  size 785
// name sub_1E5DCE79090
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE79090(_QWORD *a1, __int64 a2, __int64 a3)
{
  _QWORD *v6; // r11
  _BYTE *v7; // rdx
  __int64 v8; // rcx
  char v9; // r8
  unsigned __int8 *v11; // r8
  char v12; // cl
  __int64 v13; // r8
  unsigned int v14; // edx
  bool v15; // zf
  char v16; // al
  unsigned __int8 *v17; // rdi
  unsigned __int8 *v18; // r10
  unsigned __int8 *v19; // rdx
  unsigned __int8 *v20; // r9
  unsigned __int64 v21; // r8
  _BYTE *v22; // rax
  void *v23; // rcx
  unsigned __int64 v24; // rdx
  _QWORD *v25; // rax
  char v26; // r8
  _BYTE *v27; // rax
  _QWORD v28[2]; // [rsp+30h] [rbp-28h] BYREF
  unsigned __int64 v29; // [rsp+40h] [rbp-18h]
  unsigned __int64 v30; // [rsp+48h] [rbp-10h]

  *(_WORD *)a2 = 0;
  v6 = (_QWORD *)a1[1];
  v7 = (_BYTE *)a1[16];
  v8 = (unsigned __int8)*v7;
  v9 = *(_BYTE *)(v8 + *v6 + 4);
  if ( v9 == 9 )
  {
    v17 = v7 + 1;
    a1[16] = v7 + 1;
    v18 = (unsigned __int8 *)a1[15];
    if ( v18 == v7 + 1 )
      goto LABEL_40;
    if ( *(_BYTE *)(*v17 + *v6 + 4LL) != 5 )
    {
      a1[16] = v7;
      *(_BYTE *)a2 = *v7;
      a1[16] = v17;
      return a2;
    }
    v17 = v7 + 2;
    a1[16] = v7 + 2;
    if ( v18 == v7 + 2 )
      goto LABEL_40;
    v19 = v7 + 3;
    a1[16] = v17 + 1;
    if ( v18 == v17 + 1 )
      goto LABEL_40;
    do
    {
      v20 = v19;
      if ( *(_BYTE *)(*v19 + *v6 + 4LL) == 5 )
        break;
      a1[16] = ++v19;
      v20 = v19;
    }
    while ( v19 != v18 );
    if ( v18 == v20 || (a1[16] = v20 + 1, v18 == v20 + 1) || *(_BYTE *)(v20[1] + *v6 + 4LL) != 10 )
    {
LABEL_40:
      v13 = (__int64)&v17[-a1[14]];
      v14 = 3;
LABEL_41:
      sub_1E5DCE6E650((__int64)a1, v14, v13);
      return a2;
    }
    a1[16] = v20 + 2;
    sub_1E5DCE7AC50(*v6, v28, v17, v20);
    v21 = v29;
    if ( v29 - 1 > 1 )
    {
      sub_1E5DCE6E650((__int64)a1, 3u, (__int64)&v17[-a1[14]]);
      if ( v30 <= 0xF )
        return a2;
      v23 = (void *)v28[0];
      if ( v30 + 1 < 0x1000 || (v23 = *(void **)(v28[0] - 8LL), (unsigned __int64)(v28[0] - (_QWORD)v23 - 8LL) <= 0x1F) )
      {
LABEL_35:
        operator_delete(v23);
        return a2;
      }
    }
    else
    {
      v22 = v28;
      v23 = (void *)v28[0];
      v24 = v30;
      if ( v30 > 0xF )
        v22 = (_BYTE *)v28[0];
      *(_BYTE *)a2 = *v22;
      if ( v21 <= 1 )
      {
        v26 = 0;
      }
      else
      {
        v25 = v28;
        if ( v24 > 0xF )
          v25 = v23;
        v26 = *((_BYTE *)v25 + 1);
      }
      *(_BYTE *)(a2 + 1) = v26;
      if ( v24 <= 0xF )
        return a2;
      v27 = v23;
      if ( v24 + 1 < 0x1000 )
        goto LABEL_35;
      v23 = *((void **)v23 - 1);
      if ( (unsigned __int64)(v27 - (_BYTE *)v23 - 8) <= 0x1F )
        goto LABEL_35;
    }
    invalid_parameter_noinfo_noreturn();
  }
  if ( v9 != 12 )
  {
    if ( v9 != 14 )
    {
      a1[16] = v7 + 1;
      *(_BYTE *)a2 = v8;
      return a2;
    }
    if ( *(_BYTE *)(a3 + 52) )
      goto LABEL_9;
    v11 = v7 + 1;
    a1[16] = v7 + 1;
    if ( v7 + 1 != (_BYTE *)a1[15] && *(_BYTE *)(*v11 + *v6 + 4LL) == 10 )
    {
      a1[16] = v7;
LABEL_9:
      v12 = *v7;
      a1[16] = v7 + 1;
      *(_BYTE *)a2 = v12;
      return a2;
    }
    v13 = (__int64)&v11[-a1[14]];
    v14 = 11;
    goto LABEL_41;
  }
  v15 = (*(_DWORD *)(*a1 + 40LL) & 0x10000) == 0;
  a1[16] = v7 + 1;
  if ( v15 )
  {
    v16 = sub_1E5DCE77A50(a1);
    *(_BYTE *)(a2 + 1) = 0;
    LOBYTE(v8) = v16;
  }
  *(_BYTE *)a2 = v8;
  return a2;
}

