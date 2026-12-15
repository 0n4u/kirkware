// RVA 0x3dfe10  size 107 B  kind function
// class -
// symbol sub_1E5DCFDFE10  category unclassified
// body is Hex-Rays output, unmodified: 003dfe10.c
// RVA 0x3DFE10  EA 0x1E5DCFDFE10  size 107
// name sub_1E5DCFDFE10
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DCFDFE10(__int64 *a1, __int64 a2, ...)
{
  __int64 v3; // rbx
  __int64 v4; // rax
  void *v5; // rdi
  __int64 v6; // rax
  __int64 result; // rax
  va_list va; // [rsp+60h] [rbp+18h] BYREF

  va_start(va, a2);
  v3 = 0;
  v4 = sub_1E5DCFE9B10(a2, (__int64 *)va);
  v5 = (void *)v4;
  if ( v4 )
  {
    v6 = sub_1E5DCFE1EF0(*a1, v4);
    v3 = v6;
    if ( v6 )
      *a1 = v6;
    else
      off_1E5DD2F6DA0(v5);
  }
  result = 27;
  if ( v3 )
    return 0;
  return result;
}

