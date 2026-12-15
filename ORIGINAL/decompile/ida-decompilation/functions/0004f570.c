// RVA 0x4F570  EA 0x1E5DCC4F570  size 252
// name sub_1E5DCC4F570
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC4F570(_QWORD *a1, _BYTE *a2)
{
  _BYTE *v4; // rcx
  _BYTE *v5; // rdi
  __int64 result; // rax
  unsigned __int64 v7; // rsi
  _BYTE *v8; // r14
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // rbp
  unsigned __int64 v12; // rcx
  _BYTE *v13; // r8
  _BYTE *v14; // rdx
  __int64 v15; // r8

  v4 = (_BYTE *)a1[2];
  v5 = (_BYTE *)a1[1];
  if ( v5 == v4 )
  {
    v7 = 0x7FFFFFFFFFFFFFFFLL;
    v8 = &v5[-*a1];
    if ( v8 == (_BYTE *)0x7FFFFFFFFFFFFFFFLL )
      sub_1E5DCC21F50();
    v9 = (unsigned __int64)&v4[-*a1];
    v10 = v9 >> 1;
    if ( v9 <= 0x7FFFFFFFFFFFFFFFLL - (v9 >> 1) )
    {
      v7 = v10 + v9;
      if ( v10 + v9 < (unsigned __int64)(v8 + 1) )
        v7 = (unsigned __int64)(v8 + 1);
    }
    v11 = sub_1E5DCC108E0(v7);
    v8[v11] = *a2;
    v12 = v11;
    v13 = (_BYTE *)a1[1];
    v14 = (_BYTE *)*a1;
    if ( v5 == v13 )
    {
      v15 = v13 - v14;
    }
    else
    {
      sub_1E5DD16B4D0(v11, v14, v5 - v14);
      v15 = a1[1] - (_QWORD)v5;
      v14 = v5;
      v12 = (unsigned __int64)&v8[v11 + 1];
    }
    sub_1E5DD16B4D0(v12, v14, v15);
    return sub_1E5DCC50E30(a1, v11, v8 + 1, v7);
  }
  else
  {
    result = (unsigned __int8)*a2;
    *v5 = result;
    ++a1[1];
  }
  return result;
}

