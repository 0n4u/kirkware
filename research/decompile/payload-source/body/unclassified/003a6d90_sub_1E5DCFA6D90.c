// RVA 0x3a6d90  size 129 B  kind function
// class -
// symbol sub_1E5DCFA6D90  category unclassified
// body is Hex-Rays output, unmodified: 003a6d90.c
// RVA 0x3A6D90  EA 0x1E5DCFA6D90  size 129
// name sub_1E5DCFA6D90
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFA6D90(const void *a1, int a2, __int64 *a3)
{
  __int64 v3; // rbx
  void *v6; // rcx
  __int64 result; // rax
  unsigned int v8; // [rsp+30h] [rbp+8h] BYREF

  v8 = 0;
  v3 = (unsigned int)(a2 - (_DWORD)a1);
  if ( a3[12] )
    return 0;
  v6 = (void *)sub_1E5DCF7CD20(*a3, (int)v3 + 1, (int *)&v8);
  a3[12] = (__int64)v6;
  result = v8;
  if ( !v8 )
  {
    memmove(v6, a1, (unsigned int)v3);
    *(_BYTE *)(v3 + a3[12]) = 0;
    return v8;
  }
  return result;
}

