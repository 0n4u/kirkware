/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd03e80
 * RVA: 0x103E80
 * Ghidra symbol: FUN_1e5dcd03e80
 * Signature: undefined FUN_1e5dcd03e80(void)
 */

undefined8 *
FUN_1e5dcd03e80(undefined8 *param_1,undefined2 *param_2,undefined8 *param_3,undefined4 param_4,
               byte param_5)

{
  longlong *plVar1;
  int *piVar2;
  int iVar3;
  longlong lVar4;
  longlong *plVar5;
  longlong lVar6;
  undefined2 local_58 [4];
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  *param_1 = &PTR_FUN_1e5dd2675f8;
  local_58[0] = *param_2;
  local_50 = *(undefined4 *)(param_2 + 4);
  uStack_4c = *(undefined4 *)(param_2 + 6);
  uStack_48 = *(undefined4 *)(param_2 + 8);
  uStack_44 = *(undefined4 *)(param_2 + 10);
  local_40 = *(undefined4 *)(param_2 + 0xc);
  uStack_3c = *(undefined4 *)(param_2 + 0xe);
  uStack_38 = *(undefined4 *)(param_2 + 0x10);
  uStack_34 = *(undefined4 *)(param_2 + 0x12);
  *(undefined1 *)(param_2 + 4) = 0;
  *(undefined8 *)(param_2 + 0xc) = 0;
  *(undefined8 *)(param_2 + 0x10) = 0xf;
  FUN_1e5dccdf880(param_1 + 1,local_58);
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xd] = *param_3;
  param_1[0xe] = param_3[1];
  *param_3 = 0;
  param_3[1] = 0;
  *(undefined4 *)(param_1 + 0xf) = param_4;
  *(byte *)(param_1 + 7) = param_5 ^ 1;
  if (0xf < *(ulonglong *)(param_2 + 0x10)) {
    lVar4 = *(longlong *)(param_2 + 4);
    lVar6 = lVar4;
    if ((0xfff < *(ulonglong *)(param_2 + 0x10) + 1) &&
       (lVar6 = *(longlong *)(lVar4 + -8), 0x1f < (lVar4 - lVar6) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250(lVar6);
  }
  *(undefined8 *)(param_2 + 0xc) = 0;
  *(undefined8 *)(param_2 + 0x10) = 0xf;
  *(undefined1 *)(param_2 + 4) = 0;
  plVar5 = (longlong *)param_3[1];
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

