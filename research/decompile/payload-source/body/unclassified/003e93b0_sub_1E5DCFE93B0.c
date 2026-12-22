// RVA 0x3e93b0  size 85 B  kind function
// class -
// symbol sub_1E5DCFE93B0  category unclassified
// body is Hex-Rays output, unmodified: 003e93b0.c
// RVA 0x3E93B0  EA 0x1E5DCFE93B0  size 85
// name sub_1E5DCFE93B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void sub_1E5DCFE93B0(__int64 a1, const char *a2, ...)
{
  __int64 v2; // rax
  va_list va; // [rsp+40h] [rbp+18h] BYREF

  va_start(va, a2);
  if ( a1 )
  {
    if ( *(_BYTE *)(a1 + 2649) )
    {
      v2 = *(_QWORD *)(a1 + 4776);
      if ( (!v2 || *(int *)(v2 + 8) >= 1) && dword_1E5DD2F6E08 >= 1 )
        sub_1E5DCFE9530(a1, &off_1E5DD2F6E00, a2, (__int64 *)va);
    }
  }
}

