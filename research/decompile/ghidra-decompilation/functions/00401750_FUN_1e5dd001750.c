/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd001750
 * RVA: 0x401750
 * Ghidra symbol: FUN_1e5dd001750
 * Signature: undefined FUN_1e5dd001750(void)
 */

void FUN_1e5dd001750(undefined8 param_1,longlong param_2)

{
  code *pcVar1;
  
  if (*(char *)(param_2 + 0x3d7) == '\0') {
    if (*(longlong *)(param_2 + 0x48) != 0) {
      FUN_1e5dd014580();
    }
    FUN_1e5dd0348d0(param_2);
    FUN_1e5dd033e50(param_2);
    if ((*(longlong *)(param_2 + 0x3e0) != 0) &&
       (pcVar1 = *(code **)(*(longlong *)(param_2 + 0x3e0) + 0x60), pcVar1 != (code *)0x0)) {
      (*pcVar1)(param_1,param_2,*(undefined1 *)(param_2 + 0x3d6));
    }
    FUN_1e5dcffddd0(param_1);
    *(undefined1 *)(param_2 + 0x3d7) = 1;
  }
  return;
}

