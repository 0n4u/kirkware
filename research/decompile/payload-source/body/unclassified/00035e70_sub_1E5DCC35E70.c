// RVA 0x35e70  size 80 B  kind function
// class -
// symbol sub_1E5DCC35E70  category unclassified
// body is Hex-Rays output, unmodified: 00035e70.c
// RVA 0x35E70  EA 0x1E5DCC35E70  size 80
// name sub_1E5DCC35E70
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void (__fastcall *__fastcall sub_1E5DCC35E70(__int64 a1))(__int64 a1)
{
  __int64 v1; // r8
  void (__fastcall *result)(__int64); // rax
  unsigned __int64 i; // rdx
  __int64 v4; // rdx

  v1 = a1;
  result = sub_1E5DCC2FE20;
  for ( i = 0; i < 0x4000; i = v4 + 1 )
    result = (void (__fastcall *)(__int64))sub_1E5DCC37ED0(v1 + 192 * i);
  return result;
}

