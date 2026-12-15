// RVA 0x4d85a0  size 51 B  kind function
// class -
// symbol sub_1E5DD0D85A0  category crt-stl
// body is Hex-Rays output, unmodified: 004d85a0.c
// RVA 0x4D85A0  EA 0x1E5DD0D85A0  size 51
// name sub_1E5DD0D85A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned int (__fastcall *__fastcall sub_1E5DD0D85A0(__int64 a1))(__int64)
{
  unsigned int (__fastcall *result)(__int64); // rax
  unsigned int v3; // ebx

  result = (unsigned int (__fastcall *)(__int64))sub_1E5DD0D85F0();
  v3 = 0;
  if ( result )
  {
    LOBYTE(v3) = result(a1) != 0;
    return (unsigned int (__fastcall *)(__int64))v3;
  }
  return result;
}

