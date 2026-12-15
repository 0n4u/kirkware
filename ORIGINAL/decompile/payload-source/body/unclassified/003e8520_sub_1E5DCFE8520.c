// RVA 0x3e8520  size 61 B  kind function
// class -
// symbol sub_1E5DCFE8520  category unclassified
// body is Hex-Rays output, unmodified: 003e8520.c
// RVA 0x3E8520  EA 0x1E5DCFE8520  size 61
// name sub_1E5DCFE8520
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DCFE8520(__int64 a1, __int64 a2, ...)
{
  __int64 result; // rax
  int v3; // ecx
  va_list va; // [rsp+40h] [rbp+18h] BYREF

  va_start(va, a2);
  result = sub_1E5DCFE9910(a1, a2, (__int64 *)va);
  v3 = result;
  if ( (_DWORD)result )
  {
    result = 27;
    if ( v3 == 2 )
      return 100;
  }
  return result;
}

