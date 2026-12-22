/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0d3720
 * RVA: 0x4D3720
 * Ghidra symbol: FUN_1e5dd0d3720
 * Signature: noreturn undefined FUN_1e5dd0d3720(void)
 */

void FUN_1e5dd0d3720(UINT param_1,char param_2)

{
  HANDLE hProcess;
  
  if (param_2 != '\0') {
    hProcess = GetCurrentProcess();
    TerminateProcess(hProcess,param_1);
  }
  FUN_1e5dd0d3750(param_1);
                    /* WARNING: Subroutine does not return */
  ExitProcess(param_1);
}

