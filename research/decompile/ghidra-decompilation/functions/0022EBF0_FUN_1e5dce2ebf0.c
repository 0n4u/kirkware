/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce2ebf0
 * RVA: 0x22EBF0
 * Ghidra symbol: FUN_1e5dce2ebf0
 * Signature: undefined FUN_1e5dce2ebf0(void)
 */

undefined1 FUN_1e5dce2ebf0(longlong *param_1)

{
  undefined1 uVar1;
  
  uVar1 = (**(code **)(*param_1 + 0x20))();
  (**(code **)(*param_1 + 0x30))(param_1);
  return uVar1;
}

