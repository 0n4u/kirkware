// RVA 0x66b70  size 7 B  kind function
// class -
// symbol ?End@Buffer@Bootil@LZMA@@QEAAXXZ  category unclassified
// body is Hex-Rays output, unmodified: 00066b70.c
// RVA 0x66B70  EA 0x1E5DCC66B70  size 7
// name ?End@Buffer@Bootil@LZMA@@QEAAXXZ
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall LZMA::Bootil::Buffer::End(LZMA::Bootil::Buffer *this)
{
  *((_DWORD *)this + 5) = *((_DWORD *)this + 6);
}

