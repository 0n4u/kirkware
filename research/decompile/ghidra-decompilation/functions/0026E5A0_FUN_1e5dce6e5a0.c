/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce6e5a0
 * RVA: 0x26E5A0
 * Ghidra symbol: FUN_1e5dce6e5a0
 * Signature: undefined FUN_1e5dce6e5a0(void)
 */

longlong FUN_1e5dce6e5a0(longlong param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  longlong *plVar3;
  longlong lVar4;
  ulonglong uVar5;
  longlong lVar6;
  bool bVar7;
  
  if (*(int *)(param_1 + 0xe0) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dce6c620(*(undefined8 *)(param_1 + 0x50),0x13);
  }
  *(int *)(param_1 + 0xe0) = *(int *)(param_1 + 0xe0) + -1;
  plVar3 = (longlong *)FUN_1e5dce452b0();
  uVar5 = 0;
  do {
    lVar6 = *plVar3;
    if (lVar6 != 0) {
      LOCK();
      lVar4 = *plVar3;
      bVar7 = lVar6 == lVar4;
      if (bVar7) {
        *plVar3 = 0;
        lVar4 = lVar6;
      }
      UNLOCK();
      if (bVar7) goto LAB_1e5dce6e5fd;
    }
    uVar5 = uVar5 + 1;
    plVar3 = plVar3 + 1;
  } while (uVar5 < 0x10);
  lVar4 = FUN_1e5dd09bee4(0x1000);
  lVar6 = lVar4;
LAB_1e5dce6e5fd:
  uVar1 = *(undefined8 *)(param_1 + 0xd8);
  uVar2 = *(undefined8 *)(param_1 + 0xd0);
  *(undefined4 *)(lVar6 + 0xfe8) = 6;
  *(undefined8 *)(lVar6 + 0xff0) = uVar2;
  *(undefined8 *)(lVar6 + 0xff8) = uVar1;
  *(longlong *)(param_1 + 0xd0) = lVar6;
  *(undefined4 **)(param_1 + 0xd8) = (undefined4 *)(lVar6 + 0xfe8);
  return lVar4;
}

