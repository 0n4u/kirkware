/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0144d0
 * RVA: 0x4144D0
 * Ghidra symbol: FUN_1e5dd0144d0
 * Signature: undefined FUN_1e5dd0144d0(void)
 */

undefined4 FUN_1e5dd0144d0(longlong param_1,longlong *param_2)

{
  undefined4 uVar1;
  
  if (*(char *)(*(longlong *)(param_1 + 0x18) + 0x3d1) == '\0') {
    uVar1 = FUN_1e5dcffdfd0();
  }
  else {
    uVar1 = FUN_1e5dd008330();
  }
  if (*param_2 != 0) {
    FUN_1e5dd014860(param_1);
  }
  return uVar1;
}

