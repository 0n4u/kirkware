// RVA 0x66be0  size 30 B  kind function
// class -
// symbol ??4Buffer@Bootil@LZMA@@QEAAAEAV012@AEBV012@@Z  category unclassified
// body is Hex-Rays output, unmodified: 00066be0.c
// RVA 0x66BE0  EA 0x1E5DCC66BE0  size 30
// name ??4Buffer@Bootil@LZMA@@QEAAAEAV012@AEBV012@@Z
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

// Alternative name is '??4AutoBuffer@Bootil@LZMA@@QEAAAEAV012@AEBV012@@Z'
__int64 __fastcall LZMA::Bootil::Buffer::operator=(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a1 + 8) = *(_QWORD *)(a2 + 8);
  *(_DWORD *)(a1 + 16) = *(_DWORD *)(a2 + 16);
  *(_DWORD *)(a1 + 20) = *(_DWORD *)(a2 + 20);
  *(_DWORD *)(a1 + 24) = *(_DWORD *)(a2 + 24);
  return a1;
}

