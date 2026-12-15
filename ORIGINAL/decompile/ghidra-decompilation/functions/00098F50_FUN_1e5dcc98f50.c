/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc98f50
 * RVA: 0x98F50
 * Ghidra symbol: FUN_1e5dcc98f50
 * Signature: undefined FUN_1e5dcc98f50(void)
 */

void FUN_1e5dcc98f50(undefined8 param_1,undefined4 param_2,undefined4 param_3)

{
  code *pcVar1;
  undefined4 uVar2;
  
  (*DAT_1e5dd3ea168)(param_1,param_3);
  (*DAT_1e5dd3ea458)(param_1);
  pcVar1 = DAT_1e5dd3ea498;
  uVar2 = FUN_1e5dcc526d0(param_2);
  (*pcVar1)(param_1,uVar2);
  return;
}

