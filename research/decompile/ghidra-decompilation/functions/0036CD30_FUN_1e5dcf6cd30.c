/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf6cd30
 * RVA: 0x36CD30
 * Ghidra symbol: FUN_1e5dcf6cd30
 * Signature: undefined FUN_1e5dcf6cd30(void)
 */

undefined8 * FUN_1e5dcf6cd30(undefined8 *param_1,longlong *param_2,ulonglong *param_3,uint *param_4)

{
  ulonglong uVar1;
  longlong lVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  ulonglong uVar9;
  undefined8 local_res18 [2];
  ulonglong in_stack_ffffffffffffff58;
  undefined8 local_98;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  ulonglong local_88;
  uint uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  uint local_68;
  uint local_60 [2];
  ulonglong local_58;
  ulonglong local_50;
  ulonglong local_48;
  undefined8 uStack_40;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  
  uVar3 = *param_3;
  local_60[0] = (uint)param_3[1];
  uStack_70 = (undefined4)uVar3;
  uStack_6c = (undefined4)(uVar3 >> 0x20);
  switch((char)param_4[2]) {
  default:
    uVar8 = param_4[1];
    lVar2 = 0x3f;
    if ((uVar3 | 1) != 0) {
      for (; (uVar3 | 1) >> lVar2 == 0; lVar2 = lVar2 + -1) {
      }
    }
    iVar6 = (uint)(byte)(&DAT_1e5dd1916f0)[(int)lVar2] -
            (uint)(uVar3 < *(ulonglong *)
                            (&DAT_1e5dd191730 + (ulonglong)(byte)(&DAT_1e5dd1916f0)[(int)lVar2] * 8)
                  );
    uVar1 = (ulonglong)*param_4;
    uVar4 = (ulonglong)((local_60[0] >> 0x18) + iVar6);
    if (uVar8 == 0xffffffff && *param_4 == 0) {
      if ((ulonglong)param_2[2] < uVar4 + param_2[1]) {
        (*(code *)param_2[3])(param_2);
      }
      if (local_60[0] != 0) {
        for (uVar8 = local_60[0] & 0xffffff; uVar8 != 0; uVar8 = uVar8 >> 8) {
          if ((ulonglong)param_2[2] < param_2[1] + 1U) {
            (*(code *)param_2[3])(param_2);
          }
          *(char *)(param_2[1] + *param_2) = (char)uVar8;
          param_2[1] = param_2[1] + 1;
        }
      }
      lVar2 = FUN_1e5dcf66400(&local_98,param_2,uVar3,iVar6);
      *param_1 = *(undefined8 *)(lVar2 + 8);
    }
    else {
      if ((*(byte *)((longlong)param_4 + 9) & 0xf) == 4) {
        uVar3 = uVar1 - uVar4;
        if (uVar1 <= uVar4) {
          uVar3 = 0;
          uVar1 = uVar4;
        }
      }
      else {
        uVar3 = 0;
        uVar1 = uVar4;
        if (iVar6 < (int)uVar8) {
          uVar3 = (ulonglong)(uVar8 - iVar6);
          uVar1 = (ulonglong)(uVar8 + (local_60[0] >> 0x18));
        }
      }
      uStack_78 = (undefined4)uVar3;
      uStack_74 = (undefined4)(uVar3 >> 0x20);
      local_88 = CONCAT44(local_88._4_4_,local_60[0]);
      uStack_80 = (uint)uVar1;
      uStack_7c = 0;
      local_68 = iVar6;
      FUN_1e5dcf6e0a0(param_1,param_2,param_4,uVar1,uVar1,&local_88);
    }
    break;
  case '\x04':
    if ((*(byte *)((longlong)param_4 + 10) & 1) != 0) {
      iVar6 = ((int)*(char *)((longlong)param_4 + 9) >> 0x1f & 0xffffffe0U) + 0x78;
      if (local_60[0] == 0) {
        uVar8 = iVar6 * 0x100 | 0x30;
      }
      else {
        uVar8 = iVar6 * 0x10000 | 0x3000;
      }
      local_60[0] = (local_60[0] | uVar8) + 0x2000000;
    }
    uVar9 = 0;
    uVar1 = uVar3;
    uVar4 = uVar9;
    do {
      uVar8 = (int)uVar4 + 1;
      uVar4 = (ulonglong)uVar8;
      uVar1 = uVar1 >> 4;
    } while (uVar1 != 0);
    local_98 = *(undefined8 *)param_4;
    uVar7 = param_4[1];
    local_58 = (ulonglong)*param_4;
    uStack_90 = (undefined4)*(undefined8 *)(param_4 + 2);
    uStack_8c = (undefined4)((ulonglong)*(undefined8 *)(param_4 + 2) >> 0x20);
    uVar1 = (ulonglong)(uVar8 + (local_60[0] >> 0x18));
    uStack_7c = (undefined4)local_98;
    uStack_78 = (undefined4)((ulonglong)local_98 >> 0x20);
    local_88 = uVar3;
    uStack_80 = uVar8;
    uStack_74 = uStack_90;
    uStack_70 = uStack_8c;
    if (uVar7 == 0xffffffff && *param_4 == 0) {
      if ((ulonglong)param_2[2] < uVar1 + param_2[1]) {
        (*(code *)param_2[3])(param_2);
      }
      if (local_60[0] != 0) {
        for (uVar7 = local_60[0] & 0xffffff; uVar7 != 0; uVar7 = uVar7 >> 8) {
          if ((ulonglong)param_2[2] < param_2[1] + 1U) {
            (*(code *)param_2[3])(param_2);
          }
          *(char *)(*param_2 + param_2[1]) = (char)uVar7;
          param_2[1] = param_2[1] + 1;
        }
      }
      FUN_1e5dcf67010(local_res18,param_2,uVar3,uVar8,(byte)((uint)uStack_90 >> 8) >> 7);
      *param_1 = local_res18[0];
    }
    else {
      if ((*(byte *)((longlong)param_4 + 9) & 0xf) == 4) {
        local_50 = local_58 - uVar1;
        if (local_58 <= uVar1) {
          local_50 = uVar9;
          local_58 = uVar1;
        }
      }
      else {
        local_50 = uVar9;
        local_58 = uVar1;
        if ((int)uVar8 < (int)uVar7) {
          local_50 = (ulonglong)(uVar7 - uVar8);
          local_58 = (ulonglong)((local_60[0] >> 0x18) + uVar7);
        }
      }
      uStack_40 = CONCAT44(uStack_7c,uVar8);
      local_38 = uStack_78;
      uStack_34 = uStack_90;
      uStack_30 = uStack_8c;
      local_48 = uVar3;
      FUN_1e5dcf6dc40(param_1,param_2,param_4,local_58,local_58,local_60);
    }
    break;
  case '\x05':
    uVar9 = 0;
    uVar1 = uVar3;
    uVar4 = uVar9;
    do {
      uVar8 = (int)uVar4 + 1;
      uVar4 = (ulonglong)uVar8;
      uVar1 = uVar1 >> 3;
    } while (uVar1 != 0);
    if ((((*(byte *)((longlong)param_4 + 10) & 1) != 0) && ((int)param_4[1] <= (int)uVar8)) &&
       (uVar3 != 0)) {
      uVar7 = 0x3000;
      if (local_60[0] == 0) {
        uVar7 = 0x30;
      }
      local_60[0] = (local_60[0] | uVar7) + 0x1000000;
    }
    uVar7 = param_4[1];
    uVar1 = (ulonglong)*param_4;
    uVar4 = (ulonglong)((local_60[0] >> 0x18) + uVar8);
    if (uVar7 == 0xffffffff && *param_4 == 0) {
      if ((ulonglong)param_2[2] < uVar4 + param_2[1]) {
        (*(code *)param_2[3])(param_2);
      }
      if (local_60[0] != 0) {
        for (uVar7 = local_60[0] & 0xffffff; uVar7 != 0; uVar7 = uVar7 >> 8) {
          if ((ulonglong)param_2[2] < param_2[1] + 1U) {
            (*(code *)param_2[3])(param_2);
          }
          *(char *)(*param_2 + param_2[1]) = (char)uVar7;
          param_2[1] = param_2[1] + 1;
        }
      }
      FUN_1e5dcf66f10(local_res18,param_2,uVar3,uVar8,in_stack_ffffffffffffff58 & 0xffffffffffffff00
                     );
      *param_1 = local_res18[0];
    }
    else {
      if ((*(byte *)((longlong)param_4 + 9) & 0xf) == 4) {
        uVar3 = uVar1 - uVar4;
        if (uVar1 <= uVar4) {
          uVar3 = uVar9;
          uVar1 = uVar4;
        }
      }
      else {
        uVar3 = uVar9;
        uVar1 = uVar4;
        if ((int)uVar8 < (int)uVar7) {
          uVar3 = (ulonglong)(uVar7 - uVar8);
          uVar1 = (ulonglong)((local_60[0] >> 0x18) + uVar7);
        }
      }
      uStack_78 = (undefined4)uVar3;
      uStack_74 = (undefined4)(uVar3 >> 0x20);
      local_88 = CONCAT44(local_88._4_4_,local_60[0]);
      uStack_80 = (uint)uVar1;
      uStack_7c = 0;
      local_68 = uVar8;
      FUN_1e5dcf6e210(param_1,param_2,param_4,uVar1,uVar1,&local_88);
    }
    break;
  case '\x06':
    if ((*(byte *)((longlong)param_4 + 10) & 1) != 0) {
      iVar6 = ((int)*(char *)((longlong)param_4 + 9) >> 0x1f & 0xffffffe0U) + 0x62;
      if (local_60[0] == 0) {
        uVar8 = iVar6 * 0x100 | 0x30;
      }
      else {
        uVar8 = iVar6 * 0x10000 | 0x3000;
      }
      local_60[0] = (local_60[0] | uVar8) + 0x2000000;
    }
    uVar9 = 0;
    uVar1 = uVar3;
    uVar4 = uVar9;
    do {
      local_68 = (int)uVar4 + 1;
      uVar4 = (ulonglong)local_68;
      uVar1 = uVar1 >> 1;
    } while (uVar1 != 0);
    uVar8 = param_4[1];
    uVar1 = (ulonglong)*param_4;
    uVar5 = (ulonglong)(local_68 + (local_60[0] >> 0x18));
    if (uVar8 == 0xffffffff && *param_4 == 0) {
      if ((ulonglong)param_2[2] < uVar5 + param_2[1]) {
        (*(code *)param_2[3])(param_2);
      }
      if (local_60[0] != 0) {
        for (uVar8 = local_60[0] & 0xffffff; uVar8 != 0; uVar8 = uVar8 >> 8) {
          if ((ulonglong)param_2[2] < param_2[1] + 1U) {
            (*(code *)param_2[3])(param_2);
          }
          *(char *)(*param_2 + param_2[1]) = (char)uVar8;
          param_2[1] = param_2[1] + 1;
        }
      }
      FUN_1e5dcf66e10(local_res18,param_2,uVar3,uVar4,in_stack_ffffffffffffff58 & 0xffffffffffffff00
                     );
      *param_1 = local_res18[0];
    }
    else {
      if ((*(byte *)((longlong)param_4 + 9) & 0xf) == 4) {
        uVar3 = uVar1 - uVar5;
        if (uVar1 <= uVar5) {
          uVar3 = uVar9;
          uVar1 = uVar5;
        }
      }
      else {
        uVar3 = uVar9;
        uVar1 = uVar5;
        if ((int)local_68 < (int)uVar8) {
          uVar3 = (ulonglong)(uVar8 - local_68);
          uVar1 = (ulonglong)(uVar8 + (local_60[0] >> 0x18));
        }
      }
      uStack_78 = (undefined4)uVar3;
      uStack_74 = (undefined4)(uVar3 >> 0x20);
      local_88 = CONCAT44(local_88._4_4_,local_60[0]);
      uStack_80 = (uint)uVar1;
      uStack_7c = 0;
      FUN_1e5dcf6df30(param_1,param_2,param_4,uVar1,uVar1,&local_88);
    }
    break;
  case '\a':
    FUN_1e5dcf6b6b0(param_1,param_2,uVar3 & 0xff,param_4);
  }
  return param_1;
}

