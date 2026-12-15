// RVA 0x66e60  size 94 B  kind function
// class -
// symbol ?Write@Buffer@Bootil@LZMA@@QEAAXPEBXI@Z  category unclassified
// body is Hex-Rays output, unmodified: 00066e60.c
// RVA 0x66E60  EA 0x1E5DCC66E60  size 94
// name ?Write@Buffer@Bootil@LZMA@@QEAAXPEBXI@Z
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall LZMA::Bootil::Buffer::Write(LZMA::Bootil::Buffer *this, const void *a2, unsigned int a3)
{
  unsigned int v6; // eax

  if ( a3
    && (*(unsigned __int8 (__fastcall **)(LZMA::Bootil::Buffer *, _QWORD))(*(_QWORD *)this + 16LL))(
         this,
         a3 + *((_DWORD *)this + 5)) )
  {
    memmove((void *)(*((_QWORD *)this + 1) + *((unsigned int *)this + 5)), a2, a3);
    v6 = *((_DWORD *)this + 6);
    *((_DWORD *)this + 5) += a3;
    if ( v6 <= *((_DWORD *)this + 5) )
      v6 = *((_DWORD *)this + 5);
    *((_DWORD *)this + 6) = v6;
  }
}

