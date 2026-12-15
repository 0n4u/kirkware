/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdad2f0
 * RVA: 0x1AD2F0
 * Ghidra symbol: FUN_1e5dcdad2f0
 * Signature: undefined FUN_1e5dcdad2f0(void)
 */

undefined1 * FUN_1e5dcdad2f0(undefined1 *param_1,uint *param_2)

{
  uint uVar1;
  
  *param_1 = 0;
  *(undefined8 *)(param_1 + 8) = 0;
  uVar1 = *param_2;
  FUN_1e5dcc454c0(param_1 + 8,*param_1);
  *param_1 = 6;
  *(ulonglong *)(param_1 + 8) = (ulonglong)uVar1;
  return param_1;
}

