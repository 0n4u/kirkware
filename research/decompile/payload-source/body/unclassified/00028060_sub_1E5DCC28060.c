// RVA 0x28060  size 358 B  kind function
// class -
// symbol sub_1E5DCC28060  category unclassified
// body is Hex-Rays output, unmodified: 00028060.c
// RVA 0x28060  EA 0x1E5DCC28060  size 358
// name sub_1E5DCC28060
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCC28060(_QWORD *a1, __int64 a2, int a3, int *a4, int a5, unsigned __int8 **a6)
{
  int v7; // r10d
  char v9; // dl
  int v10; // r14d
  int v11; // r12d
  __int64 v12; // rax
  char *v13; // r15
  __int64 v14; // rcx
  char *v15; // rsi
  char *i; // rdi
  char v17; // bp
  __int64 j; // rbx
  char *k; // rdi
  char v20; // bp
  char v22; // [rsp+50h] [rbp+8h] BYREF

  v7 = *a4;
  v9 = *((_BYTE *)a4 + 9);
  v10 = 0;
  v11 = 0;
  if ( !v9 )
    v9 = 2;
  if ( a3 < v7 )
  {
    switch ( v9 )
    {
      case 1:
        v12 = *((unsigned __int8 *)a4 + 14);
        v13 = (char *)a4 + 15;
        v14 = (__int64)a4 + 15;
        v11 = v7 - a3;
        goto LABEL_18;
      case 2:
        v10 = v7 - a3;
        break;
      case 3:
        v10 = (v7 - a3) / 2;
        v11 = v7 - v10 - a3;
        break;
    }
  }
  v12 = *((unsigned __int8 *)a4 + 14);
  v13 = (char *)a4 + 15;
  v14 = (__int64)a4 + 15;
  if ( v10 <= 0 )
  {
LABEL_18:
    v15 = (char *)(v14 + v12);
    goto LABEL_19;
  }
  v15 = &v13[v12];
  do
  {
    for ( i = v13; i != v15; ++*(_QWORD *)(a2 + 16) )
    {
      v17 = *i;
      if ( (unsigned __int64)(*(_QWORD *)(a2 + 16) + 1LL) > *(_QWORD *)(a2 + 24) )
        (**(void (__fastcall ***)(__int64))a2)(a2);
      ++i;
      *(_BYTE *)(*(_QWORD *)(a2 + 8) + *(_QWORD *)(a2 + 16)) = v17;
    }
    --v10;
  }
  while ( v10 > 0 );
LABEL_19:
  for ( j = *(_QWORD *)sub_1E5DCC24F60(a6, (__int64)&v22, a2); v11 > 0; --v11 )
  {
    for ( k = v13; k != v15; ++*(_QWORD *)(j + 16) )
    {
      v20 = *k;
      if ( (unsigned __int64)(*(_QWORD *)(j + 16) + 1LL) > *(_QWORD *)(j + 24) )
        (**(void (__fastcall ***)(__int64))j)(j);
      ++k;
      *(_BYTE *)(*(_QWORD *)(j + 8) + *(_QWORD *)(j + 16)) = v20;
    }
  }
  *a1 = j;
  return a1;
}

