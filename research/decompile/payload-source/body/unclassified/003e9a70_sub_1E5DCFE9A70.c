// RVA 0x3e9a70  size 44 B  kind function
// class -
// symbol sub_1E5DCFE9A70  category unclassified
// body is Hex-Rays output, unmodified: 003e9a70.c
// RVA 0x3E9A70  EA 0x1E5DCFE9A70  size 44
// name sub_1E5DCFE9A70
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DCFE9A70(__int64 a1, __int64 a2, ...)
{
  va_list va; // [rsp+40h] [rbp+18h] BYREF

  va_start(va, a2);
  return sub_1E5DCFE9C10(a1, sub_1E5DCFEA650, a2, (__int64 *)va);
}

