/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd1a7e0
 * RVA: 0x11A7E0
 * Ghidra symbol: FUN_1e5dcd1a7e0
 * Signature: undefined FUN_1e5dcd1a7e0(void)
 */

longlong FUN_1e5dcd1a7e0(longlong param_1,undefined4 param_2,undefined8 *param_3,longlong *param_4,
                        longlong *param_5,undefined8 *param_6,undefined4 *param_7)

{
  longlong *plVar1;
  int *piVar2;
  int iVar3;
  longlong lVar4;
  longlong *plVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  longlong lVar9;
  
  FUN_1e5dccf3f00();
  *(undefined4 *)(param_1 + 0x10) = param_2;
  FUN_1e5dcd1a190(param_1 + 0x18,param_3);
  *(undefined8 *)(param_1 + 0x90) = 0;
  *(undefined8 *)(param_1 + 0x98) = 0;
  *(undefined8 *)(param_1 + 0xa0) = 0;
  *(undefined8 *)(param_1 + 0xa8) = 0;
  lVar4 = param_4[1];
  *(longlong *)(param_1 + 0x90) = *param_4;
  *(longlong *)(param_1 + 0x98) = lVar4;
  lVar4 = param_4[3];
  *(longlong *)(param_1 + 0xa0) = param_4[2];
  *(longlong *)(param_1 + 0xa8) = lVar4;
  *(undefined1 *)param_4 = 0;
  param_4[2] = 0;
  param_4[3] = 0xf;
  lVar4 = *param_5;
  *param_5 = 0;
  *(longlong *)(param_1 + 0xb0) = lVar4;
  *(undefined8 *)(param_1 + 0xb8) = 0;
  *(undefined8 *)(param_1 + 0xc0) = 0;
  *(undefined8 *)(param_1 + 0xb8) = *param_6;
  *(undefined8 *)(param_1 + 0xc0) = param_6[1];
  *param_6 = 0;
  param_6[1] = 0;
  *(undefined8 *)(param_1 + 200) = *(undefined8 *)(*(longlong *)(param_1 + 0xb8) + 0x18);
  uVar6 = param_7[1];
  uVar7 = param_7[2];
  uVar8 = param_7[3];
  *(undefined4 *)(param_1 + 0xd0) = *param_7;
  *(undefined4 *)(param_1 + 0xd4) = uVar6;
  *(undefined4 *)(param_1 + 0xd8) = uVar7;
  *(undefined4 *)(param_1 + 0xdc) = uVar8;
  *(undefined8 *)(param_1 + 0xe0) = *(undefined8 *)(param_7 + 4);
  *(undefined4 *)(param_1 + 0xe8) = param_7[6];
  *(undefined1 *)(param_1 + 0xec) = 0;
  FUN_1e5dcc10ce0(param_3 + 9);
  *param_3 = &PTR_FUN_1e5dd267480;
  FUN_1e5dcd08740(param_3 + 1);
  if (0xf < (ulonglong)param_4[3]) {
    lVar4 = *param_4;
    lVar9 = lVar4;
    if ((0xfff < param_4[3] + 1U) &&
       (lVar9 = *(longlong *)(lVar4 + -8), 0x1f < (lVar4 - lVar9) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250(lVar9);
  }
  param_4[2] = 0;
  param_4[3] = 0xf;
  *(undefined1 *)param_4 = 0;
  lVar4 = *param_5;
  if (lVar4 != 0) {
    *(undefined ***)(lVar4 + 0x18) = &PTR_FUN_1e5dd267480;
    FUN_1e5dcd08740(lVar4 + 0x20);
    FUN_1e5dcd03c50(lVar4);
    thunk_FUN_1e5dcd2e250(lVar4,0x38);
  }
  plVar5 = (longlong *)param_6[1];
  if (plVar5 != (longlong *)0x0) {
    LOCK();
    plVar1 = plVar5 + 1;
    lVar4 = *plVar1;
    *(int *)plVar1 = (int)*plVar1 + -1;
    UNLOCK();
    if ((int)lVar4 == 1) {
      (**(code **)*plVar5)(plVar5);
      LOCK();
      piVar2 = (int *)((longlong)plVar5 + 0xc);
      iVar3 = *piVar2;
      *piVar2 = *piVar2 + -1;
      UNLOCK();
      if (iVar3 == 1) {
        (**(code **)(*plVar5 + 8))(plVar5);
      }
    }
  }
  return param_1;
}

