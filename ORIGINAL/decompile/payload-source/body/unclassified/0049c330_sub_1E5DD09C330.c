// RVA 0x49c330  size 90 B  kind function
// class -
// symbol sub_1E5DD09C330  category unclassified
// body is Hex-Rays output, unmodified: 0049c330.c
// RVA 0x49C330  EA 0x1E5DD09C330  size 90
// name sub_1E5DD09C330
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD09C330(__int64 a1, __int64 a2, __int64 a3, __int64 (__fastcall *a4)(__int64))
{
  __int64 i; // rbx
  __int64 result; // rax

  for ( i = 0; i != a3; ++i )
  {
    a1 -= a2;
    result = a4(a1);
  }
  return result;
}

