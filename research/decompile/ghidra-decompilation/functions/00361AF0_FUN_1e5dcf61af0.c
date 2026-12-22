/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf61af0
 * RVA: 0x361AF0
 * Ghidra symbol: FUN_1e5dcf61af0
 * Signature: undefined FUN_1e5dcf61af0(void)
 */

void FUN_1e5dcf61af0(longlong param_1)

{
  longlong lVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  longlong lVar4;
  ulonglong uVar5;
  
  lVar1 = *(longlong *)(param_1 + 0x18);
  if (lVar1 != 0) {
    uVar5 = *(longlong *)(param_1 + 0x28) - lVar1 & 0xfffffffffffffff8;
    lVar4 = lVar1;
    if (0xfff < uVar5) {
      lVar4 = *(longlong *)(lVar1 + -8);
      if (0x1f < (lVar1 - lVar4) - 8U) {
                    /* WARNING: Subroutine does not return */
        FUN_1e5dd0c1ff4(lVar1 - lVar4,uVar5 + 0x27);
      }
    }
    thunk_FUN_1e5dcd2e250(lVar4);
    *(undefined8 *)(param_1 + 0x18) = 0;
    *(undefined8 *)(param_1 + 0x20) = 0;
    *(undefined8 *)(param_1 + 0x28) = 0;
  }
  puVar2 = *(undefined8 **)(param_1 + 8);
  *(undefined8 *)puVar2[1] = 0;
  puVar2 = (undefined8 *)*puVar2;
  while (puVar2 != (undefined8 *)0x0) {
    puVar3 = (undefined8 *)*puVar2;
    thunk_FUN_1e5dcd2e250(puVar2,0x18);
    puVar2 = puVar3;
  }
  thunk_FUN_1e5dcd2e250(*(undefined8 *)(param_1 + 8),0x18);
  return;
}

