// RVA 0x102fb0  size 318 B  kind function
// class -
// symbol sub_1E5DCD02FB0  category unclassified
// body is Hex-Rays output, unmodified: 00102fb0.c
// RVA 0x102FB0  EA 0x1E5DCD02FB0  size 318
// name sub_1E5DCD02FB0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 *__fastcall sub_1E5DCD02FB0(__int64 *a1, _QWORD *a2)
{
  __int64 v4; // rax
  __int64 v5; // rdi
  __int64 v6; // r14
  __int64 v7; // rsi
  _QWORD *v8; // r8
  __int64 **v9; // rdx
  __int64 *i; // rcx
  __int64 v11; // rcx
  __int64 j; // rax

  *a1 = 0;
  a1[1] = 0;
  v4 = sub_1E5DD09BEE4(96);
  v5 = v4;
  *(_QWORD *)v4 = v4;
  *(_QWORD *)(v4 + 8) = v4;
  *(_QWORD *)(v4 + 16) = v4;
  *(_WORD *)(v4 + 24) = 257;
  *a1 = v4;
  v6 = *(_QWORD *)(*a2 + 8LL);
  v7 = v4;
  if ( !*(_BYTE *)(v6 + 25) )
  {
    v7 = sub_1E5DCD15D20(a1, v4, v6 + 32);
    *(_QWORD *)(v7 + 8) = v5;
    *(_BYTE *)(v7 + 24) = *(_BYTE *)(v6 + 24);
    *(_QWORD *)v7 = sub_1E5DCD0E9A0(a1, *(_QWORD *)v6, v7);
    *(_QWORD *)(v7 + 16) = sub_1E5DCD0E9A0(a1, *(_QWORD *)(v6 + 16), v7);
  }
  *(_QWORD *)(*a1 + 8) = v7;
  a1[1] = a2[1];
  v8 = (_QWORD *)*a1;
  v9 = *(__int64 ***)(*a1 + 8);
  if ( *((_BYTE *)v9 + 25) )
  {
    *v8 = v8;
    *(_QWORD *)(*a1 + 16) = *a1;
  }
  else
  {
    for ( i = *v9; !*((_BYTE *)i + 25); i = (__int64 *)*i )
      v9 = (__int64 **)i;
    *v8 = v9;
    v11 = *(_QWORD *)(*a1 + 8);
    for ( j = *(_QWORD *)(v11 + 16); !*(_BYTE *)(j + 25); j = *(_QWORD *)(j + 16) )
      v11 = j;
    *(_QWORD *)(*a1 + 16) = v11;
  }
  return a1;
}

