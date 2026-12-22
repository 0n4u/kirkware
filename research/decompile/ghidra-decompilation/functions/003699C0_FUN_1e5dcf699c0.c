/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf699c0
 * RVA: 0x3699C0
 * Ghidra symbol: FUN_1e5dcf699c0
 * Signature: undefined FUN_1e5dcf699c0(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

longlong * FUN_1e5dcf699c0(float *param_1,longlong *param_2,longlong *param_3)

{
  undefined1 uVar1;
  longlong lVar2;
  int iVar3;
  undefined8 *puVar4;
  longlong lVar5;
  longlong lVar6;
  undefined ***pppuVar7;
  bool bVar8;
  float fVar9;
  undefined4 uVar10;
  uint uVar11;
  undefined1 auStack_f8 [32];
  longlong local_d8;
  undefined8 local_d0;
  undefined1 local_c8;
  longlong local_b8;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  char *local_a8;
  undefined1 auStack_a0 [3];
  undefined1 uStack_9d;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  longlong local_90;
  undefined **local_88;
  undefined8 uStack_80;
  ulonglong local_78;
  undefined **local_68;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  ulonglong local_48;
  
  local_48 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_f8;
  switch(param_1[4]) {
  case 1.4013e-45:
    FUN_1e5dcf6aca0(param_2,*param_3,*param_1);
    break;
  case 2.8026e-45:
    FUN_1e5dcf6ae20(param_2,*param_3,*param_1);
    break;
  case 4.2039e-45:
    FUN_1e5dcf6b180(param_2,*param_3,*(undefined8 *)param_1);
    break;
  case 5.60519e-45:
    FUN_1e5dcf6b330(param_2,*param_3,*(undefined8 *)param_1);
    break;
  default:
    *param_2 = *param_3;
    break;
  case 9.80909e-45:
    local_a8 = (char *)0xffffffff00000000;
    auStack_a0 = (undefined1  [3])((auStack_a0[2] & 0xfc) << 0x10);
    _auStack_a0 = CONCAT13(0x20,auStack_a0);
    uStack_9c = 0x1000000;
    local_d8 = 0;
    FUN_1e5dcf6b480(param_2,*param_3,*(undefined1 *)param_1,&local_a8);
    break;
  case 1.12104e-44:
    uVar1 = *(undefined1 *)param_1;
    param_3 = (longlong *)*param_3;
    if ((ulonglong)param_3[2] < param_3[1] + 1U) {
      (*(code *)param_3[3])(param_3);
    }
    if ((ulonglong)param_3[2] < param_3[1] + 1U) {
      (*(code *)param_3[3])(param_3);
    }
    *(undefined1 *)(param_3[1] + *param_3) = uVar1;
    param_3[1] = param_3[1] + 1;
    *param_2 = (longlong)param_3;
    break;
  case 1.26117e-44:
    fVar9 = *param_1;
    lVar6 = *param_3;
    iVar3 = FUN_1e5dd0c5870(SUB84((double)fVar9,0));
    bVar8 = iVar3 != 0;
    if (bVar8) {
      fVar9 = -fVar9;
    }
    local_a8 = (char *)0xffffffff00000000;
    _auStack_a0 = 0x20000000;
    uStack_9c = 0x1000000;
    if (((uint)fVar9 & 0x7f800000) == 0x7f800000) {
      local_b8 = -0x100000000;
      uStack_b0 = 0x20000000;
      uStack_ac = 0x1000000;
      local_d8 = CONCAT71(local_d8._1_7_,bVar8);
      FUN_1e5dcf6d690(param_2,lVar6,NAN(fVar9),&local_b8);
    }
    else {
      local_b8 = (ulonglong)bVar8 << 0x28;
      local_68 = (undefined **)FUN_1e5dcf68bd0(fVar9);
      local_d0 = 0;
      local_d8 = local_b8;
      FUN_1e5dcf645f0(param_2,lVar6,&local_68,&local_a8);
    }
    break;
  case 1.4013e-44:
    uVar10 = (undefined4)*(undefined8 *)param_1;
    uVar11 = (uint)((ulonglong)*(undefined8 *)param_1 >> 0x20);
    lVar6 = *param_3;
    iVar3 = FUN_1e5dd0c5870(uVar10);
    bVar8 = iVar3 != 0;
    if (bVar8) {
      uVar11 = uVar11 ^ 0x80000000;
    }
    local_a8 = (char *)0xffffffff00000000;
    _auStack_a0 = 0x20000000;
    uStack_9c = 0x1000000;
    if ((uVar11 & 0x7ff00000) == 0x7ff00000) {
      local_68 = (undefined **)0xffffffff00000000;
      uStack_60 = 0x20000000;
      uStack_5c = 0x1000000;
      local_d8 = CONCAT71(local_d8._1_7_,bVar8);
      FUN_1e5dcf6d690(param_2,lVar6,
                      NAN((double)CONCAT44(uVar11,uVar10)) || NAN((double)CONCAT44(uVar11,uVar10)),
                      &local_68);
      return param_2;
    }
    local_b8 = (ulonglong)bVar8 << 0x28;
    puVar4 = (undefined8 *)FUN_1e5dcf68e50(&local_68);
    local_88 = (undefined **)*puVar4;
    uStack_80 = puVar4[1];
    pppuVar7 = &local_88;
    goto LAB_1e5dcf69cca;
  case 1.54143e-44:
    uVar10 = (undefined4)*(undefined8 *)param_1;
    uVar11 = (uint)((ulonglong)*(undefined8 *)param_1 >> 0x20);
    lVar6 = *param_3;
    iVar3 = FUN_1e5dd0c5870(uVar10);
    bVar8 = iVar3 != 0;
    if (bVar8) {
      uVar11 = uVar11 ^ 0x80000000;
    }
    local_a8 = (char *)0xffffffff00000000;
    _auStack_a0 = 0x20000000;
    uStack_9c = 0x1000000;
    if ((uVar11 & 0x7ff00000) == 0x7ff00000) {
      local_88 = (undefined **)0xffffffff00000000;
      uStack_80 = 0x100000020000000;
      local_d8 = CONCAT71(local_d8._1_7_,bVar8);
      FUN_1e5dcf6d690(param_2,lVar6,
                      NAN((double)CONCAT44(uVar11,uVar10)) || NAN((double)CONCAT44(uVar11,uVar10)),
                      &local_88);
      return param_2;
    }
    local_b8 = (ulonglong)bVar8 << 0x28;
    puVar4 = (undefined8 *)FUN_1e5dcf68e50(&local_88);
    local_68 = (undefined **)*puVar4;
    uStack_60 = *(undefined4 *)(puVar4 + 1);
    uStack_5c = *(undefined4 *)((longlong)puVar4 + 0xc);
    pppuVar7 = &local_68;
LAB_1e5dcf69cca:
    local_d0 = 0;
    local_d8 = local_b8;
    FUN_1e5dcf64d00(param_2,lVar6,pppuVar7,&local_a8);
    break;
  case 1.68156e-44:
    lVar6 = *(longlong *)param_1;
    lVar2 = *param_3;
    if (lVar6 == 0) {
      local_88 = &PTR_FUN_1e5dd190d98;
      uStack_80 = 0;
      local_78 = 0;
      local_a8 = "string pointer is null";
      _auStack_a0 = CONCAT31(stack0xffffffffffffff61,1);
      FUN_1e5dd0bd930(&local_a8,&uStack_80);
      local_88 = &PTR_FUN_1e5dd191608;
      local_c8 = 1;
      FUN_1e5dcf6edc0(&local_68,&local_88);
                    /* WARNING: Subroutine does not return */
      FUN_1e5dd0be040(&local_68,&DAT_1e5dd2f1188);
    }
    lVar5 = -1;
    do {
      lVar5 = lVar5 + 1;
    } while (*(char *)(lVar6 + lVar5) != '\0');
    FUN_1e5dcf63e60(lVar2,lVar6,lVar5 + lVar6);
    *param_2 = lVar2;
    break;
  case 1.82169e-44:
    lVar6 = *param_3;
    FUN_1e5dcf63e60(lVar6,*(longlong *)param_1,*(longlong *)(param_1 + 2) + *(longlong *)param_1);
    *param_2 = lVar6;
    break;
  case 1.96182e-44:
    local_a8 = (char *)0xffffffff00000000;
    auStack_a0 = (undefined1  [3])((auStack_a0[2] & 0xfc) << 0x10);
    _auStack_a0 = CONCAT13(0x20,auStack_a0);
    uStack_9c = 0x1000000;
    FUN_1e5dcf6e380(param_2,*param_3,*(undefined8 *)param_1,&local_a8);
    break;
  case 2.10195e-44:
    local_88 = (undefined **)0x0;
    uStack_80 = 0;
    local_78 = local_78 & 0xffffffff00000000;
    local_a8 = (char *)*param_3;
    _auStack_a0 = (undefined4)param_3[1];
    uStack_9c = *(undefined4 *)((longlong)param_3 + 0xc);
    uStack_98 = (undefined4)param_3[2];
    uStack_94 = *(undefined4 *)((longlong)param_3 + 0x14);
    local_90 = param_3[3];
    (**(code **)(param_1 + 2))(*(undefined8 *)param_1,&local_88,&local_a8);
    *param_2 = (longlong)local_a8;
  }
  return param_2;
}

