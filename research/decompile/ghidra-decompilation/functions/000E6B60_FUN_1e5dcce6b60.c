/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcce6b60
 * RVA: 0xE6B60
 * Ghidra symbol: FUN_1e5dcce6b60
 * Signature: undefined FUN_1e5dcce6b60(void)
 */

undefined8 * FUN_1e5dcce6b60(undefined8 *param_1,longlong *param_2)

{
  longlong lVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  
  lVar1 = *param_2;
  uVar2 = *(undefined4 *)((longlong)param_2 + 4);
  lVar8 = param_2[1];
  uVar3 = *(undefined4 *)((longlong)param_2 + 0xc);
  lVar6 = param_2[2];
  uVar4 = *(undefined4 *)((longlong)param_2 + 0x14);
  lVar7 = param_2[3];
  uVar5 = *(undefined4 *)((longlong)param_2 + 0x1c);
  *(undefined1 *)param_2 = 0;
  param_2[2] = 0;
  param_2[3] = 0xf;
  *(int *)(param_1 + 1) = (int)lVar1;
  *(undefined4 *)((longlong)param_1 + 0xc) = uVar2;
  *(int *)(param_1 + 2) = (int)lVar8;
  *(undefined4 *)((longlong)param_1 + 0x14) = uVar3;
  *(int *)(param_1 + 3) = (int)lVar6;
  *(undefined4 *)((longlong)param_1 + 0x1c) = uVar4;
  *(int *)(param_1 + 4) = (int)lVar7;
  *(undefined4 *)((longlong)param_1 + 0x24) = uVar5;
  *param_1 = &PTR__scalar_deleting_destructor__1e5dd190fb0;
  if (0xf < (ulonglong)param_2[3]) {
    lVar1 = *param_2;
    lVar8 = lVar1;
    if ((0xfff < param_2[3] + 1U) &&
       (lVar8 = *(longlong *)(lVar1 + -8), 0x1f < (lVar1 - lVar8) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250(lVar8);
  }
  param_2[2] = 0;
  param_2[3] = 0xf;
  *(undefined1 *)param_2 = 0;
  return param_1;
}

