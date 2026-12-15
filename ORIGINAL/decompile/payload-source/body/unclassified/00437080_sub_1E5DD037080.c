// RVA 0x437080  size 60 B  kind function
// class -
// symbol sub_1E5DD037080  category unclassified
// body is Hex-Rays output, unmodified: 00437080.c
// RVA 0x437080  EA 0x1E5DD037080  size 60
// name sub_1E5DD037080
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD037080(LPCWSTR lpModuleName)
{
  __int64 v1; // rbx
  __int64 result; // rax

  v1 = 0;
  result = sub_1E5DD0C5A18(nullptr, 0, lpModuleName, 0, 0);
  if ( result )
  {
    if ( result != -1 )
      return result;
    return v1;
  }
  return result;
}

