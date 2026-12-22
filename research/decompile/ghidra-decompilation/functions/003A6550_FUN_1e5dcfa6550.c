/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfa6550
 * RVA: 0x3A6550
 * Ghidra symbol: FUN_1e5dcfa6550
 * Signature: undefined FUN_1e5dcfa6550(void)
 */

void FUN_1e5dcfa6550(longlong param_1)

{
  undefined8 uVar1;
  
  uVar1 = **(undefined8 **)(param_1 + 0x120);
  FUN_1e5dcf7cd10(uVar1,*(undefined8 *)(param_1 + 0x100));
  *(undefined8 *)(param_1 + 0x100) = 0;
  *(undefined8 *)(param_1 + 0x108) = 0;
  *(undefined4 *)(param_1 + 0xfc) = 0;
  FUN_1e5dcf7cd10(uVar1,*(undefined8 *)(param_1 + 0x118));
  *(undefined8 *)(param_1 + 0x118) = 0;
  *(undefined8 *)(param_1 + 0x110) = 0;
  *(undefined8 *)(param_1 + 0x120) = 0;
  *(undefined1 *)(param_1 + 0x128) = 0;
  return;
}

