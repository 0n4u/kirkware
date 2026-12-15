/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccffed0
 * RVA: 0xFFED0
 * Ghidra symbol: FUN_1e5dccffed0
 * Signature: undefined FUN_1e5dccffed0(void)
 */

longlong *
FUN_1e5dccffed0(longlong *param_1,undefined8 *param_2,undefined8 param_3,ulonglong param_4)

{
  longlong *plVar1;
  int *piVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  longlong *plVar6;
  longlong lVar7;
  longlong lVar8;
  longlong lVar9;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined1 local_48 [32];
  
  lVar7 = FUN_1e5dd09bee4(0xb0,param_2,param_3,param_4,0);
  uVar4 = *param_2;
  uVar5 = param_2[1];
  *param_2 = 0;
  param_2[1] = 0;
  local_58._0_4_ = (undefined4)uVar4;
  local_58._4_4_ = (undefined4)((ulonglong)uVar4 >> 0x20);
  uStack_50._0_4_ = (undefined4)uVar5;
  uStack_50._4_4_ = (undefined4)((ulonglong)uVar5 >> 0x20);
  local_68 = (undefined4)local_58;
  uStack_64 = local_58._4_4_;
  uStack_60 = (undefined4)uStack_50;
  uStack_5c = uStack_50._4_4_;
  local_58 = 0;
  uStack_50 = (longlong *)0x0;
  FUN_1e5dcd0b7e0(lVar7,&local_68,param_3);
  *(longlong *)(lVar7 + 0x80) = lVar7;
  *(undefined8 *)(lVar7 + 0x88) = *(undefined8 *)(lVar7 + 8);
  if (param_4 == 0) {
    FUN_1e5dccd9bf0(local_48,"pool_size can\'t be 0");
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd0be040(local_48,&DAT_1e5dd2f1de0);
  }
  *(undefined8 *)(lVar7 + 0x90) = 0;
  *(undefined8 *)(lVar7 + 0x98) = 0;
  *(undefined8 *)(lVar7 + 0xa0) = 0;
  if (param_4 < 0x1000000000000000) {
    lVar9 = param_4 * 0x10;
    lVar8 = FUN_1e5dcc108e0(lVar9);
    *(longlong *)(lVar7 + 0x90) = lVar8;
    *(longlong *)(lVar7 + 0xa0) = lVar8 + lVar9;
    lVar8 = *(longlong *)(lVar7 + 0x90);
    FUN_1e5dd16b110(lVar8,0,param_4 << 4);
    plVar6 = uStack_50;
    *(longlong *)(lVar7 + 0x98) = lVar9 + lVar8;
    *(undefined1 *)(lVar7 + 0xa8) = 0;
    if (uStack_50 != (longlong *)0x0) {
      LOCK();
      plVar1 = uStack_50 + 1;
      lVar8 = *plVar1;
      *(int *)plVar1 = (int)*plVar1 + -1;
      UNLOCK();
      if ((int)lVar8 == 1) {
        (**(code **)*uStack_50)(uStack_50);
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
    *param_1 = lVar7;
    FUN_1e5dcd07b70(lVar7);
    plVar6 = (longlong *)param_2[1];
    if (plVar6 != (longlong *)0x0) {
      LOCK();
      plVar1 = plVar6 + 1;
      lVar7 = *plVar1;
      *(int *)plVar1 = (int)*plVar1 + -1;
      UNLOCK();
      if ((int)lVar7 == 1) {
        (**(code **)*plVar6)(plVar6);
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
    return param_1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_1e5dcc21f50();
}

