// RVA 0x3a32f0  size 208 B  kind function
// class -
// symbol sub_1E5DCFA32F0  category unclassified
// body is Hex-Rays output, unmodified: 003a32f0.c
// RVA 0x3A32F0  EA 0x1E5DCFA32F0  size 208
// name sub_1E5DCFA32F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFA32F0(__int64 a1, __int64 a2)
{
  unsigned int i; // esi
  __int64 v5; // rdi
  unsigned int j; // esi
  __int64 v7; // rdi
  __int64 result; // rax

  if ( *(_QWORD *)(a1 + 24) )
  {
    for ( i = 0; i < *(_DWORD *)(a1 + 20); *(_QWORD *)(v5 + *(_QWORD *)(a1 + 24)) = 0 )
    {
      v5 = 8LL * i;
      sub_1E5DCF7CD10(a2, *(_QWORD *)(v5 + *(_QWORD *)(a1 + 24)));
      ++i;
    }
  }
  sub_1E5DCF7CD10(a2, *(_QWORD *)(a1 + 24));
  *(_QWORD *)(a1 + 24) = 0;
  if ( *(_QWORD *)(a1 + 8) )
  {
    for ( j = 0; j < *(_DWORD *)a1; *(_QWORD *)(*(_QWORD *)(a1 + 8) + 8 * v7 + 8) = 0 )
    {
      v7 = 2LL * j;
      sub_1E5DCF7CD10(a2, *(_QWORD *)(*(_QWORD *)(a1 + 8) + 16LL * j++ + 8));
    }
  }
  result = sub_1E5DCF7CD10(a2, *(_QWORD *)(a1 + 8));
  *(_QWORD *)(a1 + 8) = 0;
  return result;
}

