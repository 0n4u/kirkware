// RVA 0x44d870  size 420 B  kind function
// class -
// symbol sub_1E5DD04D870  category unclassified
// body is Hex-Rays output, unmodified: 0044d870.c
// RVA 0x44D870  EA 0x1E5DD04D870  size 420
// name sub_1E5DD04D870
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_BYTE *__fastcall sub_1E5DD04D870(__int64 a1, _BYTE *a2, int a3)
{
  _BYTE *result; // rax
  unsigned __int64 v5; // r9
  _BYTE *v7; // rax
  char *i; // rdx
  char v9; // cl
  char v10; // cl
  __int64 v11; // rcx
  _BYTE *v12; // rdx
  char v13; // cl
  bool v14; // zf
  __int64 v15; // rcx
  _BYTE *j; // rdx
  char v17; // cl
  char v18; // cl
  __int64 v19; // rcx
  _BYTE *k; // rdx
  char v21; // cl

  result = (_BYTE *)*(unsigned __int8 *)(a1 + 18);
  v5 = (unsigned __int64)&a2[*(_QWORD *)(a1 + 8)];
  if ( (_BYTE)result == 2 )
  {
    result = (_BYTE *)*(unsigned __int8 *)(a1 + 17);
    if ( (_BYTE)result == 8 )
    {
      v7 = a2;
      if ( !a3 )
        v7 = a2 + 1;
      for ( i = &a2[-(a3 != 0) + 2]; (unsigned __int64)i < v5; ++v7 )
      {
        v9 = *i;
        i += 2;
        *v7 = v9;
      }
      v10 = 8;
    }
    else
    {
      if ( (_BYTE)result != 16 )
        return result;
      v11 = 2;
      v7 = a2;
      if ( !a3 )
        v11 = 4;
      v12 = &a2[v11];
      if ( !a3 )
        v7 = a2 + 2;
      for ( ; (unsigned __int64)v12 < v5; v7 += 2 )
      {
        *v7 = *v12;
        v13 = v12[1];
        v12 += 4;
        v7[1] = v13;
      }
      v10 = 16;
    }
    *(_BYTE *)(a1 + 19) = v10;
    v14 = *(_BYTE *)(a1 + 16) == 4;
    *(_BYTE *)(a1 + 18) = 1;
    if ( v14 )
    {
      result = (_BYTE *)(v7 - a2);
      *(_BYTE *)(a1 + 16) = 0;
      *(_QWORD *)(a1 + 8) = result;
      return result;
    }
  }
  else
  {
    if ( (_BYTE)result != 4 )
      return result;
    result = (_BYTE *)*(unsigned __int8 *)(a1 + 17);
    if ( (_BYTE)result == 8 )
    {
      v7 = a2;
      if ( !a3 )
        v7 = a2 + 3;
      v15 = 1;
      if ( !a3 )
        v15 = 4;
      for ( j = &a2[v15]; (unsigned __int64)j < v5; v7 += 3 )
      {
        *v7 = *j;
        v7[1] = j[1];
        v17 = j[2];
        j += 4;
        v7[2] = v17;
      }
      v18 = 24;
    }
    else
    {
      if ( (_BYTE)result != 16 )
        return result;
      v7 = a2;
      if ( !a3 )
        v7 = a2 + 6;
      v19 = 2;
      if ( !a3 )
        v19 = 8;
      for ( k = &a2[v19]; (unsigned __int64)k < v5; v7 += 6 )
      {
        *v7 = *k;
        v7[1] = k[1];
        v7[2] = k[2];
        v7[3] = k[3];
        v7[4] = k[4];
        v21 = k[5];
        k += 8;
        v7[5] = v21;
      }
      v18 = 48;
    }
    *(_BYTE *)(a1 + 19) = v18;
    v14 = *(_BYTE *)(a1 + 16) == 6;
    *(_BYTE *)(a1 + 18) = 3;
    if ( v14 )
      *(_BYTE *)(a1 + 16) = 2;
  }
  result = (_BYTE *)(v7 - a2);
  *(_QWORD *)(a1 + 8) = result;
  return result;
}

