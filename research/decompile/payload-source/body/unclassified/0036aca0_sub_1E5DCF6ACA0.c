// RVA 0x36aca0  size 373 B  kind function
// class -
// symbol sub_1E5DCF6ACA0  category unclassified
// body is Hex-Rays output, unmodified: 0036aca0.c
// RVA 0x36ACA0  EA 0x1E5DCF6ACA0  size 373
// name sub_1E5DCF6ACA0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCF6ACA0(_QWORD *a1, _QWORD *a2, int a3)
{
  _BOOL8 v4; // r12
  unsigned __int64 *v5; // rsi
  __int64 v7; // rcx
  unsigned int v8; // eax
  void (__fastcall **v9)(_QWORD *); // rbp
  __int64 v10; // rdi
  unsigned __int64 v11; // r13
  __int64 v12; // rdx
  unsigned __int64 v13; // r15
  unsigned __int64 v14; // rax
  _BYTE *v15; // rcx
  _WORD *i; // rcx
  __int16 v17; // ax
  __int64 v19[9]; // [rsp+20h] [rbp-48h] BYREF
  __int64 v20; // [rsp+88h] [rbp+20h]

  v4 = a3 < 0;
  v5 = a2 + 1;
  v7 = a2[1];
  v8 = -a3;
  v20 = v7;
  v9 = (void (__fastcall **)(_QWORD *))(a2 + 3);
  if ( a3 >= 0 )
    v8 = a3;
  v10 = v8;
  _BitScanReverse(&v8, v8 | 1);
  v11 = (unsigned __int64)(v10 + qword_1E5DD1917E0[v8]) >> 32;
  v12 = (int)v11;
  v13 = v7 + (int)v11 + v4;
  if ( v13 > a2[2] )
  {
    ((void (__fastcall *)(_QWORD *, __int64))*v9)(a2, v7 + (int)v11 + v4);
    v12 = (int)v11;
    v7 = v20;
    v5 = a2 + 1;
  }
  v14 = a2[2];
  if ( v14 >= v13 )
  {
    *v5 = v13;
    v15 = (_BYTE *)(*a2 + v7);
    if ( v15 )
    {
      if ( v4 )
        *v15++ = 45;
      for ( i = &v15[v12]; (unsigned int)v10 >= 0x64; *i = v17 )
      {
        --i;
        v17 = *(_WORD *)&a00010203040506_1[2 * ((unsigned int)v10 % 0x64)];
        LODWORD(v10) = (unsigned int)v10 / 0x64;
      }
      *a1 = a2;
      if ( (unsigned int)v10 >= 0xA )
        *(i - 1) = *(_WORD *)&a00010203040506_1[2 * (unsigned int)v10];
      else
        *((_BYTE *)i - 1) = v10 + 48;
      return a1;
    }
    v9 = (void (__fastcall **)(_QWORD *))(a2 + 3);
  }
  if ( v4 )
  {
    if ( *v5 + 1 > v14 )
      (*v9)(a2);
    *(_BYTE *)(*v5 + *a2) = 45;
    ++*v5;
  }
  *a1 = sub_1E5DCF66330(v19, (__int64)a2, v10, v11)[1];
  return a1;
}

