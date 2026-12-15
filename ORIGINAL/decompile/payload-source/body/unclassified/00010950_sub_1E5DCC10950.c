// RVA 0x10950  size 57 B  kind function
// class -
// symbol sub_1E5DCC10950  category unclassified
// body is Hex-Rays output, unmodified: 00010950.c
// RVA 0x10950  EA 0x1E5DCC10950  size 57
// name sub_1E5DCC10950
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC10950(__int64 a1)
{
  __int64 v2; // rcx
  __int64 result; // rax
  void *v4; // rcx

  v2 = *(_QWORD *)(a1 + 8);
  if ( v2 )
    result = std::string::_Tidy_deallocate(v2 + 24);
  v4 = *(void **)(a1 + 8);
  if ( v4 )
    return operator_delete(v4);
  return result;
}

