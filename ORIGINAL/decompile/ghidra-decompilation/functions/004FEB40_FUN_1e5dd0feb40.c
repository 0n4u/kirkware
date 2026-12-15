/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0feb40
 * RVA: 0x4FEB40
 * Ghidra symbol: FUN_1e5dd0feb40
 * Signature: undefined FUN_1e5dd0feb40(void)
 */

void FUN_1e5dd0feb40(longlong *param_1)

{
  code *pcVar1;
  
  if (param_1 != (longlong *)0x0) {
    if ((*param_1 != 0) && (pcVar1 = *(code **)(*param_1 + 0x50), pcVar1 != (code *)0x0)) {
      (*pcVar1)(param_1[1]);
    }
    FUN_1e5dd1016b0(param_1,0x10);
  }
  return;
}

