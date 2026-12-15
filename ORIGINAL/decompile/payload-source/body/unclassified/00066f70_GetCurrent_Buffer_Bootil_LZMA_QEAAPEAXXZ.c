// RVA 0x66f70  size 8 B  kind function
// class -
// symbol ?GetCurrent@Buffer@Bootil@LZMA@@QEAAPEAXXZ  category unclassified
// body is Hex-Rays output, unmodified: 00066f70.c
// RVA 0x66F70  EA 0x1E5DCC66F70  size 8
// name ?GetCurrent@Buffer@Bootil@LZMA@@QEAAPEAXXZ
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void *__fastcall LZMA::Bootil::Buffer::GetCurrent(LZMA::Bootil::Buffer *this)
{
  return (void *)(*((_QWORD *)this + 1) + *((unsigned int *)this + 5));
}

