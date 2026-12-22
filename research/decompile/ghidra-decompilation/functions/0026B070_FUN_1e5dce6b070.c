/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce6b070
 * RVA: 0x26B070
 * Ghidra symbol: FUN_1e5dce6b070
 * Signature: undefined FUN_1e5dce6b070(void)
 */

undefined8 FUN_1e5dce6b070(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  longlong *plVar3;
  ulonglong uVar4;
  
  *(int *)(param_1 + 0xe0) = *(int *)(param_1 + 0xe0) + 1;
  lVar2 = *(longlong *)(param_1 + 0xd0);
  *(undefined8 *)(param_1 + 0xd0) = *(undefined8 *)(*(longlong *)(param_1 + 0xd8) + 8);
  *(undefined8 *)(param_1 + 0xd8) = *(undefined8 *)(*(longlong *)(param_1 + 0xd8) + 0x10);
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
      if (lVar1 == 0) {
        return 1;
      }
    }
    uVar4 = uVar4 + 1;
    plVar3 = plVar3 + 1;
    if (0xf < uVar4) {
      FUN_1e5dcd2e250(lVar2);
      return 1;
    }
  } while( true );
}

