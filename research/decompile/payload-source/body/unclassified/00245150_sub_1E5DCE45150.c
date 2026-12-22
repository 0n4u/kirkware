// RVA 0x245150  size 273 B  kind function
// class -
// symbol sub_1E5DCE45150  category unclassified
// body is Hex-Rays output, unmodified: 00245150.c
// RVA 0x245150  EA 0x1E5DCE45150  size 273
// name sub_1E5DCE45150
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCE45150(__int64 *a1, _QWORD *a2, int a3)
{
  __int64 v3; // r10
  __int64 v6; // r8
  __int64 v7; // rdx
  __int64 v8; // rbx
  __int64 v9; // rax
  __int64 v10; // rcx
  unsigned __int64 v12; // rdx
  unsigned __int64 v13; // r8

  v3 = *a1;
  v6 = (a1[1] - *a1) >> 3;
  if ( v6 <= 0 )
  {
LABEL_7:
    v9 = v3;
    v10 = v3;
    goto LABEL_8;
  }
  while ( 1 )
  {
    v7 = 8 * ((unsigned __int64)v6 >> 1);
    v8 = v7 + v3;
    if ( *(_DWORD *)(v7 + v3 + 4) >= a3 )
      break;
    v3 = v8 + 8;
    v6 += -1LL - ((unsigned __int64)v6 >> 1);
LABEL_6:
    if ( v6 <= 0 )
      goto LABEL_7;
  }
  if ( *(_DWORD *)(v7 + v3 + 4) > a3 )
  {
    v6 = (unsigned __int64)v6 >> 1;
    goto LABEL_6;
  }
  v12 = v7 >> 3;
  v10 = v3;
  while ( (__int64)v12 > 0 )
  {
    if ( *(_DWORD *)(v10 + 8 * (v12 >> 1) + 4) >= a3 )
    {
      v12 >>= 1;
    }
    else
    {
      v10 += 8 * (v12 >> 1) + 8;
      v12 += -1LL - (v12 >> 1);
    }
  }
  v9 = v8 + 8;
  v13 = (v3 + 8 * v6 - (v8 + 8)) >> 3;
  while ( (__int64)v13 > 0 )
  {
    if ( a3 >= *(_DWORD *)(v9 + 8 * (v13 >> 1) + 4) )
    {
      v9 += 8 * (v13 >> 1) + 8;
      v13 += -1LL - (v13 >> 1);
    }
    else
    {
      v13 >>= 1;
    }
  }
LABEL_8:
  a2[1] = v9;
  *a2 = v10;
  return a2;
}

