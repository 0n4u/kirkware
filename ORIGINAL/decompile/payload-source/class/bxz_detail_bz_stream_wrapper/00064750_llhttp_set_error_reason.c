// RVA 0x64750  size 5 B  kind method
// class bxz::detail::bz_stream_wrapper  vtable slot 11
// symbol llhttp_set_error_reason  category unclassified
// body is Hex-Rays output, unmodified: 00064750.c
// RVA 0x64750  EA 0x1E5DCC64750  size 5
// name llhttp_set_error_reason
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall llhttp_set_error_reason(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a1 + 32) = a2;
}

