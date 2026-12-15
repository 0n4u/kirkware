// RVA 0x4c2024  size 71 B  kind function
// class -
// symbol _invalid_parameter_noinfo_noreturn  category crt-stl  confidence CONFIRMED
// body is Hex-Rays output, unmodified: 004c2024.c
// RVA 0x4C2024  EA 0x1E5DD0C2024  size 71
// name _invalid_parameter_noinfo_noreturn
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __cdecl __noreturn invalid_parameter_noinfo_noreturn()
{
  HANDLE CurrentProcess; // rax

  if ( IsProcessorFeaturePresent(0x17u) )
    __fastfail(5u);
  sub_1E5DD0C1D08(2, 0xC0000417, 1u);
  CurrentProcess = GetCurrentProcess();
  TerminateProcess(CurrentProcess, 0xC0000417);
}

