// RVA 0x4e6610  size 24 B  kind function
// class -
// symbol sub_1E5DD0E6610  category crt-stl
// body is Hex-Rays output, unmodified: 004e6610.c
// RVA 0x4E6610  EA 0x1E5DD0E6610  size 24
// name sub_1E5DD0E6610
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DD0E6610()
{
  return NtCurrentTeb()->ProcessEnvironmentBlock->ProcessParameters->Flags >> 31;
}

