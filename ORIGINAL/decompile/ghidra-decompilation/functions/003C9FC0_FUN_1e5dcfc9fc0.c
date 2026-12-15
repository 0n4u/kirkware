/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfc9fc0
 * RVA: 0x3C9FC0
 * Ghidra symbol: FUN_1e5dcfc9fc0
 * Signature: undefined FUN_1e5dcfc9fc0(void)
 */

void FUN_1e5dcfc9fc0(longlong param_1)

{
  undefined8 uVar1;
  
  uVar1 = *(undefined8 *)(param_1 + 0x98);
  if (*(short *)(param_1 + 0x35a) != 0) {
    FUN_1e5dcf7cd10(uVar1,*(undefined8 *)(param_1 + 0x360));
    *(undefined8 *)(param_1 + 0x360) = 0;
    *(undefined2 *)(param_1 + 0x35a) = 0;
  }
  if (*(short *)(param_1 + 0x35c) != 0) {
    FUN_1e5dcf7cd10(uVar1,*(undefined8 *)(param_1 + 0x368));
    *(undefined8 *)(param_1 + 0x368) = 0;
    *(undefined2 *)(param_1 + 0x35c) = 0;
  }
  *(undefined1 *)(param_1 + 0x358) = 0;
  return;
}

