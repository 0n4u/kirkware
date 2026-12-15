// RVA 0x645b0  size 15 B  kind method
// class bxz::lzmaException  vtable slot 1
// symbol bxz::bzException::vfunc1  category unclassified
// body is Hex-Rays output, unmodified: 000645b0.c
// RVA 0x645B0  EA 0x1E5DCC645B0  size 15
// name bxz::bzException::vfunc1
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall bxz::bzException::vfunc1(__int64 a1)
{
  __int64 result; // rax

  result = a1 + 24;
  if ( *(_QWORD *)(a1 + 48) > 0xFu )
    return *(_QWORD *)result;
  return result;
}

