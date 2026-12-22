// RVA 0x400210  size 99 B  kind function
// class -
// symbol sub_1E5DD000210  category unclassified
// body is Hex-Rays output, unmodified: 00400210.c
// RVA 0x400210  EA 0x1E5DD000210  size 99
// name sub_1E5DD000210
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD000210(__int64 a1)
{
  __int64 result; // rax

  if ( a1 )
  {
    if ( *(_QWORD *)(a1 + 120) )
    {
      sub_1E5DD000EF0();
      *(_QWORD *)(*(_QWORD *)(a1 + 120) + 232LL) = 0;
      *(_QWORD *)(*(_QWORD *)(a1 + 120) + 248LL) = 0;
      sub_1E5DCFF2670((void **)(a1 + 120));
    }
    result = sub_1E5DD036320(a1);
    *(_QWORD *)(a1 + 128) = 0;
  }
  return result;
}

