// RVA 0x229210  size 900 B  kind function
// class -
// symbol sub_1E5DCE29210  category unclassified
// body is Hex-Rays output, unmodified: 00229210.c
// RVA 0x229210  EA 0x1E5DCE29210  size 900
// name sub_1E5DCE29210
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE29210(__int64 a1, unsigned __int8 *a2)
{
  _BYTE *v4; // rsi
  _QWORD *v5; // rax
  _BYTE *v6; // rax
  unsigned __int64 v7; // rdx
  _BYTE *v8; // rax
  _BYTE *v9; // rcx
  _BYTE *v10; // rcx
  unsigned __int64 v11; // rax
  int v12; // ecx
  unsigned __int8 v13; // r14
  _BYTE *v14; // rax
  _BYTE *v15; // rdi
  unsigned __int64 v16; // rcx
  unsigned __int64 v17; // rdx
  _BYTE *v18; // rax
  _QWORD *v19; // rax
  void *v20; // rcx
  char *v21; // rbx
  char *v22; // rdi
  char *v23; // rax
  __int64 *v24; // rsi
  __int64 *v25; // rdi
  LPVOID v27[2]; // [rsp+30h] [rbp-40h] BYREF
  LPVOID lpMem[2]; // [rsp+40h] [rbp-30h] BYREF
  __int64 v29; // [rsp+50h] [rbp-20h]
  int v30; // [rsp+60h] [rbp-10h]

  v4 = *(_BYTE **)a1;
  *(_OWORD *)v27 = 0;
  v5 = (_QWORD *)sub_1E5DD09BEE4(104);
  *v5 = v5;
  v5[1] = v5;
  v5[2] = v5;
  *((_WORD *)v5 + 12) = 257;
  v27[0] = v5;
  v6 = *(_BYTE **)a1;
  v7 = *(_QWORD *)(a1 + 8);
  if ( *(_QWORD *)a1 != v7 && *v6 == 123 )
  {
    v8 = v6 + 1;
    v9 = v8;
    if ( (unsigned __int64)v8 > v7 )
      v9 = *(_BYTE **)(a1 + 8);
    *(_QWORD *)a1 = v9;
    if ( (unsigned __int64)v8 <= v7 )
    {
      while ( v9 != (_BYTE *)v7 )
      {
        if ( *v9 != 9 )
        {
          if ( v9 == (_BYTE *)v7 )
            break;
          if ( *v9 != 10 )
          {
            if ( v9 == (_BYTE *)v7 )
              break;
            if ( *v9 != 13 )
            {
              if ( v9 == (_BYTE *)v7 )
                break;
              if ( *v9 != 32 )
              {
                if ( *v9 != 125 )
                  break;
                v10 = v9 + 1;
                v11 = (unsigned __int64)v10;
                if ( (unsigned __int64)v10 > v7 )
                  v11 = v7;
                *(_QWORD *)a1 = v11;
                if ( (unsigned __int64)v10 > v7 )
                  break;
                v30 = sub_1E5DCE28440((__int64 *)lpMem, v27);
                sub_1E5DCE28990(a2, (__int64)lpMem);
                if ( v30 == 1 )
                  goto LABEL_50;
                v12 = v30 - 2;
                if ( v30 == 2 )
                {
                  sub_1E5DCE2C420(lpMem);
                  v13 = 1;
                  goto LABEL_53;
                }
                goto LABEL_41;
              }
            }
          }
        }
        if ( (unsigned __int64)++v9 > v7 )
          v9 = (_BYTE *)v7;
        *(_QWORD *)a1 = v9;
      }
    }
  }
  *(_QWORD *)a1 = v4;
  if ( v4 == (_BYTE *)v7 || *v4 != 123 )
    goto LABEL_52;
  v14 = v4 + 1;
  if ( (unsigned __int64)(v4 + 1) > v7 )
    v14 = (_BYTE *)v7;
  *(_QWORD *)a1 = v14;
  if ( (unsigned __int64)(v4 + 1) > v7 || !(unsigned __int8)sub_1E5DCE295A0(a1, v27) )
    goto LABEL_52;
  do
  {
    v15 = *(_BYTE **)a1;
    v16 = *(_QWORD *)(a1 + 8);
    if ( *(_QWORD *)a1 == v16 )
      break;
    if ( *v15 != 44 )
      break;
    if ( (unsigned __int64)(v15 + 1) > v16 )
      break;
    *(_QWORD *)a1 = v15 + 1;
  }
  while ( (unsigned __int8)sub_1E5DCE295A0(a1, v27) );
  *(_QWORD *)a1 = v15;
  v17 = *(_QWORD *)(a1 + 8);
  if ( v15 == (_BYTE *)v17 || *v15 != 125 )
    goto LABEL_52;
  v18 = v15 + 1;
  if ( (unsigned __int64)(v15 + 1) > v17 )
    v18 = *(_BYTE **)(a1 + 8);
  *(_QWORD *)a1 = v18;
  if ( (unsigned __int64)(v15 + 1) > v17 )
  {
LABEL_52:
    *(_QWORD *)a1 = v4;
    v13 = 0;
    goto LABEL_53;
  }
  *(_OWORD *)lpMem = 0;
  v19 = (_QWORD *)sub_1E5DD09BEE4(104);
  *v19 = v19;
  v19[1] = v19;
  v19[2] = v19;
  *((_WORD *)v19 + 12) = 257;
  lpMem[0] = v27[0];
  v27[0] = v19;
  v20 = lpMem[1];
  lpMem[1] = v27[1];
  v27[1] = v20;
  v30 = 1;
  sub_1E5DCE28990(a2, (__int64)lpMem);
  if ( v30 == 1 )
  {
LABEL_50:
    sub_1E5DCE2C760(lpMem, lpMem, *((_QWORD *)lpMem[0] + 1));
    operator_delete(lpMem[0]);
    goto LABEL_51;
  }
  v12 = v30 - 2;
  if ( v30 != 2 )
  {
LABEL_41:
    if ( v12 == 1 )
    {
      std::string::_Tidy_deallocate((__int64)lpMem);
      v13 = 1;
      goto LABEL_53;
    }
    goto LABEL_51;
  }
  v21 = (char *)lpMem[0];
  if ( !lpMem[0] )
  {
LABEL_51:
    v13 = 1;
    goto LABEL_53;
  }
  v22 = (char *)lpMem[1];
  if ( lpMem[0] != lpMem[1] )
  {
    do
    {
      sub_1E5DCE27FC0((__int64)v21);
      v21 += 40;
    }
    while ( v21 != v22 );
    v21 = (char *)lpMem[0];
  }
  v23 = v21;
  if ( (unsigned __int64)(8 * ((v29 - (__int64)v21) >> 3)) >= 0x1000 )
  {
    v21 = *((char **)v21 - 1);
    if ( (unsigned __int64)(v23 - v21 - 8) > 0x1F )
      invalid_parameter_noinfo_noreturn();
  }
  operator_delete(v21);
  v13 = 1;
LABEL_53:
  v24 = *((__int64 **)v27[0] + 1);
  while ( !*((_BYTE *)v24 + 25) )
  {
    sub_1E5DCE2C760(v27, v27, v24[2]);
    v25 = v24;
    v24 = (__int64 *)*v24;
    sub_1E5DCE28510((LPVOID *)v25 + 8, *((_DWORD *)v25 + 24));
    std::string::_Tidy_deallocate((__int64)(v25 + 4));
    operator_delete(v25);
  }
  operator_delete(v27[0]);
  return v13;
}

