// RVA 0x8d720  size 636 B  kind function
// class -
// symbol sub_1E5DCC8D720  category unknown
// body is Hex-Rays output, unmodified: 0008d720.c
// RVA 0x8D720  EA 0x1E5DCC8D720  size 636
// name sub_1E5DCC8D720
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC8D720(unsigned __int8 **a1, __int64 a2, char a3)
{
  char v3; // si
  int v6; // edi
  unsigned __int8 *v7; // rsi
  unsigned __int8 v8; // r15
  unsigned __int8 *v9; // r13
  __int64 v10; // r15
  int v11; // ecx
  int v12; // eax
  unsigned __int8 *v13; // r12
  __int64 *v14; // rdx
  unsigned __int8 *v16; // [rsp+20h] [rbp-59h] BYREF
  _BYTE v17[24]; // [rsp+28h] [rbp-51h] BYREF
  unsigned __int8 *v18; // [rsp+40h] [rbp-39h]
  unsigned __int64 v19[3]; // [rsp+48h] [rbp-31h] BYREF
  unsigned __int8 *v20; // [rsp+60h] [rbp-19h] BYREF
  _BYTE v21[24]; // [rsp+68h] [rbp-11h] BYREF
  unsigned __int8 *v22; // [rsp+80h] [rbp+7h]
  char *v23[9]; // [rsp+88h] [rbp+Fh] BYREF
  __int64 v24; // [rsp+E0h] [rbp+67h]

  v3 = a3;
  v6 = 0;
  sub_1E5DCC8CC80(&v20, a1);
  if ( *(int *)(a2 + 32) <= 0 )
  {
LABEL_7:
    sub_1E5DCC8CC80(&v16, a1);
    v8 = 0;
    v9 = *a1;
    v24 = a2 + 40;
    if ( !sub_1E5DCC8AF00(a1, *(_QWORD *)(*(_QWORD *)(a2 + 40) + 16LL)) )
      goto LABEL_14;
    if ( v3 )
    {
      v16 = *a1;
      v10 = a2 + 40;
      if ( v17 != (_BYTE *)(a1 + 1) )
      {
        sub_1E5DCC8D9B0(v17, a1 + 1);
        v18 = a1[4];
        v10 = a2 + 40;
      }
      v24 = a2 + 40;
      if ( v19 != (unsigned __int64 *)(a1 + 5) )
      {
        sub_1E5DCC8D0C0(v19, (char *)a1[5], (a1[6] - a1[5]) >> 4);
        v24 = v10;
      }
      v8 = 1;
LABEL_14:
      while ( 1 )
      {
        v11 = *(_DWORD *)(a2 + 36);
        if ( v11 != -1 )
        {
          v12 = v6++;
          if ( v12 >= v11 )
            break;
        }
        *a1 = v9;
        if ( a1 + 1 != (unsigned __int8 **)v21 )
        {
          sub_1E5DCC8D9B0(a1 + 1, v21);
          a1[4] = v22;
        }
        if ( !sub_1E5DCC8AF00(a1, *(_QWORD *)(a2 + 16)) )
          break;
        v13 = *a1;
        if ( sub_1E5DCC8AF00(a1, *(_QWORD *)(*(_QWORD *)v24 + 16LL)) )
        {
          if ( !a3 )
            goto LABEL_33;
          v16 = *a1;
          if ( v17 != (_BYTE *)(a1 + 1) )
          {
            sub_1E5DCC8D9B0(v17, a1 + 1);
            v18 = a1[4];
          }
          if ( v19 != (unsigned __int64 *)(a1 + 5) )
            sub_1E5DCC8D0C0(v19, (char *)a1[5], (a1[6] - a1[5]) >> 4);
          v8 = 1;
        }
        if ( v9 == v13 )
          break;
        v9 = v13;
      }
      v14 = (__int64 *)&v16;
      if ( !v8 )
        v14 = (__int64 *)&v20;
      sub_1E5DCC8B770(a1, v14);
    }
    else
    {
LABEL_33:
      v8 = 1;
    }
    sub_1E5DCC20360((__int64)v19);
    sub_1E5DCC2E490((__int64)v17);
  }
  else
  {
    while ( 1 )
    {
      v7 = *a1;
      if ( !sub_1E5DCC8AF00(a1, *(_QWORD *)(a2 + 16)) )
        break;
      if ( v7 == *a1 )
        v6 = *(_DWORD *)(a2 + 32) - 1;
      if ( ++v6 >= *(_DWORD *)(a2 + 32) )
      {
        v3 = a3;
        goto LABEL_7;
      }
    }
    *a1 = v20;
    if ( a1 + 1 != (unsigned __int8 **)v21 )
    {
      sub_1E5DCC8D9B0(a1 + 1, v21);
      a1[4] = v22;
    }
    if ( a1 + 5 != (unsigned __int8 **)v23 )
      sub_1E5DCC8D0C0((unsigned __int64 *)a1 + 5, v23[0], (v23[1] - v23[0]) >> 4);
    v8 = 0;
  }
  sub_1E5DCC20360((__int64)v23);
  sub_1E5DCC2E490((__int64)v21);
  return v8;
}

