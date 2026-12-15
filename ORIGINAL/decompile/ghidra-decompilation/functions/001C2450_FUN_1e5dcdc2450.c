/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdc2450
 * RVA: 0x1C2450
 * Ghidra symbol: FUN_1e5dcdc2450
 * Signature: undefined FUN_1e5dcdc2450(void)
 */

void FUN_1e5dcdc2450(longlong param_1,int *param_2,undefined8 param_3,undefined8 param_4,
                    undefined4 *param_5,undefined4 param_6,undefined8 param_7,float param_8)

{
  int iVar1;
  longlong lVar2;
  int iVar3;
  undefined4 uVar4;
  longlong lVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  uint uVar8;
  float local_res8;
  float fStackX_c;
  undefined8 in_stack_ffffffffffffff38;
  undefined8 uVar10;
  undefined4 uVar11;
  undefined8 in_stack_ffffffffffffff40;
  float *in_stack_ffffffffffffff50;
  ulonglong in_stack_ffffffffffffff58;
  float local_98;
  float local_94;
  undefined8 local_90;
  undefined8 local_88;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  float local_74;
  undefined8 local_70;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined8 local_50 [3];
  ulonglong uVar9;
  
  uVar11 = (undefined4)((ulonglong)in_stack_ffffffffffffff38 >> 0x20);
  local_90 = param_4;
  local_88 = param_3;
  lVar5 = FUN_1e5dcdc1fc0();
  uVar7 = 0;
  if (*(longlong *)(lVar5 + 0x48) == 0) {
    in_stack_ffffffffffffff58 = 0;
    in_stack_ffffffffffffff50 = &local_res8;
    in_stack_ffffffffffffff40 = CONCAT44((int)((ulonglong)in_stack_ffffffffffffff40 >> 0x20),0x16);
    uVar10 = CONCAT44(uVar11,1);
    (**(code **)(*DAT_1e5dd76b780 + 0xb8))
              (DAT_1e5dd76b780,DAT_1e5dd76b788 / 9,DAT_1e5dd76b6f8 / 9,1,uVar10,
               in_stack_ffffffffffffff40,0,in_stack_ffffffffffffff50,0);
    uVar11 = (undefined4)((ulonglong)uVar10 >> 0x20);
    lVar5 = FUN_1e5dcdc1fc0();
    *(ulonglong *)(lVar5 + 0x48) = CONCAT44(fStackX_c,local_res8);
  }
  lVar5 = FUN_1e5dcdc1fc0();
  if (*(longlong *)(lVar5 + 0x50) == 0) {
    in_stack_ffffffffffffff58 = 0;
    in_stack_ffffffffffffff50 = &local_res8;
    in_stack_ffffffffffffff40 = CONCAT44((int)((ulonglong)in_stack_ffffffffffffff40 >> 0x20),0x16);
    (**(code **)(*DAT_1e5dd76b780 + 0xb8))
              (DAT_1e5dd76b780,DAT_1e5dd76b788 / 9,DAT_1e5dd76b6f8 / 9,1,CONCAT44(uVar11,1),
               in_stack_ffffffffffffff40,0,in_stack_ffffffffffffff50,0);
    lVar5 = FUN_1e5dcdc1fc0();
    *(ulonglong *)(lVar5 + 0x50) = CONCAT44(fStackX_c,local_res8);
  }
  lVar5 = FUN_1e5dcdc1fc0();
  if (*(char *)(lVar5 + 0x60) == '\0') {
    *(undefined1 *)(lVar5 + 0x60) = 1;
    (**(code **)(*DAT_1e5dd76b780 + 0x350))(DAT_1e5dd76b780,&DAT_1e5dd255f30);
  }
  lVar5 = FUN_1e5dcdc1fc0();
  if (*(char *)(lVar5 + 0x70) == '\0') {
    *(undefined1 *)(lVar5 + 0x70) = 1;
    (**(code **)(*DAT_1e5dd76b780 + 0x350))(DAT_1e5dd76b780,&DAT_1e5dd255ce0);
  }
  if ((*(longlong *)(param_1 + 0x48) != 0) && (*(longlong *)(param_1 + 0x50) != 0)) {
    lVar5 = *(longlong *)(param_2 + 2) + -0x38 + (longlong)*param_2 * 0x38;
    if (*(int *)(lVar5 + 0x20) != 0) {
      FUN_1e5dcdf7390(param_2);
      lVar5 = (longlong)(*param_2 + -1) * 0x38 + *(longlong *)(param_2 + 2);
    }
    *(code **)(lVar5 + 0x28) = FUN_1e5dcdc2080;
    *(undefined8 *)(lVar5 + 0x30) = 0;
    FUN_1e5dcdf7390(param_2);
    uVar11 = (undefined4)((ulonglong)in_stack_ffffffffffffff50 >> 0x20);
    if (0.0 < param_8 * 8.0) {
      local_res8 = 1.0;
      fStackX_c = 1.0;
      local_70 = 0;
      local_68 = 0x3f800000;
      local_64 = 0x3f800000;
      local_60 = 0xbf800000;
      local_5c = 0xbf800000;
      local_58 = 0x3f800000;
      local_54 = 0x3f800000;
      local_50[0] = 0;
      local_80 = 0x3f800000;
      local_7c = 0x3f800000;
      local_98 = -1.0;
      local_94 = -1.0;
      uVar9 = uVar7;
      do {
        uVar11 = (undefined4)((ulonglong)in_stack_ffffffffffffff40 >> 0x20);
        lVar5 = *(longlong *)(param_2 + 2) + -0x38 + (longlong)*param_2 * 0x38;
        if (*(int *)(lVar5 + 0x20) != 0) {
          FUN_1e5dcdf7390(param_2);
          lVar5 = (longlong)(*param_2 + -1) * 0x38 + *(longlong *)(param_2 + 2);
        }
        *(code **)(lVar5 + 0x28) = FUN_1e5dcdc20a0;
        *(undefined8 *)(lVar5 + 0x30) = 0;
        FUN_1e5dcdf7390(param_2);
        lVar5 = *(longlong *)(param_1 + 0x48);
        lVar2 = *(longlong *)(param_2 + 0x26);
        if (lVar5 != lVar2) {
          FUN_1e5dcdf77d0(param_2,lVar5);
        }
        FUN_1e5dcdf7890(param_2,6,4);
        uVar10 = CONCAT44(uVar11,0xffffffff);
        FUN_1e5dcdf79b0(param_2,&local_60,&local_68,&local_70,&local_res8,uVar10);
        uVar11 = (undefined4)((ulonglong)uVar10 >> 0x20);
        if (lVar5 != lVar2) {
          iVar1 = param_2[0x1a];
          iVar3 = iVar1 + -1;
          param_2[0x1a] = iVar3;
          uVar6 = uVar7;
          if (iVar3 != 0) {
            uVar6 = *(ulonglong *)(*(longlong *)(param_2 + 0x1c) + -0x10 + (longlong)iVar1 * 8);
          }
          *(ulonglong *)(param_2 + 0x26) = uVar6;
          FUN_1e5dcdf7510(param_2);
        }
        lVar5 = *(longlong *)(param_2 + 2) + -0x38 + (longlong)*param_2 * 0x38;
        if (*(int *)(lVar5 + 0x20) != 0) {
          FUN_1e5dcdf7390(param_2);
          lVar5 = (longlong)(*param_2 + -1) * 0x38 + *(longlong *)(param_2 + 2);
        }
        *(code **)(lVar5 + 0x28) = FUN_1e5dcdc2130;
        *(undefined8 *)(lVar5 + 0x30) = 0;
        FUN_1e5dcdf7390(param_2);
        lVar5 = *(longlong *)(param_1 + 0x50);
        lVar2 = *(longlong *)(param_2 + 0x26);
        if (lVar5 != lVar2) {
          FUN_1e5dcdf77d0(param_2,lVar5);
        }
        FUN_1e5dcdf7890(param_2,6,4);
        in_stack_ffffffffffffff40 = CONCAT44(uVar11,0xffffffff);
        FUN_1e5dcdf79b0(param_2,&local_98,&local_80,local_50,&local_58,in_stack_ffffffffffffff40);
        if (lVar5 != lVar2) {
          iVar1 = param_2[0x1a];
          iVar3 = iVar1 + -1;
          param_2[0x1a] = iVar3;
          uVar6 = uVar7;
          if (iVar3 != 0) {
            uVar6 = *(ulonglong *)(*(longlong *)(param_2 + 0x1c) + -0x10 + (longlong)iVar1 * 8);
          }
          *(ulonglong *)(param_2 + 0x26) = uVar6;
          FUN_1e5dcdf7510(param_2);
        }
        uVar11 = (undefined4)((ulonglong)in_stack_ffffffffffffff50 >> 0x20);
        uVar8 = (int)uVar9 + 1;
        uVar9 = (ulonglong)uVar8;
      } while ((float)(int)uVar8 < param_8 * 8.0);
    }
    lVar5 = *(longlong *)(param_2 + 2) + -0x38 + (longlong)*param_2 * 0x38;
    if (*(int *)(lVar5 + 0x20) != 0) {
      FUN_1e5dcdf7390(param_2);
      lVar5 = (longlong)(*param_2 + -1) * 0x38 + *(longlong *)(param_2 + 2);
    }
    *(code **)(lVar5 + 0x28) = FUN_1e5dcdc21c0;
    *(undefined8 *)(lVar5 + 0x30) = 0;
    FUN_1e5dcdf7390(param_2);
    lVar5 = *(longlong *)(param_2 + 2) + -0x38 + (longlong)*param_2 * 0x38;
    if (*(int *)(lVar5 + 0x20) != 0) {
      FUN_1e5dcdf7390(param_2);
      lVar5 = (longlong)(*param_2 + -1) * 0x38 + *(longlong *)(param_2 + 2);
    }
    *(undefined8 *)(lVar5 + 0x28) = 0xffffffffffffffff;
    *(undefined8 *)(lVar5 + 0x30) = 0;
    FUN_1e5dcdf7390(param_2);
    local_80 = *param_5;
    local_7c = param_5[1];
    local_78 = param_5[2];
    local_74 = *(float *)(DAT_1e5dd3ea8c8 + 0x38f0) * (float)param_5[3];
    local_res8 = (float)local_90 / (float)DAT_1e5dd76b788;
    fStackX_c = local_90._4_4_ / (float)DAT_1e5dd76b6f8;
    local_98 = (float)local_88 / (float)DAT_1e5dd76b788;
    local_94 = local_88._4_4_ / (float)DAT_1e5dd76b6f8;
    uVar4 = FUN_1e5dcdc7170(&local_80);
    FUN_1e5dcdfbe70(param_2,*(undefined8 *)(param_1 + 0x48),&local_88,&local_90,&local_98,
                    &local_res8,uVar4,CONCAT44(uVar11,param_6),
                    in_stack_ffffffffffffff58 & 0xffffffff00000000);
  }
  return;
}

