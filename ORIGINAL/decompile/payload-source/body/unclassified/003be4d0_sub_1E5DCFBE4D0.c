// RVA 0x3be4d0  size 62 B  kind function
// class -
// symbol sub_1E5DCFBE4D0  category unclassified
// body is Hex-Rays output, unmodified: 003be4d0.c
// RVA 0x3BE4D0  EA 0x1E5DCFBE4D0  size 62
// name sub_1E5DCFBE4D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_DWORD *__fastcall sub_1E5DCFBE4D0(__int64 a1, int a2)
{
  _DWORD *v2; // r9
  _DWORD *result; // rax

  v2 = *(_DWORD **)(a1 + 24);
  if ( v2 == (_DWORD *)(*(_QWORD *)(a1 + 16) + 8LL * *(unsigned int *)(a1 + 32)) )
  {
    result = *(_DWORD **)(a1 + 8);
    if ( result )
    {
      if ( !*result )
        *result = 130;
    }
  }
  else
  {
    *v2 = a2;
    result = *(_DWORD **)(a1 + 24);
    result[1] = 0;
    *(_QWORD *)(a1 + 24) += 8LL;
  }
  return result;
}

