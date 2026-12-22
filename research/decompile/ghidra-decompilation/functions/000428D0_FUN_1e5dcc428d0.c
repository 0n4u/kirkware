/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc428d0
 * RVA: 0x428D0
 * Ghidra symbol: FUN_1e5dcc428d0
 * Signature: undefined FUN_1e5dcc428d0(void)
 */

void FUN_1e5dcc428d0(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 local_10;
  
  local_28 = 0;
  uStack_20 = 0;
  local_18 = 0;
  local_10 = 0;
  lVar1 = -1;
  do {
    lVar1 = lVar1 + 1;
  } while (*(char *)(param_2 + lVar1) != '\0');
  FUN_1e5dcc0ca90(&local_28);
  FUN_1e5dcc45c00(param_1,&local_28);
  return;
}

