/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfbf370
 * RVA: 0x3BF370
 * Ghidra symbol: FUN_1e5dcfbf370
 * Signature: undefined FUN_1e5dcfbf370(void)
 */

void FUN_1e5dcfbf370(longlong param_1)

{
  undefined8 uVar1;
  
  *(undefined8 *)(param_1 + 0xa8) = 0;
  *(undefined8 *)(param_1 + 0xe0) = 0;
  uVar1 = *(undefined8 *)(param_1 + 0x18);
  FUN_1e5dcfc0560(param_1 + 0x50,uVar1);
  FUN_1e5dcfc0560(param_1 + 0x40,uVar1);
  FUN_1e5dcf7cd10(uVar1,*(undefined8 *)(param_1 + 0x38));
  *(undefined8 *)(param_1 + 0x38) = 0;
  *(undefined8 *)(param_1 + 0x30) = 0;
  FUN_1e5dcfc0560(param_1 + 0x80,uVar1);
  FUN_1e5dcfc0560(param_1 + 0x70,uVar1);
  FUN_1e5dcf7cd10(uVar1,*(undefined8 *)(param_1 + 0x68));
  *(undefined8 *)(param_1 + 0x68) = 0;
  *(undefined8 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 0x18) = 0;
  return;
}

