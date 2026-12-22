// RVA 0x49bd30  size 142 B  kind function
// class -
// symbol sub_1E5DD09BD30  category unclassified
// body is Hex-Rays output, unmodified: 0049bd30.c
// RVA 0x49BD30  EA 0x1E5DD09BD30  size 142
// name sub_1E5DD09BD30
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD09BD30(__int64 a1)
{
  int v1; // r9d
  __int64 result; // rax
  unsigned int v3; // r9d
  unsigned int i; // r8d
  _DWORD *v5; // r10
  unsigned int j; // r8d
  _DWORD *v7; // r10

  v1 = *(_DWORD *)(a1 + 84);
  result = (unsigned int)(*(_DWORD *)(a1 + 80) + 1);
  *(_DWORD *)(a1 + 80) = result;
  if ( (_DWORD)result == v1 )
    *(_DWORD *)(a1 + 80) = 0;
  ++*(_DWORD *)(a1 + 24);
  if ( *(_DWORD *)(a1 + 20) + *(_DWORD *)(a1 + 24) == -1 )
  {
    v3 = ~v1;
    for ( i = 0; i < *(_DWORD *)(a1 + 108); ++i )
    {
      v5 = (_DWORD *)(*(_QWORD *)(a1 + 64) + 4LL * i);
      result = (unsigned int)*v5;
      if ( (unsigned int)result > v3 )
      {
        result = (unsigned int)result - v3;
        *v5 = result;
      }
      else
      {
        *v5 = 0;
      }
    }
    for ( j = 0; j < *(_DWORD *)(a1 + 112); ++j )
    {
      v7 = (_DWORD *)(*(_QWORD *)(a1 + 72) + 4LL * j);
      result = (unsigned int)*v7;
      if ( (unsigned int)result > v3 )
      {
        result = (unsigned int)result - v3;
        *v7 = result;
      }
      else
      {
        *v7 = 0;
      }
    }
    *(_DWORD *)(a1 + 20) -= v3;
  }
  return result;
}

