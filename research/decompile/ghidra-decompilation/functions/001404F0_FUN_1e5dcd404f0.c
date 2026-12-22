/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd404f0
 * RVA: 0x1404F0
 * Ghidra symbol: FUN_1e5dcd404f0
 * Signature: undefined FUN_1e5dcd404f0(void)
 */

undefined8 FUN_1e5dcd404f0(undefined8 param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  uVar1 = (*DAT_1e5dd3ea108)(param_1,1);
  uVar2 = (*DAT_1e5dd3ea108)(param_1,2);
  FUN_1e5dcc55e50(param_1);
  (*DAT_1e5dd3ea590)(param_1,uVar1);
  (*DAT_1e5dd3ea158)(param_1,0xfffffffe,&DAT_1e5dd25fb54);
  (*DAT_1e5dd3ea590)(param_1,uVar2);
  (*DAT_1e5dd3ea158)(param_1,0xfffffffe,&DAT_1e5dd25fb70);
  return 1;
}

