// RVA 0x274660  size 551 B  kind function
// class -
// symbol sub_1E5DCE74660  category unclassified
// body is Hex-Rays output, unmodified: 00274660.c
// RVA 0x274660  EA 0x1E5DCE74660  size 551
// name sub_1E5DCE74660
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE74660(_QWORD *a1, __int64 a2)
{
  unsigned __int8 *v4; // rdx
  unsigned __int8 *v5; // r9
  __int64 result; // rax
  _QWORD *v7; // r8
  unsigned __int8 *v8; // rax
  _BYTE *v9; // rdx
  char v10; // r14
  _BYTE *v11; // rdx
  char v12; // bp
  _BYTE *v13; // rsi
  unsigned __int8 *v14; // rdx
  __int64 *v15; // r9
  unsigned __int8 *v16; // r8
  _BYTE v17[16]; // [rsp+20h] [rbp-28h] BYREF
  char v18; // [rsp+50h] [rbp+8h] BYREF
  char v19; // [rsp+51h] [rbp+9h]
  char v20; // [rsp+60h] [rbp+18h] BYREF
  char v21; // [rsp+61h] [rbp+19h]

  sub_1E5DCE79090(a1, &v18, a2);
  v4 = (unsigned __int8 *)a1[16];
  v5 = (unsigned __int8 *)a1[15];
  if ( v5 == v4 )
    return sub_1E5DCE6E650((__int64)a1, 7u, (__int64)&v4[-a1[14]]);
  v7 = (_QWORD *)a1[1];
  if ( *(_BYTE *)(*v4 + *v7 + 4LL) == 14 )
  {
    v8 = v4 + 1;
    a1[16] = v4 + 1;
    if ( v5 == v4 + 1 )
      return sub_1E5DCE6E650((__int64)a1, 7u, (__int64)&v8[-a1[14]]);
    if ( *(_BYTE *)(*v8 + *v7 + 4LL) != 10 )
    {
      sub_1E5DCE79090(a1, &v20, a2);
      v9 = *(_BYTE **)(a2 + 24);
      v10 = v19;
      if ( v9 == *(_BYTE **)(a2 + 32) )
      {
        sub_1E5DCE7B830(a2 + 16, v9, &v18);
      }
      else
      {
        *v9 = v18;
        v9[1] = v10;
        *(_QWORD *)(a2 + 24) += 2LL;
      }
      v11 = *(_BYTE **)(a2 + 24);
      v12 = v21;
      if ( v11 == *(_BYTE **)(a2 + 32) )
      {
        sub_1E5DCE7B830(a2 + 16, v11, &v20);
      }
      else
      {
        *v11 = v20;
        v11[1] = v12;
        *(_QWORD *)(a2 + 24) += 2LL;
      }
      if ( v10 )
      {
        *(_BYTE *)(a2 + 41) = 1;
        sub_1E5DCE7B0D0(a2, v17, &v18);
        if ( v19 )
          *(_BYTE *)(a2 + 41) = 1;
        v13 = (_BYTE *)(a2 + 52);
        *(_BYTE *)(a2 + 52) = 0;
      }
      else
      {
        v13 = (_BYTE *)(a2 + 52);
      }
      if ( v12 )
      {
        *(_BYTE *)(a2 + 41) = 1;
        sub_1E5DCE7B0D0(a2, v17, &v20);
        if ( v21 )
        {
          *(_BYTE *)(a2 + 41) = 1;
          v13 = (_BYTE *)(a2 + 52);
        }
      }
      *v13 = 0;
      v14 = (unsigned __int8 *)a1[16];
      v15 = (__int64 *)a1[1];
      result = *v15;
      if ( *(_BYTE *)(*v14 + *v15 + 4) == 14 )
      {
        v16 = v14 + 1;
        a1[16] = v14 + 1;
        if ( (unsigned __int8 *)a1[15] == v14 + 1 )
        {
          return sub_1E5DCE6E650((__int64)a1, 7u, (__int64)&v16[-a1[14]]);
        }
        else
        {
          result = *v15;
          if ( *(_BYTE *)(*v16 + *v15 + 4) == 10 )
            a1[16] = v14;
          else
            return sub_1E5DCE6E650((__int64)a1, 0xBu, (__int64)&v16[-a1[14]]);
        }
      }
      return result;
    }
    a1[16] = v4;
  }
  result = sub_1E5DCE7B0D0(a2, v17, &v18);
  if ( v19 )
    *(_BYTE *)(a2 + 41) = 1;
  *(_BYTE *)(a2 + 52) = 0;
  return result;
}

