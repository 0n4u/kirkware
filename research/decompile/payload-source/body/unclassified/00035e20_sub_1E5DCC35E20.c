// RVA 0x35e20  size 79 B  kind function
// class -
// symbol sub_1E5DCC35E20  category unclassified
// body is Hex-Rays output, unmodified: 00035e20.c
// RVA 0x35E20  EA 0x1E5DCC35E20  size 79
// name sub_1E5DCC35E20
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void (__fastcall *__fastcall sub_1E5DCC35E20(__int64 a1))(__int64 a1)
{
  __int64 v1; // r8
  void (__fastcall *result)(__int64); // rax
  unsigned __int64 i; // rdx
  __int64 v4; // rdx

  v1 = a1;
  result = sub_1E5DCC2FDB0;
  for ( i = 0; i < 0x100; i = v4 + 1 )
    result = (void (__fastcall *)(__int64))sub_1E5DCC37DD0(v1 + (i << 8));
  return result;
}

