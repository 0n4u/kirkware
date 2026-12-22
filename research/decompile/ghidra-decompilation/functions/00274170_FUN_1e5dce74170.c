/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce74170
 * RVA: 0x274170
 * Ghidra symbol: FUN_1e5dce74170
 * Signature: undefined FUN_1e5dce74170(void)
 */

uint * FUN_1e5dce74170(undefined4 *param_1,uint *param_2,longlong param_3,longlong param_4)

{
  ulonglong *puVar1;
  ulonglong *puVar2;
  int iVar3;
  longlong lVar4;
  ulonglong uVar5;
  undefined1 uVar6;
  longlong lVar7;
  uint *puVar8;
  ulonglong uVar9;
  uint local_90;
  uint uStack_8c;
  uint uStack_88;
  uint uStack_84;
  longlong local_80;
  ulonglong uStack_78;
  uint local_70;
  uint uStack_6c;
  uint uStack_68;
  uint uStack_64;
  longlong local_60;
  ulonglong uStack_58;
  longlong local_50 [5];
  
  uVar9 = 0;
  param_2[0] = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  param_2[3] = 0;
  puVar1 = (ulonglong *)(param_2 + 4);
  puVar2 = (ulonglong *)(param_2 + 6);
  *puVar1 = 0;
  *puVar2 = 0xf;
  *(undefined1 *)param_2 = 0;
  iVar3 = param_1[0x10e];
  if (iVar3 == 0) {
LAB_1e5dce741e8:
    FUN_1e5dcc2a700(param_2,param_3,param_4 - param_3);
    if (*puVar1 != 0) {
      do {
        if (*puVar2 < 0x10) {
          uVar6 = *(undefined1 *)
                   ((ulonglong)*(byte *)((longlong)param_2 + uVar9) + 0x104 + (longlong)param_1);
          puVar8 = param_2;
        }
        else {
          uVar6 = *(undefined1 *)
                   ((ulonglong)*(byte *)((longlong)*(uint **)param_2 + uVar9) + 0x104 +
                   (longlong)param_1);
          puVar8 = *(uint **)param_2;
        }
        *(undefined1 *)((longlong)puVar8 + uVar9) = uVar6;
        uVar9 = uVar9 + 1;
      } while (uVar9 < *puVar1);
    }
    FUN_1e5dce44e40(local_50,*param_1);
    FUN_1e5dcc1eb30(param_2,local_50);
    if (0xf < (ulonglong)local_50[3]) {
      if ((0xfff < local_50[3] + 1U) &&
         (0x1f < (local_50[0] - *(longlong *)(local_50[0] + -8)) - 8U)) goto LAB_1e5dce74510;
      thunk_FUN_1e5dcd2e250();
    }
  }
  else {
    if (iVar3 == 1) {
      FUN_1e5dce44e40(&local_70,*param_1);
      if (param_2 != &local_70) {
        if (0xf < *puVar2) {
          lVar4 = *(longlong *)param_2;
          lVar7 = lVar4;
          if ((0xfff < *puVar2 + 1) &&
             (lVar7 = *(longlong *)(lVar4 + -8), 0x1f < (lVar4 - lVar7) - 8U)) goto LAB_1e5dce74510;
          thunk_FUN_1e5dcd2e250(lVar7);
        }
        param_2[4] = 0;
        param_2[5] = 0;
        param_2[6] = 0xf;
        param_2[7] = 0;
        *(undefined1 *)param_2 = 0;
        *param_2 = local_70;
        param_2[1] = uStack_6c;
        param_2[2] = uStack_68;
        param_2[3] = uStack_64;
        *(longlong *)(param_2 + 4) = local_60;
        *(ulonglong *)(param_2 + 6) = uStack_58;
        local_70 = local_70 & 0xffffff00;
        uStack_58 = 0xf;
      }
      if (0xf < uStack_58) {
        if ((0xfff < uStack_58 + 1) &&
           (0x1f < (CONCAT44(uStack_6c,local_70) - *(longlong *)(CONCAT44(uStack_6c,local_70) + -8))
                   - 8U)) goto LAB_1e5dce74510;
        thunk_FUN_1e5dcd2e250();
      }
      uVar9 = (ulonglong)*(char *)(param_1 + 0x10f);
      if (*(ulonglong *)(param_2 + 4) < uVar9) {
LAB_1e5dce74525:
                    /* WARNING: Subroutine does not return */
        FUN_1e5dcc20e30();
      }
    }
    else {
      if (iVar3 != 2) {
        if (iVar3 == 3) goto LAB_1e5dce741e8;
        goto LAB_1e5dce7448d;
      }
      FUN_1e5dce44e40(&local_90,*param_1);
      if (param_2 != &local_90) {
        if (0xf < *puVar2) {
          lVar4 = *(longlong *)param_2;
          lVar7 = lVar4;
          if ((0xfff < *puVar2 + 1) &&
             (lVar7 = *(longlong *)(lVar4 + -8), 0x1f < (lVar4 - lVar7) - 8U)) goto LAB_1e5dce74510;
          thunk_FUN_1e5dcd2e250(lVar7);
        }
        *puVar1 = 0;
        *puVar2 = 0xf;
        *(undefined1 *)param_2 = 0;
        *param_2 = local_90;
        param_2[1] = uStack_8c;
        param_2[2] = uStack_88;
        param_2[3] = uStack_84;
        *(longlong *)(param_2 + 4) = local_80;
        *(ulonglong *)(param_2 + 6) = uStack_78;
        local_90 = local_90 & 0xffffff00;
        uStack_78 = 0xf;
      }
      if (0xf < uStack_78) {
        if ((0xfff < uStack_78 + 1) &&
           (0x1f < (CONCAT44(uStack_8c,local_90) - *(longlong *)(CONCAT44(uStack_8c,local_90) + -8))
                   - 8U)) goto LAB_1e5dce74510;
        thunk_FUN_1e5dcd2e250();
      }
      uVar5 = *puVar1;
      if (uVar5 != 0) {
        do {
          puVar8 = param_2;
          if (0xf < *puVar2) {
            puVar8 = *(uint **)param_2;
          }
        } while ((*(char *)((longlong)puVar8 + uVar9) != *(char *)(param_1 + 0x10f)) &&
                (uVar9 = uVar9 + 1, uVar9 < uVar5));
        if (uVar5 < uVar9) goto LAB_1e5dce74525;
      }
    }
    *(ulonglong *)(param_2 + 4) = uVar9;
    puVar8 = param_2;
    if (0xf < *(ulonglong *)(param_2 + 6)) {
      puVar8 = *(uint **)param_2;
    }
    *(undefined1 *)((longlong)puVar8 + uVar9) = 0;
  }
LAB_1e5dce7448d:
  if (*(longlong *)(param_2 + 4) == 0) {
    local_50[1] = 0;
    local_50[2] = 1;
    local_50[3] = 0xf;
    local_50[0] = 0;
    FUN_1e5dcc1eb30(param_2,local_50);
    if (0xf < (ulonglong)local_50[3]) {
      if ((0xfff < local_50[3] + 1U) &&
         (0x1f < (local_50[0] - *(longlong *)(local_50[0] + -8)) - 8U)) {
LAB_1e5dce74510:
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250();
    }
  }
  return param_2;
}

