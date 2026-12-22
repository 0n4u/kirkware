// RVA 0x4e65f4  size 25 B  kind function
// class -
// symbol sub_1E5DD0E65F4  category crt-stl
// body is Hex-Rays output, unmodified: 004e65f4.c
// RVA 0x4E65F4  EA 0x1E5DD0E65F4  size 25
// name sub_1E5DD0E65F4
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char sub_1E5DD0E65F4()
{
  return BYTE1(NtCurrentTeb()->ProcessEnvironmentBlock->NtGlobalFlag) & 1;
}

