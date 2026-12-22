// RVA 0x507710  size 62 B  kind function
// class -
// symbol sub_1E5DD107710  category unclassified
// body is Hex-Rays output, unmodified: 00507710.c
// RVA 0x507710  EA 0x1E5DD107710  size 62
// name sub_1E5DD107710
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD107710(__int64 a1)
{
  void *v2; // rcx
  __int64 result; // rax

  if ( a1 )
  {
    v2 = *(void **)a1;
    if ( v2 )
      sub_1E5DD1016D0(v2, 8LL * *(unsigned __int16 *)(a1 + 10));
    *(_QWORD *)a1 = 0;
    *(_DWORD *)(a1 + 8) = 1;
    return 0;
  }
  return result;
}

