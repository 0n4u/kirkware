// RVA 0x49c38c  size 112 B  kind function
// class -
// symbol sub_1E5DD09C38C  category unclassified
// body is Hex-Rays output, unmodified: 0049c38c.c
// RVA 0x49C38C  EA 0x1E5DD09C38C  size 112
// name sub_1E5DD09C38C
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_UNKNOWN **__fastcall sub_1E5DD09C38C(__int64 a1, __int64 a2, __int64 a3)
{
  _UNKNOWN **result; // rax
  __int64 i; // rbx
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h] BYREF

  result = &retaddr;
  for ( i = 0; i != a3; ++i )
  {
    result = (_UNKNOWN **)_guard_dispatch_icall_fptr();
    a1 += a2;
  }
  return result;
}

