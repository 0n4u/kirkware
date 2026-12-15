// RVA 0x64700  size 4 B  kind method
// class bxz::detail::bz_stream_wrapper  vtable slot 6
// symbol ?GetSize@Buffer@Bootil@LZMA@@QEBAIXZ  category crt-stl
// body is Hex-Rays output, unmodified: 00064700.c
// RVA 0x64700  EA 0x1E5DCC64700  size 4
// name ?GetSize@Buffer@Bootil@LZMA@@QEBAIXZ
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall LZMA::Bootil::Buffer::GetSize(LZMA::Bootil::Buffer *this)
{
  return *((unsigned int *)this + 4);
}

