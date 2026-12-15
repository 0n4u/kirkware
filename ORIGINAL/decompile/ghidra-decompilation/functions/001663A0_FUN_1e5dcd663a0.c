/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd663a0
 * RVA: 0x1663A0
 * Ghidra symbol: FUN_1e5dcd663a0
 * Signature: undefined FUN_1e5dcd663a0(void)
 */

void FUN_1e5dcd663a0(longlong param_1,uint param_2,undefined8 param_3)

{
  longlong lVar1;
  undefined4 *puVar2;
  uint uVar3;
  
  if (param_2 != 0) {
    lVar1 = param_1 + 0x404;
    puVar2 = (undefined4 *)(param_1 + 0x4808);
    uVar3 = 0;
    do {
      FUN_1e5dcd661e0(param_1,uVar3,*(undefined4 *)(param_1 + 0x4804),lVar1,param_3);
      uVar3 = uVar3 + 1;
      *puVar2 = *(undefined4 *)(param_1 + 0x4804);
      puVar2 = puVar2 + 1;
      lVar1 = lVar1 + 0x440;
    } while (uVar3 < param_2);
  }
  return;
}

