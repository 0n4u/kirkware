// RVA 0x66f60  size 7 B  kind function
// class -
// symbol ?GetBase@Buffer@Bootil@LZMA@@QEBAPEAXI@Z  category unclassified
// body is Hex-Rays output, unmodified: 00066f60.c
// RVA 0x66F60  EA 0x1E5DCC66F60  size 7
// name ?GetBase@Buffer@Bootil@LZMA@@QEBAPEAXI@Z
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void *__fastcall LZMA::Bootil::Buffer::GetBase(LZMA::Bootil::Buffer *this, unsigned int a2)
{
  return (void *)(*((_QWORD *)this + 1) + a2);
}

