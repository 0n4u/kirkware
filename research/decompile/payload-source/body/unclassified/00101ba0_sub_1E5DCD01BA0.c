// RVA 0x101ba0  size 213 B  kind function
// class -
// symbol sub_1E5DCD01BA0  category unclassified
// body is Hex-Rays output, unmodified: 00101ba0.c
// RVA 0x101BA0  EA 0x1E5DCD01BA0  size 213
// name sub_1E5DCD01BA0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD01BA0(_QWORD *a1, unsigned __int8 *a2)
{
  _WORD *v4; // r9
  void **v5; // rdx
  _WORD *v6; // rcx
  _WORD *v7; // rax
  __int64 v8; // rdx

  v4 = (_WORD *)a1[1];
  v5 = (void **)(a1[3] + 16 * (a1[6] & (0x100000001B3LL * (a2[1] ^ (0x100000001B3LL * (*a2 ^ 0xCBF29CE484222325uLL))))));
  v6 = v5[1];
  if ( v6 != v4 )
  {
    if ( *(_WORD *)a2 == v6[8] )
      goto LABEL_7;
    while ( v6 != *v5 )
    {
      v6 = *((_WORD **)v6 + 1);
      if ( *(_WORD *)a2 == v6[8] )
        goto LABEL_7;
    }
  }
  v6 = nullptr;
LABEL_7:
  if ( !v6 )
    return 0;
  v7 = *v5;
  if ( v5[1] == v6 )
  {
    if ( v7 == v6 )
      *v5 = v4;
    else
      v4 = *((_WORD **)v6 + 1);
    v5[1] = v4;
  }
  else if ( v7 == v6 )
  {
    *v5 = *(void **)v6;
  }
  v8 = *(_QWORD *)v6;
  --a1[2];
  **((_QWORD **)v6 + 1) = v8;
  *(_QWORD *)(v8 + 8) = *((_QWORD *)v6 + 1);
  operator_delete(v6);
  return 1;
}

