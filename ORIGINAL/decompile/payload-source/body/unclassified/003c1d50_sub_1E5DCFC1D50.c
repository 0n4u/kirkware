// RVA 0x3c1d50  size 115 B  kind function
// class -
// symbol sub_1E5DCFC1D50  category unclassified
// body is Hex-Rays output, unmodified: 003c1d50.c
// RVA 0x3C1D50  EA 0x1E5DCFC1D50  size 115
// name sub_1E5DCFC1D50
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCFC1D50(int *a1, int a2)
{
  int v2; // r9d
  __int64 v3; // r8
  _QWORD *result; // rax

  v2 = *a1;
  v3 = *(_QWORD *)(*((_QWORD *)a1 + 4) + 8LL);
  result = *((_QWORD **)a1 + 1);
  if ( *a1 )
  {
    result += 5;
    if ( a2 )
    {
      do
      {
        *((_DWORD *)result - 3) = 0;
        v3 += 8;
        *result = 0;
        result += 8;
        *((_DWORD *)result - 14) = *(_DWORD *)(v3 - 4);
        *((_DWORD *)result - 13) = *(_DWORD *)(v3 - 8);
        --v2;
      }
      while ( v2 );
    }
    else
    {
      do
      {
        *((_DWORD *)result - 3) = 0;
        v3 += 8;
        *result = 0;
        result += 8;
        *((_DWORD *)result - 14) = *(_DWORD *)(v3 - 8);
        *((_DWORD *)result - 13) = *(_DWORD *)(v3 - 4);
        --v2;
      }
      while ( v2 );
    }
  }
  return result;
}

