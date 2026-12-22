/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc55850
 * RVA: 0x55850
 * Ghidra symbol: FUN_1e5dcc55850
 * Signature: undefined FUN_1e5dcc55850(void)
 */

void FUN_1e5dcc55850(undefined8 param_1,undefined8 param_2)

{
  code *pcVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  pcVar1 = DAT_1e5dd3ea558;
  uVar2 = FUN_1e5dcc0f3b0(param_2);
  uVar3 = FUN_1e5dcc0f3c0(param_2);
  (*pcVar1)(param_1,uVar3,uVar2);
  thunk_FUN_1e5dcc10ce0(param_2);
  return;
}

