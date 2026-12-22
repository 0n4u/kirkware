// RVA 0x36f430  size 223 B  kind function
// class -
// symbol sub_1E5DCF6F430  category unclassified
// body is Hex-Rays output, unmodified: 0036f430.c
// RVA 0x36F430  EA 0x1E5DCF6F430  size 223
// name sub_1E5DCF6F430
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_BYTE *__fastcall sub_1E5DCF6F430(__int64 a1, unsigned int a2, _BYTE *a3)
{
  __int64 v4; // rcx
  _QWORD *v6; // rdx
  int v7; // r8d
  _BYTE *result; // rax
  _BYTE *v9; // r10

  v4 = a2;
  v6 = *(_QWORD **)(a1 + 8);
  if ( (**(_BYTE **)a1 & 1) != 0 )
  {
    *v6 = ((unsigned __int64)(720575941 * v4) >> 24) + 1;
    **(_DWORD **)(a1 + 16) = HIDWORD(**(_QWORD **)(a1 + 8));
    *a3 = **(_BYTE **)(a1 + 16) + 48;
    v7 = 1;
  }
  else
  {
    *v6 = ((unsigned __int64)(450359963 * v4) >> 20) + 1;
    **(_DWORD **)(a1 + 16) = HIDWORD(**(_QWORD **)(a1 + 8));
    *(_WORD *)a3 = *(_WORD *)&a00010203040506_1[2 * **(unsigned int **)(a1 + 16)];
    v7 = 2;
  }
  result = *(_BYTE **)a1;
  if ( v7 < **(_DWORD **)a1 )
  {
    v9 = &a3[v7];
    do
    {
      v9 += 2;
      v7 += 2;
      **(_QWORD **)(a1 + 8) = 100LL * **(unsigned int **)(a1 + 8);
      **(_DWORD **)(a1 + 16) = HIDWORD(**(_QWORD **)(a1 + 8));
      *((_WORD *)v9 - 1) = *(_WORD *)&a00010203040506_1[2 * **(unsigned int **)(a1 + 16)];
      result = *(_BYTE **)a1;
    }
    while ( v7 < **(_DWORD **)a1 );
  }
  return result;
}

