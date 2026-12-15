// RVA 0x28340  size 426 B  kind function
// class -
// symbol sub_1E5DCC28340  category unclassified
// body is Hex-Rays output, unmodified: 00028340.c
// RVA 0x28340  EA 0x1E5DCC28340  size 426
// name sub_1E5DCC28340
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCC28340(_QWORD *a1, __int64 a2, int a3, int *a4, __int64 a5, char **a6)
{
  int v6; // ebp
  int v7; // r10d
  _QWORD *v9; // r14
  char v10; // dl
  int v11; // r12d
  __int64 v12; // r13
  char *v13; // r15
  char *v14; // r14
  char *i; // rdi
  char v16; // si
  char *v17; // rdi
  char *v18; // rbp
  char v19; // si
  char *v20; // rbp
  char *j; // rdi
  char v22; // si

  v6 = 0;
  v7 = *a4;
  v9 = a1;
  v10 = *((_BYTE *)a4 + 9);
  if ( !v10 )
    v10 = 1;
  v11 = 0;
  if ( a3 < v7 )
  {
    switch ( v10 )
    {
      case 1:
        v12 = *((unsigned __int8 *)a4 + 14);
        v13 = (char *)a4 + 15;
        v11 = v7 - a3;
        goto LABEL_16;
      case 2:
        v6 = v7 - a3;
        break;
      case 3:
        v6 = (v7 - a3) / 2;
        v11 = v7 - v6 - a3;
        break;
    }
  }
  v12 = *((unsigned __int8 *)a4 + 14);
  v13 = (char *)a4 + 15;
  if ( v6 > 0 )
  {
    v14 = &v13[v12];
    do
    {
      for ( i = v13; i != v14; ++*(_QWORD *)(a2 + 16) )
      {
        v16 = *i;
        if ( (unsigned __int64)(*(_QWORD *)(a2 + 16) + 1LL) > *(_QWORD *)(a2 + 24) )
          (**(void (__fastcall ***)(__int64))a2)(a2);
        ++i;
        *(_BYTE *)(*(_QWORD *)(a2 + 16) + *(_QWORD *)(a2 + 8)) = v16;
      }
      --v6;
    }
    while ( v6 > 0 );
    v9 = a1;
  }
LABEL_16:
  v17 = *a6;
  v18 = a6[2];
  if ( *a6 != v18 )
  {
    do
    {
      v19 = *v17;
      if ( (unsigned __int64)(*(_QWORD *)(a2 + 16) + 1LL) > *(_QWORD *)(a2 + 24) )
        (**(void (__fastcall ***)(__int64))a2)(a2);
      ++v17;
      *(_BYTE *)(*(_QWORD *)(a2 + 16) + *(_QWORD *)(a2 + 8)) = v19;
      ++*(_QWORD *)(a2 + 16);
    }
    while ( v17 != v18 );
  }
  if ( v11 > 0 )
  {
    v20 = &v13[v12];
    do
    {
      for ( j = v13; j != v20; ++*(_QWORD *)(a2 + 16) )
      {
        v22 = *j;
        if ( (unsigned __int64)(*(_QWORD *)(a2 + 16) + 1LL) > *(_QWORD *)(a2 + 24) )
          (**(void (__fastcall ***)(__int64))a2)(a2);
        ++j;
        *(_BYTE *)(*(_QWORD *)(a2 + 16) + *(_QWORD *)(a2 + 8)) = v22;
      }
      --v11;
    }
    while ( v11 > 0 );
  }
  *v9 = a2;
  return v9;
}

