/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc39500
 * RVA: 0x39500
 * Ghidra symbol: FUN_1e5dcc39500
 * Signature: undefined FUN_1e5dcc39500(void)
 */

undefined8
FUN_1e5dcc39500(longlong *param_1,undefined8 param_2,undefined8 *param_3,longlong param_4,
               byte param_5,char param_6)

{
  byte bVar1;
  int iVar2;
  longlong *plVar3;
  byte *pbVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  byte *pbVar7;
  undefined8 uVar8;
  uint uVar9;
  longlong *plVar10;
  undefined8 *puVar11;
  longlong lVar12;
  byte *pbVar13;
  ulonglong uVar14;
  undefined8 local_a8;
  undefined4 local_98;
  undefined4 uStack_94;
  undefined8 uStack_90;
  ulonglong local_88;
  ulonglong uStack_80;
  byte local_78 [8];
  longlong *plStack_70;
  ulonglong local_68;
  ulonglong uStack_60;
  
  if ((*(uint *)(param_4 + 0x18) & 0x4000) == 0) {
    local_98 = *(undefined4 *)param_3;
    uStack_94 = *(undefined4 *)((longlong)param_3 + 4);
    uStack_90 = (longlong *)param_3[1];
    (**(code **)(*param_1 + 0x48))(param_1,param_2,&local_98,param_4,param_5,param_6);
  }
  else {
    plVar3 = *(longlong **)(*(longlong *)(param_4 + 0x40) + 8);
    uStack_90 = plVar3;
    (**(code **)(*plVar3 + 8))(plVar3);
    plVar10 = (longlong *)FUN_1e5dcc21d70(&local_98);
    if ((plVar3 != (longlong *)0x0) &&
       (puVar11 = (undefined8 *)(**(code **)(*plVar3 + 0x10))(plVar3), puVar11 != (undefined8 *)0x0)
       ) {
      (**(code **)*puVar11)(puVar11,1);
    }
    plStack_70 = (longlong *)0x0;
    local_68 = 0;
    uStack_60 = 0xf;
    local_78[0] = 0;
    local_78[1] = 0;
    local_78[2] = 0;
    local_78[3] = 0;
    local_78[4] = 0;
    local_78[5] = 0;
    local_78[6] = 0;
    local_78[7] = 0;
    if (param_6 == '\0') {
      (**(code **)(*plVar10 + 0x30))(plVar10,&local_98);
    }
    else {
      (**(code **)(*plVar10 + 0x38))();
    }
    pbVar7 = (byte *)CONCAT44(uStack_94,local_98);
    local_68 = local_88;
    uStack_60 = uStack_80;
    plStack_70 = uStack_90;
    uVar14 = *(ulonglong *)(param_4 + 0x28);
    if (((longlong)uVar14 < 1) || (uVar14 <= local_88)) {
      lVar12 = 0;
    }
    else {
      lVar12 = uVar14 - local_88;
    }
    if ((*(uint *)(param_4 + 0x18) & 0x1c0) != 0x40) {
      local_a8._0_4_ = *(undefined4 *)param_3;
      local_a8._4_4_ = *(undefined4 *)((longlong)param_3 + 4);
      uVar5 = *(undefined4 *)(param_3 + 1);
      uVar6 = *(undefined4 *)((longlong)param_3 + 0xc);
      plVar3 = (longlong *)param_3[1];
      uVar8 = *param_3;
      if (lVar12 != 0) {
        do {
          local_a8 = uVar8;
          if (plVar3 == (longlong *)0x0) {
LAB_1e5dcc39684:
            local_a8 = CONCAT71(local_a8._1_7_,1);
          }
          else {
            if (*(longlong *)plVar3[8] == 0) {
LAB_1e5dcc39673:
              uVar9 = (**(code **)(*plVar3 + 0x18))(plVar3,param_5);
            }
            else {
              iVar2 = *(int *)plVar3[0xb];
              if (iVar2 < 1) goto LAB_1e5dcc39673;
              *(int *)plVar3[0xb] = iVar2 + -1;
              pbVar13 = *(byte **)plVar3[8];
              *(byte **)plVar3[8] = pbVar13 + 1;
              *pbVar13 = param_5;
              uVar9 = (uint)param_5;
            }
            if (uVar9 == 0xffffffff) goto LAB_1e5dcc39684;
          }
          lVar12 = lVar12 + -1;
          uVar8 = local_a8;
        } while (lVar12 != 0);
      }
      *(undefined4 *)param_3 = (undefined4)local_a8;
      *(undefined4 *)((longlong)param_3 + 4) = local_a8._4_4_;
      *(undefined4 *)(param_3 + 1) = uVar5;
      *(undefined4 *)((longlong)param_3 + 0xc) = uVar6;
      lVar12 = 0;
    }
    pbVar13 = local_78;
    if (0xf < uStack_80) {
      pbVar13 = pbVar7;
    }
    local_98 = *(undefined4 *)param_3;
    uStack_94 = *(undefined4 *)((longlong)param_3 + 4);
    uStack_90._0_4_ = *(undefined4 *)(param_3 + 1);
    uStack_90._4_4_ = *(undefined4 *)((longlong)param_3 + 0xc);
    plVar3 = (longlong *)param_3[1];
    uVar14 = local_88;
    plVar10 = plVar3;
    if (local_88 != 0) {
      do {
        uStack_90 = plVar10;
        bVar1 = *pbVar13;
        if (plVar3 == (longlong *)0x0) {
LAB_1e5dcc39718:
          local_98 = CONCAT31(local_98._1_3_,1);
        }
        else {
          if (*(longlong *)plVar3[8] == 0) {
LAB_1e5dcc39707:
            uVar9 = (**(code **)(*plVar3 + 0x18))(plVar3,bVar1);
          }
          else {
            iVar2 = *(int *)plVar3[0xb];
            if (iVar2 < 1) goto LAB_1e5dcc39707;
            *(int *)plVar3[0xb] = iVar2 + -1;
            pbVar4 = *(byte **)plVar3[8];
            *(byte **)plVar3[8] = pbVar4 + 1;
            *pbVar4 = bVar1;
            uVar9 = (uint)bVar1;
          }
          if (uVar9 == 0xffffffff) goto LAB_1e5dcc39718;
        }
        pbVar13 = pbVar13 + 1;
        uVar14 = uVar14 - 1;
        plVar10 = uStack_90;
      } while (uVar14 != 0);
    }
    *(undefined8 *)(param_4 + 0x28) = 0;
    FUN_1e5dcc3ad50(param_1,param_2,&local_98,param_5,lVar12);
    if (0xf < uStack_80) {
      pbVar13 = pbVar7;
      if ((0xfff < uStack_80 + 1) &&
         (pbVar13 = *(byte **)(pbVar7 + -8), (byte *)0x1f < pbVar7 + (-8 - (longlong)pbVar13))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250(pbVar13);
    }
  }
  return param_2;
}

