// RVA 0x44de70  size 72 B  kind function
// class -
// symbol sub_1E5DD04DE70  category unclassified
// body is Hex-Rays output, unmodified: 0044de70.c
// RVA 0x44DE70  EA 0x1E5DD04DE70  size 72
// name sub_1E5DD04DE70
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD04DE70(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  __int64 (*v4)(void); // rax

  if ( !a1 )
    return 0;
  if ( !a2
    || ((v4 = *(__int64 (**)(void))(a1 + 1040)) == nullptr ? (result = sub_1E5DD0CB000(a2)) : (result = v4()), !result) )
  {
    sub_1E5DD044CD0(a1, "Out of memory");
  }
  return result;
}

