// RVA 0x3e1940  size 91 B  kind function
// class -
// symbol sub_1E5DCFE1940  category unclassified
// body is Hex-Rays output, unmodified: 003e1940.c
// RVA 0x3E1940  EA 0x1E5DCFE1940  size 91
// name sub_1E5DCFE1940
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFE1940(__int64 a1)
{
  __int64 v1; // rbx
  __int64 i; // rbx
  __int64 result; // rax

  if ( a1 )
  {
    if ( *(_QWORD *)(a1 + 432) == 268435457 )
      *(_QWORD *)(a1 + 432) = 1;
    if ( *(_DWORD *)(a1 + 16) == 4 )
    {
      v1 = *(_QWORD *)(a1 + 56);
      if ( v1 )
      {
        for ( i = *(_QWORD *)(v1 + 8); i; i = *(_QWORD *)(i + 8) )
          result = sub_1E5DCFE1940(i);
      }
    }
  }
  return result;
}

