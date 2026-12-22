// RVA 0xfe4a0  size 52 B  kind function
// class -
// symbol sub_1E5DCCFE4A0  category unclassified
// body is Hex-Rays output, unmodified: 000fe4a0.c
// RVA 0xFE4A0  EA 0x1E5DCCFE4A0  size 52
// name sub_1E5DCCFE4A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCFE4A0(__int64 **a1)
{
  __int64 *v1; // rbx
  __int64 v2; // rcx
  __int64 result; // rax

  v1 = *a1;
  v2 = **a1;
  if ( *((_BYTE *)v1 + 16) )
  {
    result = sub_1E5DCD0BED0(*(_QWORD *)(v2 + 88), v2 + 40, v1 + 3, -1);
    *((_BYTE *)v1 + 16) = 0;
  }
  return result;
}

