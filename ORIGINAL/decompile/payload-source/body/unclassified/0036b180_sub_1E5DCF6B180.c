// RVA 0x36b180  size 424 B  kind function
// class -
// symbol sub_1E5DCF6B180  category unclassified
// body is Hex-Rays output, unmodified: 0036b180.c
// RVA 0x36B180  EA 0x1E5DCF6B180  size 424
// name sub_1E5DCF6B180
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCF6B180(_QWORD *a1, _QWORD *a2, __int64 a3)
{
  unsigned __int64 *v4; // rsi
  _BOOL8 v5; // r12
  unsigned __int64 v6; // rdi
  void (__fastcall **v7)(_QWORD *); // rbp
  unsigned __int64 v9; // rax
  unsigned __int64 v10; // rdx
  __int64 v11; // r13
  unsigned __int64 v12; // rcx
  unsigned __int64 v13; // r15
  unsigned __int64 v14; // rax
  _BYTE *v15; // rcx
  _WORD *i; // r8
  __int16 v17; // ax
  __int64 v19[9]; // [rsp+20h] [rbp-48h] BYREF
  int v20; // [rsp+78h] [rbp+10h]
  unsigned __int64 v21; // [rsp+80h] [rbp+18h]

  v4 = a2 + 1;
  v5 = a3 < 0;
  v6 = -a3;
  v7 = (void (__fastcall **)(_QWORD *))(a2 + 3);
  if ( a3 >= 0 )
    v6 = a3;
  _BitScanReverse64(&v9, v6 | 1);
  v10 = byte_1E5DD1916F0[(int)v9];
  v11 = (__PAIR128__(v10, v6) - (unsigned __int64)qword_1E5DD191730[v10]) >> 64;
  v20 = v10 - (v6 < qword_1E5DD191730[v10]);
  v12 = *v4;
  v21 = *v4;
  v13 = *v4 + v5 + v11;
  if ( v13 > a2[2] )
  {
    ((void (__fastcall *)(_QWORD *, unsigned __int64))*v7)(a2, v12 + v5 + v11);
    v12 = v21;
    v4 = a2 + 1;
  }
  v14 = a2[2];
  if ( v14 >= v13 )
  {
    *v4 = v13;
    v15 = (_BYTE *)(*a2 + v12);
    if ( v15 )
    {
      if ( v5 )
        *v15++ = 45;
      for ( i = &v15[v11]; v6 >= 0x64; *i = v17 )
      {
        --i;
        v17 = *(_WORD *)&a00010203040506_1[2 * (v6 % 0x64)];
        v6 /= 0x64u;
      }
      if ( v6 >= 0xA )
      {
        *(i - 1) = *(_WORD *)&a00010203040506_1[2 * v6];
        *a1 = a2;
      }
      else
      {
        *a1 = a2;
        *((_BYTE *)i - 1) = v6 + 48;
      }
      return a1;
    }
    v7 = (void (__fastcall **)(_QWORD *))(a2 + 3);
  }
  if ( v5 )
  {
    if ( *v4 + 1 > v14 )
      (*v7)(a2);
    *(_BYTE *)(*v4 + *a2) = 45;
    ++*v4;
  }
  *a1 = sub_1E5DCF66400(v19, (__int64)a2, v6, v20)[1];
  return a1;
}

