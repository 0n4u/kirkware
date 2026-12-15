/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce39920
 * RVA: 0x239920
 * Ghidra symbol: FUN_1e5dce39920
 * Signature: undefined FUN_1e5dce39920(void)
 */

undefined1 * FUN_1e5dce39920(undefined1 *param_1,undefined1 *param_2)

{
  longlong *plVar1;
  longlong *plVar2;
  longlong lVar3;
  undefined8 uVar4;
  longlong lVar5;
  
  plVar1 = (longlong *)(param_2 + 8);
  plVar2 = (longlong *)(param_1 + 8);
  *param_1 = *param_2;
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_2 + 4);
  if (plVar2 != plVar1) {
    lVar3 = *plVar2;
    if (lVar3 != 0) {
      lVar5 = lVar3;
      if ((0xfff < (ulonglong)((*(longlong *)(param_1 + 0x18) - lVar3 >> 3) * 8)) &&
         (lVar5 = *(longlong *)(lVar3 + -8), 0x1f < (lVar3 - lVar5) - 8U)) goto LAB_1e5dce39a84;
      thunk_FUN_1e5dcd2e250(lVar5);
      *plVar2 = 0;
      *(undefined8 *)(param_1 + 0x10) = 0;
      *(undefined8 *)(param_1 + 0x18) = 0;
    }
    *plVar2 = *plVar1;
    *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(param_2 + 0x10);
    *(undefined8 *)(param_1 + 0x18) = *(undefined8 *)(param_2 + 0x18);
    *plVar1 = 0;
    *(undefined8 *)(param_2 + 0x10) = 0;
    *(undefined8 *)(param_2 + 0x18) = 0;
  }
  plVar1 = (longlong *)(param_2 + 0x20);
  plVar2 = (longlong *)(param_1 + 0x20);
  if (plVar2 != plVar1) {
    lVar3 = *plVar2;
    if (lVar3 != 0) {
      lVar5 = lVar3;
      if ((0xfff < (*(longlong *)(param_1 + 0x30) - lVar3 & 0xfffffffffffffff0U)) &&
         (lVar5 = *(longlong *)(lVar3 + -8), 0x1f < (lVar3 - lVar5) - 8U)) {
LAB_1e5dce39a84:
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250(lVar5);
      *plVar2 = 0;
      *(undefined8 *)(param_1 + 0x28) = 0;
      *(undefined8 *)(param_1 + 0x30) = 0;
    }
    *plVar2 = *plVar1;
    *(undefined8 *)(param_1 + 0x28) = *(undefined8 *)(param_2 + 0x28);
    *(undefined8 *)(param_1 + 0x30) = *(undefined8 *)(param_2 + 0x30);
    *plVar1 = 0;
    *(undefined8 *)(param_2 + 0x28) = 0;
    *(undefined8 *)(param_2 + 0x30) = 0;
  }
  *(undefined8 *)(param_1 + 0x38) = *(undefined8 *)(param_2 + 0x38);
  *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(param_2 + 0x40);
  uVar4 = *(undefined8 *)(param_2 + 0x4c);
  *(undefined8 *)(param_1 + 0x44) = *(undefined8 *)(param_2 + 0x44);
  *(undefined8 *)(param_1 + 0x4c) = uVar4;
  return param_1;
}

