// RVA 0x41e950  size 86 B  kind function
// class -
// symbol sub_1E5DD01E950  category unclassified
// body is Hex-Rays output, unmodified: 0041e950.c
// RVA 0x41E950  EA 0x1E5DD01E950  size 86
// name sub_1E5DD01E950
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD01E950(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax
  __int64 v4; // rbx
  unsigned __int8 v5; // di

  result = 0;
  v4 = a2 + 1688;
  v5 = a3;
  if ( *(_DWORD *)(a2 + 1888) )
  {
    do
    {
      if ( (_DWORD)result )
        break;
      LOBYTE(a3) = 1;
      result = sub_1E5DD03E790(a1, v4, a3, v5);
    }
    while ( *(_DWORD *)(v4 + 200) );
  }
  return result;
}

