/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce45320
 * RVA: 0x245320
 * Ghidra symbol: FUN_1e5dce45320
 * Signature: undefined FUN_1e5dce45320(void)
 */

void FUN_1e5dce45320(undefined8 *param_1)

{
  longlong lVar1;
  longlong lVar2;
  longlong *plVar3;
  ulonglong uVar4;
  
  lVar2 = *(longlong *)*param_1;
  plVar3 = (longlong *)FUN_1e5dce452b0();
  uVar4 = 0;
  do {
    if (*plVar3 == 0) {
      LOCK();
      lVar1 = *plVar3;
      if (lVar1 == 0) {
        *plVar3 = lVar2;
      }
      UNLOCK();
      if (lVar1 == 0) goto LAB_1e5dce45365;
    }
    uVar4 = uVar4 + 1;
    plVar3 = plVar3 + 1;
  } while (uVar4 < 0x10);
  FUN_1e5dcd2e250(lVar2);
LAB_1e5dce45365:
  *(undefined8 *)*param_1 = 0;
  return;
}

