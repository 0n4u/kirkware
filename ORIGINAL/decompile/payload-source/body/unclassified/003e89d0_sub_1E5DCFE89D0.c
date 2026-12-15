// RVA 0x3e89d0  size 36 B  kind function
// class -
// symbol sub_1E5DCFE89D0  category unclassified
// body is Hex-Rays output, unmodified: 003e89d0.c
// RVA 0x3E89D0  EA 0x1E5DCFE89D0  size 36
// name sub_1E5DCFE89D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFE89D0(_QWORD *a1)
{
  _QWORD *v1; // rcx
  __int64 result; // rax
  __int64 v3; // rdx

  v1 = (_QWORD *)*a1;
  for ( result = 0; v1; result += v3 )
  {
    v3 = v1[3] - v1[2];
    v1 = (_QWORD *)*v1;
  }
  return result;
}

