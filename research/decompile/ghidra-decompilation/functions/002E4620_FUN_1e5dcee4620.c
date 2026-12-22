/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcee4620
 * RVA: 0x2E4620
 * Ghidra symbol: FUN_1e5dcee4620
 * Signature: undefined FUN_1e5dcee4620(void)
 */

void FUN_1e5dcee4620(undefined8 param_1,longlong param_2)

{
  undefined8 *puVar1;
  longlong lVar2;
  undefined8 uVar3;
  
  lVar2 = DAT_1e5dd3d5fa8;
  if (DAT_1e5dd3d5fa8 != DAT_1e5dd3d5fb0) {
    *(undefined8 *)(DAT_1e5dd3d5fa8 + 0x38) = 0;
    puVar1 = *(undefined8 **)(param_2 + 0x38);
    if (puVar1 != (undefined8 *)0x0) {
      uVar3 = (**(code **)*puVar1)(puVar1,lVar2);
      *(undefined8 *)(lVar2 + 0x38) = uVar3;
    }
    DAT_1e5dd3d5fa8 = DAT_1e5dd3d5fa8 + 0x40;
    return;
  }
  FUN_1e5dceebb40(param_1,DAT_1e5dd3d5fa8,param_2);
  return;
}

