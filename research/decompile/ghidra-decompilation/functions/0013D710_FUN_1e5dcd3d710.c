/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd3d710
 * RVA: 0x13D710
 * Ghidra symbol: FUN_1e5dcd3d710
 * Signature: undefined FUN_1e5dcd3d710(void)
 */

void FUN_1e5dcd3d710(undefined4 param_1)

{
  undefined1 local_res8;
  undefined1 uStackX_9;
  undefined1 uStackX_a;
  undefined1 uStackX_b;
  
  uStackX_b = (undefined1)((uint)param_1 >> 0x18);
  uStackX_a = (undefined1)((uint)param_1 >> 0x10);
  uStackX_9 = (undefined1)((uint)param_1 >> 8);
  local_res8 = (undefined1)param_1;
  FUN_1e5dcd3d6d0(local_res8,uStackX_9,uStackX_a,uStackX_b);
  return;
}

