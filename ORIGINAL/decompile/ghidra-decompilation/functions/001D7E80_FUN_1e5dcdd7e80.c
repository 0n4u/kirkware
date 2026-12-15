/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdd7e80
 * RVA: 0x1D7E80
 * Ghidra symbol: FUN_1e5dcdd7e80
 * Signature: undefined FUN_1e5dcdd7e80(void)
 */

void FUN_1e5dcdd7e80(undefined8 param_1)

{
  longlong lVar1;
  undefined4 uVar2;
  
  lVar1 = DAT_1e5dd3ea8c8;
  uVar2 = FUN_1e5dcdc9e60(*(undefined8 *)(DAT_1e5dd3ea8c8 + 0x4048),param_1);
  if ((*(byte *)(lVar1 + 0x5ff4) & 4) != 0) {
    FUN_1e5dcdde510("[popup] OpenPopup(\"%s\" -> 0x%08X)\n",param_1,uVar2);
  }
  FUN_1e5dcdd7ee0(uVar2,0);
  return;
}

