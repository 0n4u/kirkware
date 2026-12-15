// RVA 0x31a600  size 197 B  kind function
// class -
// symbol sub_1E5DCF1A600  category unclassified
// body is Hex-Rays output, unmodified: 0031a600.c
// RVA 0x31A600  EA 0x1E5DCF1A600  size 197
// name sub_1E5DCF1A600
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF1A600(__int64 a1, __int64 a2, __int64 a3, unsigned int *a4)
{
  __int64 v5; // rbx
  __int64 v6; // r10
  __int64 i; // rcx
  __int64 result; // rax
  int v10; // edx
  int v11; // ecx

  v5 = (a3 - 1) >> 1;
  v6 = a2;
  for ( i = a2; i < v5; v6 = i )
  {
    i = 2 * i + (*(_DWORD *)(a1 + 8 * i + 8) <= *(_DWORD *)(a1 + 8 * i + 4)) + 1LL;
    *(_DWORD *)(a1 + 4 * v6) = *(_DWORD *)(a1 + 4 * i);
  }
  if ( i == v5 && (a3 & 1) == 0 )
  {
    *(_DWORD *)(a1 + 4 * v6) = *(_DWORD *)(a1 + 4 * a3 - 4);
    v6 = a3 - 1;
  }
  result = (v6 - 1) >> 1;
  if ( a2 >= v6 )
  {
    result = *a4;
    *(_DWORD *)(a1 + 4 * v6) = result;
  }
  else
  {
    v10 = *a4;
    do
    {
      v11 = *(_DWORD *)(a1 + 4 * result);
      if ( v11 <= v10 )
        break;
      *(_DWORD *)(a1 + 4 * v6) = v11;
      v6 = result;
      result = (result - 1) >> 1;
    }
    while ( a2 < v6 );
    *(_DWORD *)(a1 + 4 * v6) = v10;
  }
  return result;
}

