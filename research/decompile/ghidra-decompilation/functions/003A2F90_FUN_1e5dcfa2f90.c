/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfa2f90
 * RVA: 0x3A2F90
 * Ghidra symbol: FUN_1e5dcfa2f90
 * Signature: undefined FUN_1e5dcfa2f90(void)
 */

uint FUN_1e5dcfa2f90(undefined4 *param_1,undefined8 *param_2,undefined4 param_3,undefined8 param_4,
                    int param_5,int param_6,undefined8 *param_7,longlong param_8)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  longlong lVar9;
  bool bVar10;
  longlong local_98 [2];
  undefined8 *local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined4 local_58;
  int local_54;
  undefined4 *local_50;
  undefined8 local_48;
  
  lVar2 = param_8;
  lVar9 = 0;
  local_98[0] = 0;
  lVar1 = *(longlong *)(param_8 + 0x2f8);
  bVar10 = (param_6 - 0x3000U & 0xffffefff) == 0;
  uVar7 = 0x60;
  if (bVar10) {
    uVar7 = 0x201;
  }
  local_88 = (undefined8 *)*param_7;
  local_80 = 0;
  local_78 = 0;
  uStack_70 = 0;
  local_68 = 0;
  uStack_60 = 0;
  local_58 = 0;
  local_48 = 0;
  local_54 = param_6;
  local_50 = param_1;
  local_68 = FUN_1e5dcf7cd80(*local_88,8,0,uVar7,0,&param_8);
  uVar4 = (uint)param_8;
  if ((uint)param_8 != 0) goto LAB_1e5dcfa32c0;
  uStack_60 = local_68;
  local_58 = uVar7;
  FUN_1e5dd16b110(param_1,0,0xbc);
  param_1[8] = 0xff9c0000;
  uVar7 = 0x30;
  if (bVar10) {
    uVar7 = 0x201;
  }
  param_1[9] = 0x320000;
  param_1[0x2e] = uVar7;
  param_1[0xb] = 2;
  param_1[0xc] = 0x10000;
  param_1[0xf] = 0x10000;
  param_1[0x27] = 0x2210;
  *param_1 = 0xffff;
  param_1[1] = 0xffff;
  param_1[2] = 0xffff;
  param_1[3] = 0xffff;
  param_1[4] = 0xffff;
  param_1[5] = 0xffff;
  param_1[0x20] = 0xffff;
  param_1[0x21] = 0xffff;
  param_1[0x22] = 0xffff;
  param_1[0x2b] = 0xffff;
  if (*(int *)(param_2 + 2) == 0) {
    uVar4 = FUN_1e5dcf7aad0(param_4,*(undefined4 *)(param_2 + 3));
    if ((uVar4 != 0) ||
       (uVar4 = FUN_1e5dcf79fb0(param_4,*(undefined4 *)((longlong)param_2 + 0x1c),local_98),
       uVar4 != 0)) goto LAB_1e5dcfa32c0;
    uVar5 = *(uint *)((longlong)param_2 + 0x1c);
LAB_1e5dcfa3157:
    if (local_98[0] != 0) {
      lVar9 = (ulonglong)uVar5 + local_98[0];
    }
    uVar4 = FUN_1e5dcfa1f70(&local_88,local_98[0],lVar9);
  }
  else {
    uVar4 = FUN_1e5dcfa0f80(param_2,param_3,local_98,&param_8);
    uVar5 = (uint)param_8;
    if (uVar4 == 0) goto LAB_1e5dcfa3157;
  }
  uVar8 = param_4;
  if (*(int *)(param_2 + 2) == 0) {
LAB_1e5dcfa3189:
    FUN_1e5dcf7aa80(uVar8,local_98);
  }
  else if (param_2[5] == 0) {
    uVar8 = *param_2;
    goto LAB_1e5dcfa3189;
  }
  if ((uVar4 == 0) && (param_1[0x21] == 0xffff)) {
    uVar4 = FUN_1e5dcf9ccc0(param_7,param_1,0,0);
    if (uVar4 == 0) {
      if (!bVar10) {
        iVar6 = *(int *)(*(longlong *)(lVar2 + 0xd0) + 0x5c);
        if (iVar6 == -1) {
          lVar2 = *(longlong *)(lVar2 + 0x90);
          param_1[0xb2] = *(undefined4 *)(lVar2 + 0x60);
          iVar6 = *(int *)(lVar2 + 0x60);
          if (iVar6 != 0) {
            do {
              iVar6 = (**(code **)(lVar1 + 0x28))(iVar6);
              *(int *)(lVar2 + 0x60) = iVar6;
            } while (iVar6 < 0);
          }
        }
        else {
          param_1[0xb2] = iVar6;
          lVar9 = *(longlong *)(lVar2 + 0xd0);
          if (*(int *)(lVar9 + 0x5c) != 0) {
            do {
              lVar3 = *(longlong *)(lVar2 + 0xd0);
              uVar7 = (**(code **)(lVar1 + 0x28))(*(undefined4 *)(lVar9 + 0x5c));
              *(undefined4 *)(lVar3 + 0x5c) = uVar7;
              lVar9 = *(longlong *)(lVar2 + 0xd0);
            } while (*(int *)(lVar9 + 0x5c) < 0);
          }
        }
        if (param_1[0xb2] == 0) {
          param_1[0xb2] = param_1[0x86];
        }
      }
      if (((param_1[0x87] != 0) &&
          (uVar4 = FUN_1e5dcf7aad0(param_4,param_1[0x1d] + param_1[0x87] + param_5), uVar4 == 0)) &&
         (uVar4 = FUN_1e5dcfa1470(param_1 + 0xa4,param_4,1,bVar10), uVar4 == 0)) {
        uVar4 = FUN_1e5dcfa1210(param_1 + 0xa4,param_1 + 0xb0,0,0);
      }
    }
  }
LAB_1e5dcfa32c0:
  FUN_1e5dcf7cd10(*local_88,local_68);
  return uVar4;
}

