// RVA 0x229a50  size 638 B  kind function
// class -
// symbol sub_1E5DCE29A50  category unclassified
// body is Hex-Rays output, unmodified: 00229a50.c
// RVA 0x229A50  EA 0x1E5DCE29A50  size 638
// name sub_1E5DCE29A50
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCE29A50(__int64 a1, __int64 a2)
{
  _BYTE *v4; // rdi
  unsigned __int64 v5; // r8
  _BYTE *v6; // rcx
  _BYTE *v7; // rcx
  unsigned __int64 v8; // rax
  _BYTE *v9; // rdi
  char *v10; // rbx
  char *i; // rsi
  _BYTE *v12; // rax
  _BYTE *v14; // rax
  _BYTE *v15; // rcx
  unsigned __int64 v16; // rdx
  _BYTE *v17; // rcx
  _BYTE *v18; // rax
  char v19; // si
  char *v20; // rbx
  char *v21; // rdi
  char *v22; // rax
  LPVOID v23[2]; // [rsp+30h] [rbp-38h] BYREF
  __int64 v24; // [rsp+40h] [rbp-28h]
  LPVOID lpMem[2]; // [rsp+48h] [rbp-20h] BYREF
  __int64 v26; // [rsp+58h] [rbp-10h]

  v4 = *(_BYTE **)a1;
  v5 = *(_QWORD *)(a1 + 8);
  if ( *(_QWORD *)a1 != v5 && *v4 == 91 )
  {
    v6 = v4 + 1;
    if ( (unsigned __int64)(v4 + 1) > v5 )
      v6 = (_BYTE *)v5;
    *(_QWORD *)a1 = v6;
    if ( (unsigned __int64)(v4 + 1) <= v5 )
    {
      while ( 1 )
      {
        if ( v6 == (_BYTE *)v5 )
          goto LABEL_28;
        if ( *v6 != 9 )
        {
          if ( v6 == (_BYTE *)v5 )
            goto LABEL_28;
          if ( *v6 != 10 )
          {
            if ( v6 == (_BYTE *)v5 )
              goto LABEL_28;
            if ( *v6 != 13 )
            {
              if ( v6 == (_BYTE *)v5 )
                goto LABEL_28;
              if ( *v6 != 32 )
                break;
            }
          }
        }
        if ( (unsigned __int64)++v6 > v5 )
          v6 = (_BYTE *)v5;
        *(_QWORD *)a1 = v6;
      }
      if ( *v6 == 93 )
      {
        v7 = v6 + 1;
        v8 = (unsigned __int64)v7;
        if ( (unsigned __int64)v7 > v5 )
          v8 = v5;
        *(_QWORD *)a1 = v8;
        if ( (unsigned __int64)v7 <= v5 )
        {
          *(_OWORD *)lpMem = 0;
          v26 = 0;
          sub_1E5DCE28210(a2, (__int64)lpMem);
          v9 = lpMem[0];
          if ( !lpMem[0] )
            return 1;
          v10 = (char *)lpMem[0];
          for ( i = (char *)lpMem[1]; v10 != i; v10 += 40 )
            sub_1E5DCE27FC0((__int64)v10);
          v12 = v9;
          if ( (unsigned __int64)(8 * ((v26 - (__int64)v9) >> 3)) < 0x1000
            || (v9 = *((_BYTE **)v9 - 1), (unsigned __int64)(v12 - v9 - 8) <= 0x1F) )
          {
            operator_delete(v9);
            return 1;
          }
LABEL_49:
          invalid_parameter_noinfo_noreturn();
        }
      }
    }
  }
LABEL_28:
  *(_QWORD *)a1 = v4;
  *(_OWORD *)v23 = 0;
  v24 = 0;
  if ( v4 == (_BYTE *)v5 || *v4 != 91 )
    goto LABEL_40;
  v14 = v4 + 1;
  if ( (unsigned __int64)(v4 + 1) > v5 )
    v14 = (_BYTE *)v5;
  *(_QWORD *)a1 = v14;
  if ( (unsigned __int64)(v4 + 1) > v5 )
    goto LABEL_40;
  if ( !(unsigned __int8)sub_1E5DCE29CD0(a1, v23) )
    goto LABEL_40;
  v15 = *(_BYTE **)a1;
  v16 = *(_QWORD *)(a1 + 8);
  if ( *(_QWORD *)a1 == v16 || *v15 != 93 )
    goto LABEL_40;
  v17 = v15 + 1;
  v18 = v17;
  if ( (unsigned __int64)v17 > v16 )
    v18 = *(_BYTE **)(a1 + 8);
  *(_QWORD *)a1 = v18;
  if ( (unsigned __int64)v17 <= v16 )
  {
    sub_1E5DCE28210(a2, (__int64)v23);
    v19 = 1;
  }
  else
  {
LABEL_40:
    *(_QWORD *)a1 = v4;
    v19 = 0;
  }
  v20 = (char *)v23[0];
  if ( v23[0] )
  {
    v21 = (char *)v23[1];
    if ( v23[0] != v23[1] )
    {
      do
      {
        sub_1E5DCE27FC0((__int64)v20);
        v20 += 40;
      }
      while ( v20 != v21 );
      v20 = (char *)v23[0];
    }
    v22 = v20;
    if ( (unsigned __int64)(8 * ((v24 - (__int64)v20) >> 3)) >= 0x1000 )
    {
      v20 = *((char **)v20 - 1);
      if ( (unsigned __int64)(v22 - v20 - 8) > 0x1F )
        goto LABEL_49;
    }
    operator_delete(v20);
  }
  return v19;
}

