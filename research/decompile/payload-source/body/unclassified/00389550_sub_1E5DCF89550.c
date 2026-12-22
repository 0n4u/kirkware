// RVA 0x389550  size 244 B  kind function
// class -
// symbol sub_1E5DCF89550  category unclassified
// body is Hex-Rays output, unmodified: 00389550.c
// RVA 0x389550  EA 0x1E5DCF89550  size 244
// name sub_1E5DCF89550
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF89550(__int64 a1, __int64 a2)
{
  __int64 v2; // rbp
  unsigned int i; // esi
  __int64 v5; // rdi
  __int64 result; // rax
  unsigned int j; // esi
  __int64 v8; // rdi

  v2 = *(_QWORD *)(a1 + 152);
  if ( *(_QWORD *)(a2 + 8) )
  {
    for ( i = 0; i < *(_DWORD *)a2; *(_QWORD *)(*(_QWORD *)(a2 + 8) + v5 + 16) = 0 )
    {
      v5 = 32LL * i;
      sub_1E5DCF7CD10(v2, *(_QWORD *)(*(_QWORD *)(a2 + 8) + v5 + 8));
      *(_QWORD *)(*(_QWORD *)(a2 + 8) + v5 + 8) = 0;
      sub_1E5DCF7CD10(v2, *(_QWORD *)(*(_QWORD *)(a2 + 8) + v5 + 16));
      ++i;
    }
    result = sub_1E5DCF7CD10(v2, *(_QWORD *)(a2 + 8));
    *(_QWORD *)(a2 + 8) = 0;
  }
  if ( *(_QWORD *)(a2 + 24) )
  {
    for ( j = 0; j < *(_DWORD *)(a2 + 20); *(_QWORD *)(v8 + *(_QWORD *)(a2 + 24)) = 0 )
    {
      v8 = 8LL * j;
      sub_1E5DCF7CD10(v2, *(_QWORD *)(*(_QWORD *)(a2 + 24) + v8));
      ++j;
    }
    result = sub_1E5DCF7CD10(v2, *(_QWORD *)(a2 + 24));
    *(_QWORD *)(a2 + 24) = 0;
  }
  return result;
}

