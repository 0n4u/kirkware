// RVA 0x4d3720  size 45 B  kind function
// class -
// symbol sub_1E5DD0D3720  category unknown
// body is Hex-Rays output, unmodified: 004d3720.c
// RVA 0x4D3720  EA 0x1E5DD0D3720  size 45
// name sub_1E5DD0D3720
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall __noreturn sub_1E5DD0D3720(UINT uExitCode, char a2)
{
  HANDLE CurrentProcess; // rax

  if ( a2 )
  {
    CurrentProcess = GetCurrentProcess();
    TerminateProcess(CurrentProcess, uExitCode);
  }
  sub_1E5DD0D3750(uExitCode);
  ExitProcess(uExitCode);
}

