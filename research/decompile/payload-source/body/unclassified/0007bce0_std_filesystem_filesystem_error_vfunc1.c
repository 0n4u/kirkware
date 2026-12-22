// RVA 0x7bce0  size 15 B  kind function
// class -
// symbol std::filesystem::filesystem_error::vfunc1  category unclassified
// body is Hex-Rays output, unmodified: 0007bce0.c
// RVA 0x7BCE0  EA 0x1E5DCC7BCE0  size 15
// name std::filesystem::filesystem_error::vfunc1
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall std::filesystem::filesystem_error::vfunc1(__int64 a1)
{
  __int64 result; // rax

  result = a1 + 104;
  if ( *(_QWORD *)(a1 + 128) > 0xFu )
    return *(_QWORD *)result;
  return result;
}

