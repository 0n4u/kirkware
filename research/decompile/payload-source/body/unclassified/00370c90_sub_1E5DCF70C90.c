// RVA 0x370c90  size 339 B  kind function
// class -
// symbol sub_1E5DCF70C90  category unclassified
// body is Hex-Rays output, unmodified: 00370c90.c
// RVA 0x370C90  EA 0x1E5DCF70C90  size 339
// name sub_1E5DCF70C90
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCF70C90(__int64 a1, _QWORD *a2, _QWORD *a3)
{
  _QWORD *v3; // rdi
  _QWORD *v4; // rbp
  void (__fastcall **v6)(_QWORD *); // rsi
  int v8; // r15d
  __int64 v9; // r15
  char v10; // r12
  int v11; // eax
  __int64 v12; // r15
  char v13; // r12
  char v14; // r15
  int v16; // [rsp+60h] [rbp+8h]

  v3 = a3 + 1;
  v4 = a3 + 2;
  v6 = (void (__fastcall **)(_QWORD *))(a3 + 3);
  if ( *(_BYTE *)a1 )
  {
    v8 = 539700480 >> (8 * *(_BYTE *)a1);
    if ( (unsigned __int64)(*v3 + 1LL) > *v4 )
      (*v6)(a3);
    *(_BYTE *)(*v3 + *a3) = v8;
    ++*v3;
  }
  v9 = *(_QWORD *)(a1 + 8);
  v10 = *(_BYTE *)(a1 + 20);
  v16 = *(_DWORD *)(a1 + 16);
  sub_1E5DCF63E60((__int64)a3, v9, v9 + 1);
  if ( v10 )
  {
    if ( (unsigned __int64)(*v3 + 1LL) > *v4 )
      (*v6)(a3);
    *(_BYTE *)(*v3 + *a3) = v10;
    ++*v3;
    sub_1E5DCF63E60((__int64)a3, v9 + 1, v9 + v16);
    v6 = (void (__fastcall **)(_QWORD *))(a3 + 3);
  }
  v11 = *(_DWORD *)(a1 + 24);
  if ( v11 > 0 )
  {
    v12 = (unsigned int)v11;
    do
    {
      v6 = (void (__fastcall **)(_QWORD *))(a3 + 3);
      v13 = *(_BYTE *)(a1 + 28);
      if ( (unsigned __int64)(*v3 + 1LL) > *v4 )
        (*v6)(a3);
      *(_BYTE *)(*v3 + *a3) = v13;
      ++*v3;
      --v12;
    }
    while ( v12 );
    v3 = a3 + 1;
    v4 = a3 + 2;
  }
  v14 = *(_BYTE *)(a1 + 29);
  if ( (unsigned __int64)(*v3 + 1LL) > *v4 )
    (*v6)(a3);
  *(_BYTE *)(*v3 + *a3) = v14;
  ++*v3;
  sub_1E5DCF6BAD0(a2, *(_DWORD *)(a1 + 32), (__int64)a3);
  return a2;
}

