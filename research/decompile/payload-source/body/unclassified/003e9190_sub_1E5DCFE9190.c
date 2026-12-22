// RVA 0x3e9190  size 69 B  kind function
// class -
// symbol sub_1E5DCFE9190  category unclassified
// body is Hex-Rays output, unmodified: 003e9190.c
// RVA 0x3E9190  EA 0x1E5DCFE9190  size 69
// name sub_1E5DCFE9190
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DCFE9190(__int64 a1, const char *a2, ...)
{
  __int64 v3; // rdx
  __int64 result; // rax
  va_list va; // [rsp+40h] [rbp+18h] BYREF

  va_start(va, a2);
  if ( a1 )
  {
    if ( *(_BYTE *)(a1 + 2649) )
    {
      v3 = *(_QWORD *)(a1 + 4776);
      if ( !v3 || *(int *)(v3 + 8) >= 1 )
        return sub_1E5DCFE9530(a1, v3, a2, (__int64 *)va);
    }
  }
  return result;
}

