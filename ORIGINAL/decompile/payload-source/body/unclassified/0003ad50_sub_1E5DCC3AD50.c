// RVA 0x3ad50  size 162 B  kind function
// class -
// symbol sub_1E5DCC3AD50  category unclassified
// body is Hex-Rays output, unmodified: 0003ad50.c
// RVA 0x3AD50  EA 0x1E5DCC3AD50  size 162
// name sub_1E5DCC3AD50
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_OWORD *__fastcall sub_1E5DCC3AD50(__int64 a1, _OWORD *a2, __int64 a3, unsigned __int8 a4, __int64 a5)
{
  __int64 v5; // rdi
  unsigned int v7; // ebp
  __int64 v9; // rbx
  int *v10; // rcx
  _BYTE **v11; // rcx
  _BYTE *v12; // rdx
  unsigned int v13; // eax

  v5 = a5;
  v7 = a4;
  if ( a5 )
  {
    v9 = *(_QWORD *)(a3 + 8);
    do
    {
      if ( !v9
        || (!**(_QWORD **)(v9 + 64) || (v10 = *(int **)(v9 + 88), *v10 <= 0)
          ? (v13 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v9 + 24LL))(v9, v7))
          : (--*v10, v11 = *(_BYTE ***)(v9 + 64), v12 = *v11, ++*v11, v13 = v7, *v12 = v7),
            v13 == -1) )
      {
        *(_BYTE *)a3 = 1;
      }
      --v5;
    }
    while ( v5 );
  }
  *a2 = *(_OWORD *)a3;
  return a2;
}

