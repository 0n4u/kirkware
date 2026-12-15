/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd123580
 * RVA: 0x523580
 * Ghidra symbol: FUN_1e5dd123580
 * Signature: undefined FUN_1e5dd123580(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_1e5dd123580(undefined8 param_1,undefined8 param_2,undefined4 *param_3)

{
  uint uVar1;
  ulonglong uVar2;
  uint uVar3;
  ulonglong uVar4;
  undefined *puVar5;
  int *piVar6;
  ulonglong uVar7;
  uint uVar8;
  ulonglong uVar9;
  undefined1 auStack_c8 [32];
  undefined8 local_a8;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined8 local_8c;
  undefined8 uStack_84;
  undefined8 local_7c;
  undefined8 uStack_74;
  undefined8 local_6c;
  undefined8 uStack_64;
  undefined8 local_5c;
  undefined8 uStack_54;
  int local_48 [2];
  ulonglong local_40;
  
  local_40 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_c8;
  local_a8 = 0;
  local_a0 = 0x67452301;
  local_9c = 0xefcdab89;
  local_98 = 0x98badcfe;
  local_94 = 0x10325476;
  local_8c = 0;
  uStack_84 = 0;
  local_90 = 0xc3d2e1f0;
  local_7c = 0;
  uStack_74 = 0;
  local_6c = 0;
  uStack_64 = 0;
  local_5c = 0;
  uStack_54 = 0;
  uVar1 = FUN_1e5dd1239b0(&local_a8,param_1,param_2);
  uVar7 = (ulonglong)uVar1;
  if (uVar1 != 0) goto LAB_1e5dd123806;
  puVar5 = &DAT_1e5dd212a70;
  local_48[1] = local_a8._4_4_ * 8 | (uint)local_a8 >> 0x1d;
  uVar7 = local_a8 & 0x3f;
  uVar8 = (uint)local_a8 & 0x3f;
  local_48[0] = (uint)local_a8 * 8;
  uVar1 = 0x38 - uVar8;
  if (0x37 < uVar8) {
    uVar1 = 0x78 - uVar8;
  }
  uVar4 = (ulonglong)uVar1;
  uVar3 = (uint)local_a8;
  if (uVar1 == 0) {
LAB_1e5dd123711:
    piVar6 = local_48;
    uVar1 = uVar3 & 0x3f;
    uVar2 = (ulonglong)uVar1;
    uVar4 = 8;
    uVar9 = (ulonglong)(0x40 - uVar1);
    if (uVar3 + 8 < 8) {
      local_a8._4_4_ = local_a8._4_4_ + 1;
    }
    local_a8 = CONCAT44(local_a8._4_4_,uVar3 + 8);
    if ((uVar1 == 0) || (8 < uVar9)) {
LAB_1e5dd123795:
      FUN_1e5dd16b4d0((longlong)&local_8c + uVar2,piVar6,uVar4);
    }
    else {
      FUN_1e5dd16b4d0((longlong)&local_8c + uVar2,local_48,uVar9);
      uVar2 = FUN_1e5dd121830(&local_a8,&local_8c);
      uVar7 = uVar2 & 0xffffffff;
      if ((int)uVar2 != 0) goto LAB_1e5dd1237d0;
      piVar6 = (int *)((longlong)local_48 + uVar9);
      for (uVar4 = 8 - uVar9; 0x3f < uVar4; uVar4 = uVar4 - 0x40) {
        uVar2 = FUN_1e5dd121830(&local_a8,piVar6);
        uVar7 = uVar2 & 0xffffffff;
        if ((int)uVar2 != 0) goto LAB_1e5dd1237d0;
        piVar6 = piVar6 + 0x10;
      }
      if (uVar4 != 0) goto LAB_1e5dd123795;
    }
    uVar7 = 0;
    *param_3 = local_a0;
    param_3[1] = local_9c;
    param_3[2] = local_98;
    param_3[3] = local_94;
    param_3[4] = local_90;
  }
  else {
    uVar3 = (uint)local_a8 + uVar1;
    uVar2 = (ulonglong)(0x40 - uVar8);
    if (uVar3 < uVar1) {
      local_a8._4_4_ = local_a8._4_4_ + 1;
    }
    local_a8 = CONCAT44(local_a8._4_4_,uVar3);
    if ((uVar7 == 0) || (uVar4 < uVar2)) {
LAB_1e5dd1236c9:
      if (0x3f < uVar4) {
        do {
          uVar1 = FUN_1e5dd121830(&local_a8,puVar5);
          uVar7 = (ulonglong)uVar1;
          if (uVar1 != 0) goto LAB_1e5dd1237d0;
          puVar5 = puVar5 + 0x40;
          uVar4 = uVar4 - 0x40;
        } while (0x3f < uVar4);
        uVar3 = (uint)local_a8;
      }
      if (uVar4 != 0) {
        FUN_1e5dd16b4d0((longlong)&local_8c + (ulonglong)uVar8,puVar5,uVar4);
        uVar3 = (uint)local_a8;
      }
      goto LAB_1e5dd123711;
    }
    FUN_1e5dd16b4d0((longlong)&local_8c + (ulonglong)uVar8,&DAT_1e5dd212a70,uVar2);
    uVar1 = FUN_1e5dd121830(&local_a8,&local_8c);
    uVar7 = (ulonglong)uVar1;
    if (uVar1 == 0) {
      puVar5 = &DAT_1e5dd212a70 + uVar2;
      uVar4 = uVar4 - uVar2;
      uVar8 = 0;
      uVar3 = (uint)local_a8;
      goto LAB_1e5dd1236c9;
    }
  }
LAB_1e5dd1237d0:
  FUN_1e5dd1016b0(&local_a8,0x5c);
LAB_1e5dd123806:
  FUN_1e5dd1016b0(&local_a8,0x5c);
  return uVar7;
}

