/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce39e70
 * RVA: 0x239E70
 * Ghidra symbol: FUN_1e5dce39e70
 * Signature: undefined FUN_1e5dce39e70(void)
 */

void FUN_1e5dce39e70(longlong param_1)

{
  uint *puVar1;
  longlong lVar2;
  uint local_18;
  uint local_14;
  undefined4 local_10;
  
  lVar2 = *(longlong *)(param_1 + 0x20);
  FUN_1e5dce27630(*(undefined8 *)(lVar2 + 0x40),&local_18,param_1 + 0x38);
  *(uint *)(lVar2 + 0x28) = local_18 ^ 0x80000000;
  *(uint *)(lVar2 + 0x2c) = local_14 ^ 0x80000000;
  *(undefined4 *)(lVar2 + 0x14) = local_10;
  lVar2 = *(longlong *)(param_1 + 8);
  puVar1 = (uint *)(lVar2 + 0x82c);
  *puVar1 = *puVar1 | 1;
  *(undefined1 *)(lVar2 + 0x828) = 1;
  return;
}

