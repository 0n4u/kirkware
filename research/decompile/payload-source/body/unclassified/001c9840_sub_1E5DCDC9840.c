// RVA 0x1c9840  size 98 B  kind function
// class -
// symbol sub_1E5DCDC9840  category unclassified
// body is Hex-Rays output, unmodified: 001c9840.c
// RVA 0x1C9840  EA 0x1E5DCDC9840  size 98
// name sub_1E5DCDC9840
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCDC9840(__int64 a1, int a2)
{
  __int64 v2; // rbx
  __int64 i; // rdi
  __int64 result; // rax

  v2 = *(_QWORD *)(a1 + 24416);
  for ( i = v2 + 32LL * *(int *)(a1 + 24408); v2 != i; v2 += 32 )
  {
    if ( *(_DWORD *)(v2 + 4) == a2 )
      result = (*(__int64 (__fastcall **)(__int64, __int64))(v2 + 16))(a1, v2);
  }
  return result;
}

