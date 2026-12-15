// RVA 0x363470  size 62 B  kind function
// class -
// symbol sub_1E5DCF63470  category unclassified
// body is Hex-Rays output, unmodified: 00363470.c
// RVA 0x363470  EA 0x1E5DCF63470  size 62
// name sub_1E5DCF63470
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF63470(__int64 a1)
{
  void **v1; // rdx
  unsigned __int64 v2; // rcx
  void *v3; // rdi
  __int64 result; // rax

  v1 = (void **)a1;
  v2 = *(_QWORD *)(a1 + 16);
  if ( v2 )
  {
    v3 = v1;
    if ( (unsigned __int64)v1[3] > 0xF )
      v3 = *v1;
    result = 0;
    memset(v3, 0, v2);
    v1[2] = nullptr;
    if ( (unsigned __int64)v1[3] > 0xF )
      v1 = (void **)*v1;
    *(_BYTE *)v1 = 0;
  }
  return result;
}

