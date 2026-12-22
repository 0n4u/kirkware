/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc9cc90
 * RVA: 0x9CC90
 * Ghidra symbol: FUN_1e5dcc9cc90
 * Signature: undefined FUN_1e5dcc9cc90(void)
 */

undefined8 FUN_1e5dcc9cc90(undefined8 param_1)

{
  code *pcVar1;
  undefined1 uVar2;
  undefined8 uVar3;
  
  uVar3 = FUN_1e5dcc5b0a0();
  pcVar1 = DAT_1e5dd3ea598;
  uVar2 = FUN_1e5dcc52dc0(param_1,1);
  (*pcVar1)(uVar3,uVar2);
  FUN_1e5dcc99be0(param_1);
  return 0;
}

