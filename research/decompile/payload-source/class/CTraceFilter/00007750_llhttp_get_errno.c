// RVA 0x7750  size 4 B  kind method
// class CTraceFilter  vtable slot 1
// symbol llhttp_get_errno  category unclassified
// body is Hex-Rays output, unmodified: 00007750.c
// RVA 0x7750  EA 0x1E5DCC07750  size 4
// name llhttp_get_errno
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

// Alternative name is '?GetWritten@Buffer@Bootil@LZMA@@QEBAIXZ'
__int64 __fastcall llhttp_get_errno(__int64 a1)
{
  return *(unsigned int *)(a1 + 24);
}

