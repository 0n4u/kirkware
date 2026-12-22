/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfa6500
 * RVA: 0x3A6500
 * Ghidra symbol: FUN_1e5dcfa6500
 * Signature: undefined FUN_1e5dcfa6500(void)
 */

undefined8 FUN_1e5dcfa6500(longlong param_1)

{
  undefined8 uVar1;
  
  uVar1 = **(undefined8 **)(param_1 + 0xf0);
  *(undefined8 *)(param_1 + 0xf8) = 0;
  *(undefined8 *)(param_1 + 0x100) = 0;
  *(undefined8 *)(param_1 + 0x108) = 0;
  *(undefined8 *)(param_1 + 0x110) = 0;
  *(undefined8 *)(param_1 + 0x118) = 0;
  *(undefined8 *)(param_1 + 0x128) = 0;
  *(undefined8 *)(param_1 + 0x120) = uVar1;
  FUN_1e5dcf76510();
  return 0;
}

