/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0c58e8
 * RVA: 0x4C58E8
 * Ghidra symbol: FUN_1e5dd0c58e8
 * Signature: undefined FUN_1e5dd0c58e8(void)
 */

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */

void FUN_1e5dd0c58e8(undefined8 *param_1)

{
  DWORD dwExitCode;
  int iVar1;
  undefined4 uVar2;
  longlong lVar3;
  
  if (param_1 == (undefined8 *)0x0) {
    dwExitCode = GetLastError();
                    /* WARNING: Subroutine does not return */
    ExitThread(dwExitCode);
  }
  lVar3 = FUN_1e5dd0de8b8();
  *(undefined8 **)(lVar3 + 0x3c0) = param_1;
  iVar1 = FUN_1e5dd0e317c();
  if (iVar1 == 2) {
    iVar1 = FUN_1e5dd0e2e14(1);
    *(bool *)(param_1 + 4) = iVar1 == 0;
  }
  uVar2 = (*(code *)*param_1)(param_1[1]);
  uVar2 = FUN_1e5dd0c5af8(uVar2);
  FUN_1e5dd0d37cc(uVar2);
  return;
}

