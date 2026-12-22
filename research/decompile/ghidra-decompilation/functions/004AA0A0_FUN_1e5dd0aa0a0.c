/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0aa0a0
 * RVA: 0x4AA0A0
 * Ghidra symbol: FUN_1e5dd0aa0a0
 * Signature: undefined FUN_1e5dd0aa0a0(void)
 */

ulonglong *
FUN_1e5dd0aa0a0(longlong param_1,ulonglong *param_2,byte *param_3,char param_4,undefined8 param_5)

{
  longlong lVar1;
  int iVar2;
  ulonglong *puVar3;
  byte *pbVar4;
  byte bVar5;
  uint uVar6;
  byte *pbVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined1 local_res20 [8];
  ulonglong local_68;
  ulonglong local_60;
  longlong local_58;
  byte *local_50;
  undefined8 local_48;
  ulonglong local_40;
  ulonglong uStack_38;
  ulonglong local_30;
  undefined1 local_28 [16];
  ulonglong local_18;
  
  if (param_4 == '\0') {
    uVar6 = 0;
    bVar5 = 0;
    pbVar7 = param_3;
    if (0xf < *(ulonglong *)(param_3 + 0x18)) {
      pbVar7 = *(byte **)param_3;
    }
    pbVar4 = pbVar7 + *(longlong *)(param_3 + 0x10);
    for (; pbVar7 != pbVar4; pbVar7 = pbVar7 + 1) {
      bVar5 = (&DAT_1e5dd1f33a0)[(uVar6 + 0x10) * 0x10 + (uint)(byte)(&DAT_1e5dd1f33a0)[*pbVar7]];
      uVar6 = (uint)bVar5;
      if (bVar5 == 1) goto LAB_1e5dd0aa21d;
    }
    pbVar7 = param_3 + 0x10;
    if (bVar5 == 0) {
      if (0xf < *(ulonglong *)(param_3 + 0x18)) {
        param_3 = *(byte **)param_3;
      }
      local_48 = *(undefined8 *)pbVar7;
      local_50 = param_3;
      iVar2 = FUN_1e5dd0b06f0(param_1);
      if ((((iVar2 != 0) && (iVar2 != 1)) && (iVar2 != 2)) && (iVar2 == 3)) {
        lVar1 = param_1 + 0x5d8;
        local_58 = lVar1;
        iVar2 = FUN_1e5dd0a02c8(lVar1);
        if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
          FUN_1e5dd0a0268(5);
        }
        if (*(int *)(param_1 + 0x624) == 0x7fffffff) {
          *(undefined4 *)(param_1 + 0x624) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
          FUN_1e5dd0a0268(6);
        }
        puVar3 = (ulonglong *)FUN_1e5dd0b1800(param_1,local_28,&local_50,param_5);
        local_40 = *puVar3;
        uStack_38 = puVar3[1];
        local_68 = puVar3[2];
        uVar8 = (undefined4)local_68;
        uVar9 = (undefined4)(local_68 >> 0x20);
        local_18 = local_68;
        if (DAT_1e5dd3e5358 != (longlong *)0x0) {
          local_res20[0] = 0;
          local_60 = local_68;
          if (DAT_1e5dd3e5358 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_1e5dd09d5fc();
          }
          (**(code **)(*DAT_1e5dd3e5358 + 0x10))(DAT_1e5dd3e5358,&local_60,local_res20);
          uVar8 = (undefined4)local_68;
          uVar9 = (undefined4)(local_68 >> 0x20);
        }
        local_30 = CONCAT44(uVar9,uVar8);
        FUN_1e5dd0a02d0(lVar1);
        goto LAB_1e5dd0aa246;
      }
    }
    else {
LAB_1e5dd0aa21d:
      FUN_1e5dd0ad9c0(param_1,0x3ef,&DAT_1e5dd3e52d0,0,0);
    }
  }
  else {
    local_50 = param_3;
    if (0xf < *(ulonglong *)(param_3 + 0x18)) {
      local_50 = *(byte **)param_3;
    }
    local_48 = *(undefined8 *)(param_3 + 0x10);
    iVar2 = FUN_1e5dd0b06f0(param_1);
    if (((iVar2 != 0) && (iVar2 != 1)) && ((iVar2 != 2 && (iVar2 == 3)))) {
      lVar1 = param_1 + 0x5d8;
      local_58 = lVar1;
      iVar2 = FUN_1e5dd0a02c8(lVar1);
      if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_1e5dd0a0268(5);
      }
      if (*(int *)(param_1 + 0x624) == 0x7fffffff) {
        *(undefined4 *)(param_1 + 0x624) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
        FUN_1e5dd0a0268(6);
      }
      puVar3 = (ulonglong *)FUN_1e5dd0b09f0(param_1,local_28,&local_50,param_5);
      local_40 = *puVar3;
      uStack_38 = puVar3[1];
      local_60 = puVar3[2];
      uVar8 = (undefined4)local_60;
      uVar9 = (undefined4)(local_60 >> 0x20);
      local_18 = local_60;
      if (DAT_1e5dd3e5358 != (longlong *)0x0) {
        local_res20[0] = 0;
        local_68 = local_60;
        if (DAT_1e5dd3e5358 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_1e5dd09d5fc();
        }
        (**(code **)(*DAT_1e5dd3e5358 + 0x10))(DAT_1e5dd3e5358,&local_68,local_res20);
        uVar8 = (undefined4)local_60;
        uVar9 = (undefined4)(local_60 >> 0x20);
      }
      local_30 = CONCAT44(uVar9,uVar8);
      FUN_1e5dd0a02d0(lVar1);
      goto LAB_1e5dd0aa246;
    }
  }
  local_40 = local_40 & 0xffffffffffff0000;
  uStack_38 = 0;
  local_30 = 0;
LAB_1e5dd0aa246:
  *param_2 = local_40;
  param_2[1] = uStack_38;
  param_2[2] = local_30;
  return param_2;
}

