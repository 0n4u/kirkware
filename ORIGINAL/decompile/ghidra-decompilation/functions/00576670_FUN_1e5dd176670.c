/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd176670
 * RVA: 0x576670
 * Ghidra symbol: FUN_1e5dd176670
 * Signature: undefined FUN_1e5dd176670(void)
 */

undefined8 FUN_1e5dd176670(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  
  lVar1 = **(longlong **)(param_2 + 0x60);
  *(longlong *)(param_2 + 0x20) = lVar1;
  *(undefined2 *)(param_2 + 0x28) = 0x3f3;
  FUN_1e5dcd0ea60(param_1,param_2,param_2 + 0x20);
  if (*(char *)(lVar1 + 0x3d2) != '\0') {
    *(undefined1 *)(lVar1 + 0x3d2) = 0;
    *(longlong *)(param_2 + 0x60) = lVar1;
    FUN_1e5dcd0ef20();
    *(longlong *)(param_2 + 0x60) = lVar1;
    FUN_1e5dcd0ef60();
  }
  return 0;
}

