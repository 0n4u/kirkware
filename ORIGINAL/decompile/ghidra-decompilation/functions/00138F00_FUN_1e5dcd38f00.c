/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd38f00
 * RVA: 0x138F00
 * Ghidra symbol: FUN_1e5dcd38f00
 * Signature: undefined FUN_1e5dcd38f00(void)
 */

void FUN_1e5dcd38f00(undefined8 param_1,undefined1 *param_2)

{
  ushort uVar1;
  
  uVar1 = FUN_1e5dcd2f1f0();
  *param_2 = (char)(((uVar1 >> 10 & 0x1f) * 0xff) / 0x1f);
  param_2[1] = (char)(((uVar1 >> 5 & 0x1f) * 0xff) / 0x1f);
  param_2[2] = (char)(((uVar1 & 0x1f) * 0xff) / 0x1f);
  return;
}

