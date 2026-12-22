// RVA 0x66e20  size 63 B  kind function
// class -
// symbol ?SetExternalBuffer@Buffer@Bootil@LZMA@@QEAAXPEAXH@Z  category unclassified
// body is Hex-Rays output, unmodified: 00066e20.c
// RVA 0x66E20  EA 0x1E5DCC66E20  size 63
// name ?SetExternalBuffer@Buffer@Bootil@LZMA@@QEAAXPEAXH@Z
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall LZMA::Bootil::Buffer::SetExternalBuffer(LZMA::Bootil::Buffer *this, void *a2, int a3)
{
  (*(void (__fastcall **)(LZMA::Bootil::Buffer *))(*(_QWORD *)this + 8LL))(this);
  *((_QWORD *)this + 1) = a2;
  *((_DWORD *)this + 4) = a3;
  *((_DWORD *)this + 6) = a3;
  *((_DWORD *)this + 5) = 0;
}

