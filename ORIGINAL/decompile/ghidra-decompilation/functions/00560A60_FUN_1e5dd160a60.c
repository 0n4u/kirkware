/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd160a60
 * RVA: 0x560A60
 * Ghidra symbol: FUN_1e5dd160a60
 * Signature: undefined FUN_1e5dd160a60(void)
 */

ulonglong FUN_1e5dd160a60(undefined4 *param_1,byte *param_2,longlong param_3,int param_4,
                         undefined8 param_5,undefined8 param_6)

{
  int iVar1;
  uint uVar2;
  ulonglong uVar3;
  undefined4 uVar4;
  byte *pbVar5;
  ulonglong uVar6;
  byte *pbVar7;
  byte *pbVar8;
  byte *local_res8;
  longlong local_88;
  longlong local_80;
  undefined8 local_78;
  size_t sStack_70;
  void *local_68;
  undefined8 local_60;
  size_t sStack_58;
  void *local_50;
  undefined8 local_48;
  size_t sStack_40;
  void *local_38;
  
  local_68 = (void *)0x0;
  local_50 = (void *)0x0;
  local_38 = (void *)0x0;
  local_78 = 0;
  sStack_70 = 0;
  local_60 = 0;
  sStack_58 = 0;
  local_48 = 0;
  sStack_40 = 0;
  if ((param_1 == (undefined4 *)0x0) || (param_2 == (byte *)0x0)) {
    return 0xffffd800;
  }
  local_res8 = param_2;
  local_88 = param_3;
  iVar1 = FUN_1e5dd11e750(&local_res8,param_2 + param_3,&local_88,0x30);
  if (iVar1 != 0) {
    FUN_1e5dd15f540(param_1);
    return 0xffffde80;
  }
  pbVar7 = local_res8 + local_88;
  *(longlong *)(param_1 + 4) = (longlong)pbVar7 - (longlong)param_2;
  if (param_4 == 0) {
    *(byte **)(param_1 + 6) = param_2;
    uVar4 = 0;
  }
  else {
    uVar4 = 1;
    local_res8 = (byte *)_calloc_base(1);
    *(byte **)(param_1 + 6) = local_res8;
    if (local_res8 == (byte *)0x0) {
      return 0xffffd780;
    }
    FUN_1e5dd16b4d0(local_res8,param_2,*(undefined8 *)(param_1 + 4));
    local_res8 = local_res8 + (*(longlong *)(param_1 + 4) - local_88);
    pbVar7 = local_res8 + local_88;
  }
  *param_1 = uVar4;
  *(byte **)(param_1 + 0xc) = local_res8;
  iVar1 = FUN_1e5dd11e750(&local_res8,pbVar7,&local_88,0x30);
  if (iVar1 != 0) {
    FUN_1e5dd15f540(param_1);
    return (ulonglong)(iVar1 - 0x2180);
  }
  pbVar5 = local_res8 + local_88;
  *(longlong *)(param_1 + 10) = (longlong)pbVar5 - *(longlong *)(param_1 + 0xc);
  iVar1 = FUN_1e5dd11e750(&local_res8,pbVar5,&local_80,0xa0);
  if (iVar1 == 0) {
    pbVar8 = local_res8 + local_80;
    iVar1 = FUN_1e5dd11e5c0(&local_res8,pbVar8,param_1 + 0xe);
    if (iVar1 != 0) {
      uVar2 = iVar1 - 0x2200;
      goto LAB_1e5dd160d65;
    }
    if (local_res8 != pbVar8) {
      FUN_1e5dd15f540(param_1);
      return 0xffffdd9a;
    }
  }
  else if (iVar1 == -0x62) {
    param_1[0xe] = 0;
  }
  else {
    uVar2 = iVar1 - 0x2180;
LAB_1e5dd160d65:
    uVar6 = (ulonglong)uVar2;
    if (uVar2 != 0) goto LAB_1e5dd160dd5;
  }
  uVar2 = FUN_1e5dd162df0(&local_res8,pbVar5,param_1 + 0x10);
  uVar6 = (ulonglong)uVar2;
  if (uVar2 == 0) {
    uVar2 = FUN_1e5dd162740(&local_res8,pbVar5,param_1 + 0x16,&local_78);
    uVar6 = (ulonglong)uVar2;
    if (uVar2 == 0) {
      if (2 < (uint)param_1[0xe]) {
        FUN_1e5dd15f540(param_1);
        return 0xffffda80;
      }
      param_1[0xe] = param_1[0xe] + 1;
      uVar2 = FUN_1e5dd162f20(param_1 + 0x16,&local_78,param_1 + 0xb4,param_1 + 0xb5,param_1 + 0xb6)
      ;
      uVar6 = (ulonglong)uVar2;
      if (uVar2 == 0) {
        *(byte **)(param_1 + 0x20) = local_res8;
        iVar1 = FUN_1e5dd11e750(&local_res8,pbVar5,&local_88,0x30);
        if (iVar1 == 0) {
          uVar2 = FUN_1e5dd162870(&local_res8,local_res8 + local_88,param_1 + 0x28);
          uVar6 = (ulonglong)uVar2;
          if (uVar2 != 0) goto LAB_1e5dd160dd5;
          *(longlong *)(param_1 + 0x1e) = (longlong)local_res8 - *(longlong *)(param_1 + 0x20);
          iVar1 = FUN_1e5dd11e750(&local_res8,pbVar5,&local_80,0x30);
          if (iVar1 == 0) {
            pbVar8 = local_res8 + local_80;
            uVar2 = FUN_1e5dd163370(&local_res8,pbVar8,param_1 + 0x48);
            uVar6 = (ulonglong)uVar2;
            if (uVar2 != 0) goto LAB_1e5dd160dd5;
            uVar2 = FUN_1e5dd163370(&local_res8,pbVar8,param_1 + 0x4e);
            uVar6 = (ulonglong)uVar2;
            if (uVar2 != 0) goto LAB_1e5dd160dd5;
            if (local_res8 != pbVar8) {
              uVar6 = 0xffffdb9a;
              goto LAB_1e5dd160dd5;
            }
          }
          else {
            uVar6 = (ulonglong)(iVar1 - 0x2400U);
            if (iVar1 - 0x2400U != 0) goto LAB_1e5dd160dd5;
          }
          *(byte **)(param_1 + 0x26) = local_res8;
          iVar1 = FUN_1e5dd11e750(&local_res8,pbVar5,&local_88,0x30);
          if (iVar1 == 0) {
            if (local_88 != 0) {
              uVar2 = FUN_1e5dd162870(&local_res8,local_res8 + local_88,param_1 + 0x38);
              uVar6 = (ulonglong)uVar2;
              if (uVar2 != 0) goto LAB_1e5dd160dd5;
            }
            *(byte **)(param_1 + 0x58) = local_res8;
            *(longlong *)(param_1 + 0x24) = (longlong)local_res8 - *(longlong *)(param_1 + 0x26);
            uVar2 = FUN_1e5dd0ff940(&local_res8,pbVar5,param_1 + 0x5a);
            uVar6 = (ulonglong)uVar2;
            if (uVar2 == 0) {
              *(longlong *)(param_1 + 0x56) = (longlong)local_res8 - *(longlong *)(param_1 + 0x58);
              if ((param_1[0xe] - 2 < 2) && (local_res8 != pbVar5)) {
                param_1[0x5e] = (uint)*local_res8;
                iVar1 = FUN_1e5dd11e750(&local_res8,pbVar5,param_1 + 0x60,0xa1);
                if (iVar1 == 0) {
                  *(byte **)(param_1 + 0x62) = local_res8;
                  local_res8 = local_res8 + *(longlong *)(param_1 + 0x60);
                }
                else if ((iVar1 != -0x62) &&
                        (uVar6 = (ulonglong)(iVar1 - 0x2180U), iVar1 - 0x2180U != 0))
                goto LAB_1e5dd160dd5;
              }
              if ((param_1[0xe] - 2 < 2) && (local_res8 != pbVar5)) {
                param_1[100] = (uint)*local_res8;
                iVar1 = FUN_1e5dd11e750(&local_res8,pbVar5,param_1 + 0x66,0xa2);
                if (iVar1 == 0) {
                  *(byte **)(param_1 + 0x68) = local_res8;
                  local_res8 = local_res8 + *(longlong *)(param_1 + 0x66);
                }
                else if ((iVar1 != -0x62) &&
                        (uVar6 = (ulonglong)(iVar1 - 0x2180U), iVar1 - 0x2180U != 0))
                goto LAB_1e5dd160dd5;
              }
              if (param_1[0xe] == 3) {
                uVar2 = FUN_1e5dd161cb0(&local_res8,pbVar5,param_1,param_5,param_6);
                uVar6 = (ulonglong)uVar2;
                if (uVar2 != 0) goto LAB_1e5dd160dd5;
              }
              if (local_res8 != pbVar5) {
LAB_1e5dd160ff2:
                FUN_1e5dd15f540(param_1);
                return 0xffffde1a;
              }
              uVar2 = FUN_1e5dd162740(&local_res8,pbVar7,&local_48,&local_60);
              uVar6 = (ulonglong)uVar2;
              if (uVar2 == 0) {
                if ((*(size_t *)(param_1 + 0x18) == sStack_40) &&
                   (iVar1 = memcmp(*(void **)(param_1 + 0x1a),local_38,*(size_t *)(param_1 + 0x18)),
                   iVar1 == 0)) {
                  if ((((int)local_78 == (int)local_60) && (sStack_70 == sStack_58)) &&
                     ((sStack_70 == 0 || (iVar1 = memcmp(local_68,local_50,sStack_70), iVar1 == 0)))
                     ) {
                    uVar3 = FUN_1e5dd162e90(&local_res8,pbVar7,param_1 + 0xae);
                    uVar6 = uVar3 & 0xffffffff;
                    if ((int)uVar3 == 0) {
                      if (local_res8 == pbVar7) {
                        return uVar3;
                      }
                      goto LAB_1e5dd160ff2;
                    }
                    goto LAB_1e5dd160dd5;
                  }
                }
                FUN_1e5dd15f540(param_1);
                return 0xffffd980;
              }
            }
            goto LAB_1e5dd160dd5;
          }
        }
        FUN_1e5dd15f540(param_1);
        return (ulonglong)(iVar1 - 0x2180);
      }
    }
  }
LAB_1e5dd160dd5:
  FUN_1e5dd15f540(param_1);
  return uVar6;
}

