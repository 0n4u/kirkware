/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce6b8b0
 * RVA: 0x26B8B0
 * Ghidra symbol: FUN_1e5dce6b8b0
 * Signature: undefined FUN_1e5dce6b8b0(void)
 */

undefined8 FUN_1e5dce6b8b0(longlong param_1,char param_2)

{
  longlong *plVar1;
  int *piVar2;
  int iVar3;
  longlong lVar4;
  longlong lVar5;
  longlong *plVar6;
  undefined8 local_78;
  undefined8 uStack_70;
  longlong local_68;
  undefined8 uStack_60;
  longlong local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  longlong *local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 uStack_10;
  
  lVar4 = *(longlong *)(param_1 + 0xd8);
  if (param_2 == '\0') {
    local_78 = 0;
    uStack_70 = 0;
    local_18 = 0;
    uStack_10 = 0;
    local_68 = 0;
    uStack_60 = 0;
    local_58 = 0;
    uStack_50 = 0;
    local_48 = 0;
    uStack_40 = 0;
    local_38 = 0;
    uStack_30 = 0;
    local_28 = (longlong *)0x0;
    uStack_20 = 0x100000000;
    FUN_1e5dce6f710(param_1 + 0xb8,&local_78);
    plVar6 = local_28;
    if (local_28 != (longlong *)0x0) {
      LOCK();
      plVar1 = local_28 + 1;
      lVar5 = *plVar1;
      *(int *)plVar1 = (int)*plVar1 + -1;
      UNLOCK();
      if ((int)lVar5 == 1) {
        (**(code **)*local_28)(local_28);
        LOCK();
        piVar2 = (int *)((longlong)plVar6 + 0xc);
        iVar3 = *piVar2;
        *piVar2 = *piVar2 + -1;
        UNLOCK();
        if (iVar3 == 1) {
          (**(code **)(*plVar6 + 8))(plVar6);
        }
      }
    }
    if (local_68 != 0) {
      if ((0xfff < (ulonglong)((local_58 - local_68 >> 3) * 8)) &&
         (0x1f < (local_68 - *(longlong *)(local_68 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250();
    }
    *(undefined4 *)(*(longlong *)(param_1 + 0xc0) + -0x70) = *(undefined4 *)(lVar4 + 8);
    *(undefined8 *)(*(longlong *)(param_1 + 0xc0) + -0x68) = *(undefined8 *)(lVar4 + 0x10);
    FUN_1e5dce6f8f0(*(longlong *)(param_1 + 0xc0) + -0x60,lVar4 + 0x68);
    *(undefined8 *)(*(longlong *)(param_1 + 0xc0) + -8) = *(undefined8 *)(param_1 + 0x28);
    FUN_1e5dce6f8f0(*(undefined8 *)(param_1 + 0x10),lVar4 + 0x18);
  }
  FUN_1e5dce65d20(lVar4 + 0x68);
  FUN_1e5dce65d20(lVar4 + 0x18);
  *(longlong *)(param_1 + 0xd8) = lVar4 + 0xb8;
  return CONCAT71((int7)((ulonglong)(lVar4 + 0xb8) >> 8),1);
}

