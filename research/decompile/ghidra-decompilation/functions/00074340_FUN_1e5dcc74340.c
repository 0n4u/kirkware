/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc74340
 * RVA: 0x74340
 * Ghidra symbol: FUN_1e5dcc74340
 * Signature: undefined FUN_1e5dcc74340(void)
 */

undefined8 FUN_1e5dcc74340(undefined8 param_1)

{
  code *pcVar1;
  undefined4 uVar2;
  
  pcVar1 = DAT_1e5dd3ea598;
  uVar2 = (*DAT_1e5dd3ea3d0)(param_1,1);
  (*pcVar1)(param_1,uVar2);
  return 1;
}

