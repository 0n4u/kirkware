/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccedaa0
 * RVA: 0xEDAA0
 * Ghidra symbol: FUN_1e5dccedaa0
 * Signature: undefined FUN_1e5dccedaa0(void)
 */

undefined8 FUN_1e5dccedaa0(undefined8 param_1)

{
  code *pcVar1;
  undefined1 uVar2;
  undefined8 uVar3;
  undefined1 local_28 [40];
  
  uVar3 = FUN_1e5dcc0ca20(local_28,"socket");
  uVar3 = FUN_1e5dcc580a0(param_1,1,uVar3);
  pcVar1 = DAT_1e5dd3ea598;
  uVar2 = FUN_1e5dcce8420(uVar3);
  (*pcVar1)(param_1,uVar2);
  return 1;
}

