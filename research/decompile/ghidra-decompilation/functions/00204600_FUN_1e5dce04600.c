/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce04600
 * RVA: 0x204600
 * Ghidra symbol: FUN_1e5dce04600
 * Signature: undefined FUN_1e5dce04600(void)
 */

void FUN_1e5dce04600(void)

{
  longlong *plVar1;
  longlong lVar2;
  
  if (((DAT_1e5dd3ea8c8 != 0) &&
      (plVar1 = *(longlong **)(DAT_1e5dd3ea8c8 + 0x98), plVar1 != (longlong *)0x0)) &&
     (*plVar1 != 0)) {
    if ((longlong *)plVar1[1] != (longlong *)0x0) {
      (**(code **)(*(longlong *)plVar1[1] + 0x10))();
      plVar1[1] = 0;
    }
    if ((longlong *)plVar1[2] != (longlong *)0x0) {
      (**(code **)(*(longlong *)plVar1[2] + 0x10))();
      plVar1[2] = 0;
    }
    if ((longlong *)plVar1[3] != (longlong *)0x0) {
      (**(code **)(*(longlong *)plVar1[3] + 0x10))();
      lVar2 = DAT_1e5dd3ea8c8;
      plVar1[3] = 0;
      *(undefined8 *)(*(longlong *)(lVar2 + 0x38) + 8) = 0;
    }
    if (DAT_1e5dd76b7b8 != (longlong *)0x0) {
      (**(code **)(*DAT_1e5dd76b7b8 + 0x10))();
      DAT_1e5dd76b7b8 = (longlong *)0x0;
    }
    if (DAT_1e5dd76b7b0 != (longlong *)0x0) {
      (**(code **)(*DAT_1e5dd76b7b0 + 0x10))();
      DAT_1e5dd76b7b0 = (longlong *)0x0;
    }
  }
  return;
}

