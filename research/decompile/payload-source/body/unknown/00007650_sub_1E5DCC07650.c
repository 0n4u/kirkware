// RVA 0x7650  size 30 B  kind function
// class -
// symbol sub_1E5DCC07650  category unknown
// body is Hex-Rays output, unmodified: 00007650.c
// RVA 0x7650  EA 0x1E5DCC07650  size 30
// name sub_1E5DCC07650
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC07650(__int64 a1)
{
  __int64 v1; // rax

  v1 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 32LL))(a1);
  return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 64LL))(v1);
}

