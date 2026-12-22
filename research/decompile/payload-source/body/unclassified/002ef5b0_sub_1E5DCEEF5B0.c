// RVA 0x2ef5b0  size 209 B  kind function
// class -
// symbol sub_1E5DCEEF5B0  category unclassified
// body is Hex-Rays output, unmodified: 002ef5b0.c
// RVA 0x2EF5B0  EA 0x1E5DCEEF5B0  size 209
// name sub_1E5DCEEF5B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCEEF5B0(__int64 a1, __int64 a2, __int64 a3, __int64 *a4)
{
  __int64 v5; // rbx
  __int64 v6; // r10
  __int64 i; // rcx
  __int64 result; // rax
  __int64 v10; // r8
  __int64 v11; // rdx

  v5 = (a3 - 1) >> 1;
  v6 = a2;
  for ( i = a2; i < v5; v6 = i )
  {
    i = 2 * i
      + (*(_DWORD *)(*(_QWORD *)(a1 + 16 * i + 16) + 36LL) >= *(_DWORD *)(*(_QWORD *)(a1 + 16 * i + 8) + 36LL))
      + 1LL;
    *(_QWORD *)(a1 + 8 * v6) = *(_QWORD *)(a1 + 8 * i);
  }
  if ( i == v5 && (a3 & 1) == 0 )
  {
    *(_QWORD *)(a1 + 8 * v6) = *(_QWORD *)(a1 + 8 * a3 - 8);
    v6 = a3 - 1;
  }
  result = (v6 - 1) >> 1;
  if ( a2 >= v6 )
  {
    result = *a4;
    *(_QWORD *)(a1 + 8 * v6) = *a4;
  }
  else
  {
    v10 = *a4;
    do
    {
      v11 = *(_QWORD *)(a1 + 8 * result);
      if ( *(_DWORD *)(v11 + 36) >= *(_DWORD *)(v10 + 36) )
        break;
      *(_QWORD *)(a1 + 8 * v6) = v11;
      v6 = result;
      result = (result - 1) >> 1;
    }
    while ( a2 < v6 );
    *(_QWORD *)(a1 + 8 * v6) = v10;
  }
  return result;
}

