// RVA 0x14C0D0  EA 0x1E5DCD4C0D0  size 480
// name sub_1E5DCD4C0D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD4C0D0(__int64 a1)
{
  _QWORD *v2; // rax
  __int64 v3; // rsi
  __int64 v4; // rcx
  _QWORD *v5; // rdi
  void *v6; // rdx
  __int64 v7; // r8
  _QWORD *v8; // rax
  _BYTE *v9; // rdi
  signed __int64 v10; // rsi
  unsigned __int64 v11; // rcx
  unsigned __int64 v12; // rdx
  unsigned __int64 v13; // rbp
  _QWORD *v14; // r14
  const void *v15; // rdx
  _QWORD *v16; // rcx
  char *v17; // r8

  *(_DWORD *)a1 = 0;
  *(_QWORD *)(a1 + 8) = 0;
  *(_QWORD *)(a1 + 16) = 0;
  v2 = operator new(0x58u);
  *v2 = v2;
  v2[1] = v2;
  *(_QWORD *)(a1 + 8) = v2;
  *(_QWORD *)(a1 + 24) = 0;
  *(_QWORD *)(a1 + 32) = 0;
  *(_QWORD *)(a1 + 40) = 0;
  *(_QWORD *)(a1 + 48) = 7;
  *(_QWORD *)(a1 + 56) = 8;
  *(_DWORD *)a1 = 1065353216;
  v3 = *(_QWORD *)(a1 + 8);
  v5 = operator new(0x80u);
  v6 = *(void **)(a1 + 24);
  v7 = (__int64)(*(_QWORD *)(a1 + 40) - (_QWORD)v6) >> 3;
  if ( v7 )
    sub_1E5DCC11350(v4, v6, v7);
  *(_QWORD *)(a1 + 24) = v5;
  v8 = v5 + 16;
  *(_QWORD *)(a1 + 32) = v5 + 16;
  *(_QWORD *)(a1 + 40) = v5 + 16;
  do
    *v5++ = v3;
  while ( v5 != v8 );
  v9 = xmmword_1E5DD76B530;
  if ( xmmword_1E5DD76B530 == *(&xmmword_1E5DD76B530 + 1) )
  {
    v10 = ((_BYTE *)xmmword_1E5DD76B530 - (_BYTE *)qword_1E5DD76B528) >> 3;
    if ( v10 == 0x1FFFFFFFFFFFFFFFLL )
      unknown_libname_69();
    v11 = ((_BYTE *)*(&xmmword_1E5DD76B530 + 1) - (_BYTE *)qword_1E5DD76B528) >> 3;
    v12 = v11 >> 1;
    if ( v11 <= 0x1FFFFFFFFFFFFFFFLL - (v11 >> 1) )
    {
      v13 = v10 + 1;
      if ( v12 + v11 >= v10 + 1 )
        v13 = v12 + v11;
      if ( v13 > 0x1FFFFFFFFFFFFFFFLL )
        __scrt_throw_std_bad_alloc();
    }
    else
    {
      v13 = 0x1FFFFFFFFFFFFFFFLL;
    }
    v14 = sub_1E5DCC108E0(8 * v13);
    v14[v10] = a1;
    v15 = qword_1E5DD76B528;
    v16 = v14;
    if ( v9 == xmmword_1E5DD76B530 )
    {
      v17 = (char *)((_BYTE *)xmmword_1E5DD76B530 - (_BYTE *)qword_1E5DD76B528);
    }
    else
    {
      memcpy(v14, qword_1E5DD76B528, v9 - (_BYTE *)qword_1E5DD76B528);
      v17 = (char *)((_BYTE *)xmmword_1E5DD76B530 - v9);
      v16 = &v14[v10 + 1];
      v15 = v9;
    }
    memcpy(v16, v15, (size_t)v17);
    sub_1E5DCC50890((__int64)&qword_1E5DD76B528, (__int64)v14, v10 + 1, v13);
  }
  else
  {
    *(_QWORD *)xmmword_1E5DD76B530 = a1;
    xmmword_1E5DD76B530 = (char *)xmmword_1E5DD76B530 + 8;
  }
  sub_1E5DCD4BC50(a1);
  return a1;
}

