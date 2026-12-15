/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd163e90
 * RVA: 0x563E90
 * Ghidra symbol: FUN_1e5dd163e90
 * Signature: undefined FUN_1e5dd163e90(void)
 */

ulonglong FUN_1e5dd163e90(uint *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  void *pvVar2;
  undefined4 uVar3;
  int iVar4;
  ulonglong uVar5;
  longlong lVar6;
  void *local_res8;
  longlong local_res18;
  undefined4 local_98;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_84;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  void *local_58;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  longlong local_48;
  void *pvStack_40;
  undefined4 local_38;
  undefined4 uStack_34;
  longlong lStack_30;
  void *local_28;
  
  switch(*param_1 & 0xdf) {
  case 0x80:
    local_res8 = *(void **)(param_1 + 4);
    lVar6 = *(longlong *)(param_1 + 2) + (longlong)local_res8;
    iVar4 = FUN_1e5dd11e750(&local_res8,lVar6,&local_res18,6);
    pvVar2 = local_res8;
    local_98 = local_68;
    uVar3 = uStack_64;
    uStack_90 = uStack_60;
    uStack_8c = uStack_5c;
    if (iVar4 == 0) {
      if (local_res18 != 8) {
        return 0xffffdf80;
      }
      iVar4 = memcmp(&DAT_1e5dd224510,local_res8,8);
      if (iVar4 != 0) {
        return 0xffffdf80;
      }
      local_res8 = (void *)((longlong)pvVar2 + 8);
      local_58 = pvVar2;
      iVar4 = FUN_1e5dd11e750(&local_res8,lVar6,&local_res18,0xa0);
      local_98 = 6;
      uStack_90 = 8;
      uStack_8c = 0;
      if (iVar4 == 0) {
        if (lVar6 != (longlong)local_res8 + local_res18) {
          return 0xffffda9a;
        }
        iVar4 = FUN_1e5dd11e750(&local_res8,lVar6,&local_res18,0x30);
        if (iVar4 == 0) {
          if (lVar6 != (longlong)local_res8 + local_res18) {
            return 0xffffda9a;
          }
          iVar4 = FUN_1e5dd11e750(&local_res8,lVar6,&local_res18,6);
          if (iVar4 == 0) {
            pvStack_40 = local_res8;
            local_res8 = (void *)((longlong)local_res8 + local_res18);
            uStack_50 = 6;
            local_48 = local_res18;
            iVar4 = FUN_1e5dd11e750(&local_res8,lVar6,&local_res18,4);
            if (iVar4 == 0) {
              lStack_30 = local_res18;
              local_38 = 4;
              local_28 = local_res8;
              if (local_res18 + (longlong)local_res8 != lVar6) {
                return 0xffffda9a;
              }
              goto LAB_1e5dd164043;
            }
          }
        }
      }
      local_98 = 6;
      uVar3 = uStack_84;
    }
    uStack_84 = uVar3;
    if (iVar4 - 0x2500U != 0) {
      return (ulonglong)(iVar4 - 0x2500U);
    }
LAB_1e5dd164043:
    *(undefined4 *)(param_2 + 1) = local_98;
    *(undefined4 *)((longlong)param_2 + 0xc) = uStack_84;
    *(undefined4 *)(param_2 + 2) = uStack_90;
    *(undefined4 *)((longlong)param_2 + 0x14) = uStack_8c;
    *param_2 = 0;
    param_2[3] = local_58;
    param_2[4] = CONCAT44(uStack_4c,uStack_50);
    param_2[5] = local_48;
    param_2[6] = pvStack_40;
    param_2[7] = CONCAT44(uStack_34,local_38);
    param_2[8] = lStack_30;
    param_2[9] = local_28;
    return 0;
  case 0x81:
    *param_2 = 0;
    param_2[1] = 0;
    param_2[2] = 0;
    param_2[3] = 0;
    param_2[4] = 0;
    param_2[5] = 0;
    param_2[6] = 0;
    param_2[7] = 0;
    param_2[8] = 0;
    param_2[9] = 0;
    *(undefined4 *)param_2 = 1;
    break;
  case 0x82:
    *param_2 = 0;
    param_2[1] = 0;
    param_2[2] = 0;
    param_2[3] = 0;
    param_2[4] = 0;
    param_2[5] = 0;
    param_2[6] = 0;
    param_2[7] = 0;
    param_2[8] = 0;
    param_2[9] = 0;
    *(undefined4 *)param_2 = 2;
    break;
  default:
    return 0xffffdf80;
  case 0x84:
    local_res8 = *(void **)(param_1 + 4);
    *param_2 = 0;
    param_2[1] = 0;
    param_2[2] = 0;
    param_2[3] = 0;
    param_2[4] = 0;
    param_2[5] = 0;
    param_2[6] = 0;
    param_2[7] = 0;
    param_2[8] = 0;
    param_2[9] = 0;
    *(undefined4 *)param_2 = 4;
    uVar5 = FUN_1e5dd11e750(&local_res8,*(longlong *)(param_1 + 2) + (longlong)local_res8,
                            &local_res18,0x30);
    if ((int)uVar5 == 0) {
      uVar5 = FUN_1e5dd162870(&local_res8,local_res18 + (longlong)local_res8,param_2 + 1);
      return uVar5;
    }
    return uVar5;
  case 0x86:
    *param_2 = 0;
    param_2[1] = 0;
    param_2[2] = 0;
    param_2[3] = 0;
    param_2[4] = 0;
    param_2[5] = 0;
    param_2[6] = 0;
    param_2[7] = 0;
    param_2[8] = 0;
    param_2[9] = 0;
    *(undefined4 *)param_2 = 6;
    break;
  case 0x87:
    *param_2 = 0;
    param_2[1] = 0;
    param_2[2] = 0;
    param_2[3] = 0;
    param_2[4] = 0;
    param_2[5] = 0;
    param_2[6] = 0;
    param_2[7] = 0;
    param_2[8] = 0;
    param_2[9] = 0;
    *(undefined4 *)param_2 = 7;
    if ((*(longlong *)(param_1 + 2) != 4) && (*(longlong *)(param_1 + 2) != 0x10)) {
      return 0xffffd800;
    }
  }
  uVar1 = *(undefined8 *)(param_1 + 2);
  param_2[1] = *(undefined8 *)param_1;
  param_2[2] = uVar1;
  param_2[3] = *(undefined8 *)(param_1 + 4);
  return 0;
}

