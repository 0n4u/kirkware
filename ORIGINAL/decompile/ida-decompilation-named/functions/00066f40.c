// RVA 0x66F40  EA 0x1E5DCC66F40  size 7
// name ?Clear@Buffer@Bootil@LZMA@@UEAAXXZ
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall LZMA::Bootil::Buffer::Clear(LZMA::Bootil::Buffer *this)
{
  *(_QWORD *)((char *)this + 20) = 0;
}

