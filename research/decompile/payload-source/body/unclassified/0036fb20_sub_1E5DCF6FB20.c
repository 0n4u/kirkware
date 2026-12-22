// RVA 0x36fb20  size 319 B  kind function
// class -
// symbol sub_1E5DCF6FB20  category unclassified
// body is Hex-Rays output, unmodified: 0036fb20.c
// RVA 0x36FB20  EA 0x1E5DCF6FB20  size 319
// name sub_1E5DCF6FB20
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCF6FB20(__int64 a1, _QWORD *a2, __int64 a3)
{
  _QWORD *v3; // rdi
  _QWORD *v5; // rsi
  int v8; // ebp
  _WORD *v9; // rax
  int v10; // eax
  __int64 v11; // rbp
  char v12; // r15
  char v13; // bp
  _BYTE v15[24]; // [rsp+30h] [rbp-48h] BYREF

  v3 = (_QWORD *)(a3 + 8);
  v5 = (_QWORD *)(a3 + 16);
  if ( *(_BYTE *)a1 )
  {
    v8 = 539700480 >> (8 * *(_BYTE *)a1);
    if ( (unsigned __int64)(*v3 + 1LL) > *v5 )
      (*(void (__fastcall **)(__int64))(a3 + 24))(a3);
    *(_BYTE *)(*v3 + *(_QWORD *)a3) = v8;
    ++*v3;
  }
  v9 = sub_1E5DCF6E6D0((__int64)v15, *(_QWORD *)(a1 + 8), *(_DWORD *)(a1 + 16), 1, *(_BYTE *)(a1 + 20));
  sub_1E5DCF63E60(a3, (__int64)v15, (__int64)v9);
  v10 = *(_DWORD *)(a1 + 24);
  if ( v10 > 0 )
  {
    v11 = (unsigned int)v10;
    do
    {
      v12 = *(_BYTE *)(a1 + 28);
      if ( (unsigned __int64)(*v3 + 1LL) > *v5 )
        (*(void (__fastcall **)(__int64))(a3 + 24))(a3);
      *(_BYTE *)(*v3 + *(_QWORD *)a3) = v12;
      ++*v3;
      --v11;
    }
    while ( v11 );
    v3 = (_QWORD *)(a3 + 8);
    v5 = (_QWORD *)(a3 + 16);
  }
  v13 = *(_BYTE *)(a1 + 29);
  if ( (unsigned __int64)(*v3 + 1LL) > *v5 )
    (*(void (__fastcall **)(__int64))(a3 + 24))(a3);
  *(_BYTE *)(*v3 + *(_QWORD *)a3) = v13;
  ++*v3;
  sub_1E5DCF6BAD0(a2, *(_DWORD *)(a1 + 32), a3);
  return a2;
}

