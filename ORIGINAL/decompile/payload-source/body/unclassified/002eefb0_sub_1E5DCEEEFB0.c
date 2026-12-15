// RVA 0x2eefb0  size 94 B  kind function
// class -
// symbol sub_1E5DCEEEFB0  category unclassified
// body is Hex-Rays output, unmodified: 002eefb0.c
// RVA 0x2EEFB0  EA 0x1E5DCEEEFB0  size 94
// name sub_1E5DCEEEFB0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCEEEFB0(__int64 *a1)
{
  __int64 v1; // rbp
  __int64 *v3; // rbx
  __int64 *i; // rdi
  __int64 result; // rax

  v1 = *a1;
  if ( *a1 )
  {
    v3 = (__int64 *)a1[3];
    for ( i = *(__int64 **)(v1 + 8); v3 != i; v3 += 3 )
      sub_1E5DCC2A450(v3);
    result = a1[1];
    *(_QWORD *)(v1 + 8) = result;
  }
  return result;
}

