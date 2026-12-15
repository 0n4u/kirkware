// RVA 0x43e250  size 33 B  kind function
// class -
// symbol sub_1E5DD03E250  category unclassified
// body is Hex-Rays output, unmodified: 0043e250.c
// RVA 0x43E250  EA 0x1E5DD03E250  size 33
// name sub_1E5DD03E250
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD03E250(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 result; // rax

  result = 1;
  *a3 = *(_QWORD *)(*(_QWORD *)(a1 + 24) + 568LL);
  if ( *(_QWORD *)(a2 + 24) )
    return 0x10000;
  return result;
}

