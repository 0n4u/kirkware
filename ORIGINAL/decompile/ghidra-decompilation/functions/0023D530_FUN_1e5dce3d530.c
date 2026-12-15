/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce3d530
 * RVA: 0x23D530
 * Ghidra symbol: FUN_1e5dce3d530
 * Signature: undefined FUN_1e5dce3d530(void)
 */

ulonglong FUN_1e5dce3d530(longlong param_1)

{
  ulonglong uVar1;
  undefined4 uStack_c;
  
  *(undefined8 *)(param_1 + 0x10) = 0;
  uVar1 = DAT_1e5dd76e8e0 & 0xffffffffffffff00;
  *(ulonglong *)(param_1 + 0x18) = DAT_1e5dd76e8e0;
  *(ulonglong *)(param_1 + 0x20) = (ulonglong)uStack_c << 0x20;
  return uVar1;
}

