/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd161cb0
 * RVA: 0x561CB0
 * Ghidra symbol: FUN_1e5dd161cb0
 * Signature: undefined FUN_1e5dd161cb0(void)
 */

/* WARNING: Type propagation algorithm not settling */

ulonglong FUN_1e5dd161cb0(ulonglong *param_1,ulonglong param_2,longlong param_3,code *param_4,
                         undefined8 param_5)

{
  ulonglong uVar1;
  int iVar2;
  uint uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  int local_res8 [2];
  uint local_res10 [2];
  longlong local_68;
  longlong local_60;
  undefined1 local_58 [8];
  undefined4 local_50 [2];
  longlong local_48;
  ulonglong local_40;
  
  if (*param_1 == param_2) {
    return 0;
  }
  uVar4 = FUN_1e5dd162760(param_1,param_2,param_3 + 0x1a8,3);
  if ((int)uVar4 == 0) {
    uVar4 = 0;
    uVar7 = *(longlong *)(param_3 + 0x1b8) + *(longlong *)(param_3 + 0x1b0);
    uVar5 = *param_1;
    while (uVar5 < uVar7) {
      local_50[0] = 0;
      local_48 = 0;
      local_40 = 0;
      local_res8[0] = 0;
      local_res10[0] = 0;
      iVar2 = FUN_1e5dd11e750(param_1,uVar7,&local_60,0x30);
      if (iVar2 != 0) {
LAB_1e5dd16224b:
        return (ulonglong)(iVar2 - 0x2500);
      }
      uVar5 = local_60 + *param_1;
      iVar2 = FUN_1e5dd11e750(param_1,uVar5,&local_48,6);
      if (iVar2 != 0) goto LAB_1e5dd16224b;
      local_40 = *param_1;
      *param_1 = local_40 + local_48;
      local_50[0] = 6;
      iVar2 = FUN_1e5dd11e530(param_1,uVar5,local_res8);
      if (((iVar2 != 0) && (iVar2 != -0x62)) ||
         (iVar2 = FUN_1e5dd11e750(param_1,uVar5,&local_60,4), iVar2 != 0)) goto LAB_1e5dd16224b;
      uVar1 = *param_1;
      uVar6 = local_60 + uVar1;
      if (uVar6 != uVar5) {
        return 0xffffda9a;
      }
      iVar2 = FUN_1e5dd11f1e0(local_50,local_res10);
      if (iVar2 == 0) {
        if ((local_res10[0] & *(uint *)(param_3 + 0x280)) != 0) {
          return 0xffffdb00;
        }
        *(uint *)(param_3 + 0x280) = *(uint *)(param_3 + 0x280) | local_res10[0];
        if ((int)local_res10[0] < 0x21) {
          if (local_res10[0] == 0x20) {
            uVar5 = FUN_1e5dd162ff0(param_1,uVar6,param_3 + 0x1c0);
            uVar3 = (uint)uVar5;
          }
          else {
            if (local_res10[0] != 1) {
              if (local_res10[0] == 2) {
                local_68 = 0;
                iVar2 = FUN_1e5dd11e750(param_1,uVar5,&local_68,4);
                if (iVar2 != 0) goto joined_r0x01e5dd16206f;
                *(longlong *)(param_3 + 0x1e8) = local_68;
                *(undefined4 *)(param_3 + 0x1e0) = 4;
                *(ulonglong *)(param_3 + 0x1f0) = *param_1;
                *param_1 = *param_1 + local_68;
                if (*param_1 != uVar5) {
                  return 0xffffda9a;
                }
              }
              else {
                if (local_res10[0] == 4) {
                  uVar5 = FUN_1e5dd1627f0(param_1,uVar6,param_3 + 0x28c);
                  uVar3 = (uint)uVar5;
                  goto joined_r0x01e5dd1621eb;
                }
                if (local_res10[0] != 8) goto LAB_1e5dd1620e9;
                uVar3 = FUN_1e5dd161af0(param_1,uVar6,param_3 + 0x260);
                if ((uVar3 != 0) &&
                   (((uVar3 != 0xffffdf80 || (param_4 == (code *)0x0)) ||
                    (iVar2 = (*param_4)(param_5,param_3,local_50,local_res8[0],uVar1,uVar6),
                    iVar2 != 0)))) {
                  if (local_res8[0] != 0) {
                    return (ulonglong)uVar3;
                  }
                  if (uVar3 != 0xffffdf80) {
                    return (ulonglong)uVar3;
                  }
                }
              }
              goto LAB_1e5dd162217;
            }
            local_68 = 0;
            iVar2 = FUN_1e5dd11e750(param_1,uVar6,&local_68,0x30);
            if (iVar2 == 0) {
              if (*param_1 + local_68 != uVar6) {
                return 0xffffda9a;
              }
              iVar2 = FUN_1e5dd11e750(param_1,uVar6,&local_68,0x80);
              if (iVar2 == 0) {
                *(longlong *)(param_3 + 0x200) = local_68;
                *(ulonglong *)(param_3 + 0x208) = *param_1;
                *(undefined4 *)(param_3 + 0x1f8) = 4;
                *param_1 = *param_1 + local_68;
              }
              else if (iVar2 != -0x62) goto joined_r0x01e5dd16206f;
              uVar5 = *param_1;
              if (uVar6 <= uVar5) {
LAB_1e5dd1620a3:
                if (uVar5 != uVar6) {
                  return 0xffffda9a;
                }
                goto LAB_1e5dd162217;
              }
              iVar2 = FUN_1e5dd11e750(param_1,uVar6,&local_68,0xa1);
              if (iVar2 == 0) {
                uVar5 = FUN_1e5dd1631e0(param_1,local_68 + *param_1,param_3 + 0x210);
                if ((int)uVar5 != 0) {
                  return uVar5;
                }
                iVar2 = FUN_1e5dd11e750(param_1,uVar6,&local_68,0x82);
                if (iVar2 == 0) {
                  *(longlong *)(param_3 + 0x238) = local_68;
                  *(ulonglong *)(param_3 + 0x240) = *param_1;
                  *(undefined4 *)(param_3 + 0x230) = 2;
                  *param_1 = *param_1 + local_68;
                  uVar5 = *param_1;
                  goto LAB_1e5dd1620a3;
                }
              }
            }
joined_r0x01e5dd16206f:
            uVar3 = iVar2 - 0x2500;
            uVar5 = (ulonglong)uVar3;
          }
joined_r0x01e5dd1621eb:
          if (uVar3 != 0) {
            return uVar5;
          }
        }
        else if (local_res10[0] == 0x100) {
          *(undefined8 *)(param_3 + 0x284) = 0;
          iVar2 = FUN_1e5dd11e750(param_1,uVar6,local_58,0x30);
          if (iVar2 != 0) {
joined_r0x01e5dd1621eb:
            uVar3 = iVar2 - 0x2500;
            uVar5 = (ulonglong)uVar3;
            goto joined_r0x01e5dd1621eb;
          }
          if (*param_1 != uVar6) {
            iVar2 = FUN_1e5dd11e530(param_1,uVar6,param_3 + 0x284);
            if (iVar2 != 0) {
              if ((iVar2 != -0x62) ||
                 (iVar2 = FUN_1e5dd11e5c0(param_1,uVar6,param_3 + 0x284), iVar2 != 0))
              goto joined_r0x01e5dd1621eb;
              if (*(int *)(param_3 + 0x284) != 0) {
                *(undefined4 *)(param_3 + 0x284) = 1;
              }
            }
            if (*param_1 != uVar6) {
              iVar2 = FUN_1e5dd11e5c0(param_1,uVar6,param_3 + 0x288);
              if (iVar2 != 0) goto joined_r0x01e5dd1621eb;
              if (*param_1 != uVar6) {
                return 0xffffda9a;
              }
              if (*(int *)(param_3 + 0x288) == 0x7fffffff) {
                return 0xffffda9c;
              }
              *(int *)(param_3 + 0x288) = *(int *)(param_3 + 0x288) + 1;
            }
          }
        }
        else if (local_res10[0] == 0x800) {
          iVar2 = FUN_1e5dd11e700(param_1,uVar6,param_3 + 0x290,6);
          if (iVar2 != 0) goto joined_r0x01e5dd1621eb;
          if (*(longlong *)(param_3 + 0x2a0) == 0) {
            return 0xffffda9c;
          }
        }
        else {
          if (local_res10[0] == 0x10000) {
            uVar5 = FUN_1e5dd162a50(param_1,uVar6,param_3 + 0x2b0);
            uVar3 = (uint)uVar5;
            goto joined_r0x01e5dd1621eb;
          }
LAB_1e5dd1620e9:
          if (local_res8[0] != 0) {
            return 0xffffdf80;
          }
          *param_1 = uVar6;
        }
      }
      else if (param_4 == (code *)0x0) {
        *param_1 = uVar6;
        if (local_res8[0] != 0) {
          return 0xffffda9e;
        }
      }
      else {
        uVar5 = (*param_4)(param_5,param_3,local_50,local_res8[0],*param_1,uVar6);
        if (((int)uVar5 != 0) && (local_res8[0] != 0)) {
          return uVar5;
        }
        *param_1 = uVar6;
      }
LAB_1e5dd162217:
      uVar5 = *param_1;
    }
    if (uVar5 != uVar7) {
      uVar4 = 0xffffda9a;
    }
  }
  return uVar4;
}

