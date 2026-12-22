// RVA 0x1f4330  size 60 B  kind function
// class -
// symbol sub_1E5DCDF4330  category unclassified
// body is Hex-Rays output, unmodified: 001f4330.c
// RVA 0x1F4330  EA 0x1E5DCDF4330  size 60
// name sub_1E5DCDF4330
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCDF4330(__int64 *a1)
{
  __int64 v1; // rdi
  __int64 i; // rbx
  __int64 result; // rax

  v1 = a1[1];
  for ( i = *a1; i != v1; i += 80 )
  {
    sub_1E5DCC0E9C0(i + 40);
    result = sub_1E5DCC0EC70((LPVOID *)(i + 24));
  }
  return result;
}

