/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf63720
 * RVA: 0x363720
 * Ghidra symbol: FUN_1e5dcf63720
 * Signature: undefined FUN_1e5dcf63720(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 *
FUN_1e5dcf63720(undefined8 *param_1,undefined8 *param_2,undefined4 *param_3,undefined8 *param_4,
               undefined1 *param_5,undefined4 *param_6)

{
  longlong *plVar1;
  int *piVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  ulonglong uVar7;
  longlong *plVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  longlong lVar12;
  longlong *plVar13;
  longlong lVar14;
  ulonglong uVar15;
  undefined1 auStack_c8 [32];
  longlong *local_a8;
  longlong local_a0 [2];
  undefined8 *local_90;
  undefined8 *local_88;
  undefined **local_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  ulonglong uStack_60;
  ulonglong local_58;
  
  local_58 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_c8;
  *param_1 = 0;
  param_1[1] = 0;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  *param_2 = 0;
  param_2[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  uVar9 = param_3[1];
  uVar10 = param_3[2];
  uVar11 = param_3[3];
  *(undefined4 *)(param_1 + 3) = *param_3;
  *(undefined4 *)((longlong)param_1 + 0x1c) = uVar9;
  *(undefined4 *)(param_1 + 4) = uVar10;
  *(undefined4 *)((longlong)param_1 + 0x24) = uVar11;
  uVar9 = param_3[5];
  uVar10 = param_3[6];
  uVar11 = param_3[7];
  *(undefined4 *)(param_1 + 5) = param_3[4];
  *(undefined4 *)((longlong)param_1 + 0x2c) = uVar9;
  *(undefined4 *)(param_1 + 6) = uVar10;
  *(undefined4 *)((longlong)param_1 + 0x34) = uVar11;
  *(undefined8 *)(param_3 + 4) = 0;
  *(undefined8 *)(param_3 + 6) = 0xf;
  *(undefined1 *)param_3 = 0;
  plVar8 = param_1 + 7;
  *plVar8 = 0;
  param_1[8] = 0;
  local_a8 = plVar8;
  local_90 = param_1;
  local_88 = param_2;
  lVar12 = FUN_1e5dd09bee4(0x60);
  *(longlong *)lVar12 = lVar12;
  *(longlong *)(lVar12 + 8) = lVar12;
  *(longlong *)(lVar12 + 0x10) = lVar12;
  *(undefined2 *)(lVar12 + 0x18) = 0x101;
  *plVar8 = lVar12;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  plVar1 = param_1 + 10;
  *plVar1 = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0xf;
  *(undefined1 *)plVar1 = 0;
  param_1[9] = &PTR__scalar_deleting_destructor__1e5dd190fb0;
  param_1[0xe] = 0;
  *(undefined1 *)(param_1 + 0xf) = *param_5;
  uVar4 = *(undefined8 *)(param_5 + 0x18);
  *(undefined8 *)(param_5 + 0x18) = 0;
  uVar5 = *(undefined8 *)(param_5 + 0x10);
  *(undefined8 *)(param_5 + 0x10) = 0;
  uVar6 = *(undefined8 *)(param_5 + 8);
  *(undefined8 *)(param_5 + 8) = 0;
  param_1[0x10] = uVar6;
  param_1[0x11] = uVar5;
  param_1[0x12] = uVar4;
  *(undefined4 *)(param_1 + 0x13) = *param_6;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  uVar4 = *(undefined8 *)(param_6 + 4);
  param_1[0x14] = *(undefined8 *)(param_6 + 2);
  param_1[0x15] = uVar4;
  uVar4 = *(undefined8 *)(param_6 + 8);
  param_1[0x16] = *(undefined8 *)(param_6 + 6);
  param_1[0x17] = uVar4;
  *(undefined8 *)(param_6 + 6) = 0;
  *(undefined8 *)(param_6 + 8) = 0xf;
  *(undefined1 *)(param_6 + 2) = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  uVar4 = param_4[1];
  param_1[0x18] = *param_4;
  param_1[0x19] = uVar4;
  uVar9 = *(undefined4 *)((longlong)param_4 + 0x14);
  uVar10 = *(undefined4 *)(param_4 + 3);
  uVar11 = *(undefined4 *)((longlong)param_4 + 0x1c);
  *(undefined4 *)(param_1 + 0x1a) = *(undefined4 *)(param_4 + 2);
  *(undefined4 *)((longlong)param_1 + 0xd4) = uVar9;
  *(undefined4 *)(param_1 + 0x1b) = uVar10;
  *(undefined4 *)((longlong)param_1 + 0xdc) = uVar11;
  param_4[2] = 0;
  param_4[3] = 0xf;
  *(undefined1 *)param_4 = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0xf;
  *(undefined1 *)(param_1 + 0x1c) = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0xf;
  *(undefined1 *)(param_1 + 0x20) = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  *(undefined4 *)(param_1 + 0x26) = 0;
  plVar13 = (longlong *)FUN_1e5dcf628e0(local_a0);
  if (plVar8 != plVar13) {
    lVar12 = *plVar8;
    FUN_1e5dcd0b010(plVar8,plVar8,*(undefined8 *)(lVar12 + 8));
    *(longlong *)(lVar12 + 8) = lVar12;
    *(longlong *)lVar12 = lVar12;
    *(longlong *)(lVar12 + 0x10) = lVar12;
    param_1[8] = 0;
    lVar12 = *plVar8;
    *plVar8 = *plVar13;
    *plVar13 = lVar12;
    lVar12 = param_1[8];
    param_1[8] = plVar13[1];
    plVar13[1] = lVar12;
  }
  FUN_1e5dcd0b010(local_a0,local_a0,*(undefined8 *)(local_a0[0] + 8));
  thunk_FUN_1e5dcd2e250(local_a0[0],0x60);
  FUN_1e5dcfe5b20(*(undefined8 *)*param_1,0x200002,param_1 + 2);
  FUN_1e5dcfe5b20(*(undefined8 *)*param_1,0x300003,param_1 + 0xe);
  local_a8 = (longlong *)0x0;
  FUN_1e5dcfe5b20(*(undefined8 *)*param_1,0x100001,&local_a8);
  local_80 = &PTR__scalar_deleting_destructor__1e5dd190fa0;
  local_78 = 0;
  uStack_70 = 0;
  local_68 = 0;
  uStack_60 = 0;
  lVar12 = -1;
  do {
    lVar12 = lVar12 + 1;
  } while (*(char *)((longlong)local_a8 + lVar12) != '\0');
  FUN_1e5dcc0ca90(&local_78);
  if (plVar1 != &local_78) {
    uVar7 = param_1[0xd];
    if (0xf < uVar7) {
      lVar14 = *plVar1;
      uVar15 = uVar7 + 1;
      lVar12 = lVar14;
      if (0xfff < uVar15) {
        uVar15 = uVar7 + 0x28;
        lVar12 = *(longlong *)(lVar14 + -8);
        lVar14 = lVar14 - lVar12;
        if (0x1f < lVar14 - 8U) goto LAB_1e5dcf63b4b;
      }
      thunk_FUN_1e5dcd2e250(lVar12,uVar15);
    }
    *(undefined4 *)plVar1 = (undefined4)local_78;
    *(undefined4 *)((longlong)param_1 + 0x54) = local_78._4_4_;
    *(undefined4 *)(param_1 + 0xb) = (undefined4)uStack_70;
    *(undefined4 *)((longlong)param_1 + 0x5c) = uStack_70._4_4_;
    param_1[0xc] = local_68;
    param_1[0xd] = uStack_60;
    uStack_60 = 0xf;
    local_78 = local_78 & 0xffffffffffffff00;
  }
  if (0xf < uStack_60) {
    if (0xfff < uStack_60 + 1) {
      uVar15 = uStack_60 + 0x28;
      lVar14 = *(longlong *)(local_78 - 8);
      if (0x1f < (local_78 - lVar14) - 8) {
LAB_1e5dcf63b4b:
                    /* WARNING: Subroutine does not return */
        FUN_1e5dd0c1ff4(lVar14,uVar15);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  FUN_1e5dcfe5b20(*(undefined8 *)*param_1,0x600008,param_1 + 0x25);
  FUN_1e5dcfe5b20(*(undefined8 *)*param_1,0x600007,param_1 + 0x24);
  FUN_1e5dcfe5b20(*(undefined8 *)*param_1,0x200014,param_1 + 0x26);
  plVar8 = (longlong *)param_2[1];
  if (plVar8 != (longlong *)0x0) {
    LOCK();
    plVar1 = plVar8 + 1;
    lVar12 = *plVar1;
    *(int *)plVar1 = (int)*plVar1 + -1;
    UNLOCK();
    if ((int)lVar12 == 1) {
      (**(code **)*plVar8)(plVar8);
      LOCK();
      piVar2 = (int *)((longlong)plVar8 + 0xc);
      iVar3 = *piVar2;
      *piVar2 = *piVar2 + -1;
      UNLOCK();
      if (iVar3 == 1) {
        (**(code **)(*plVar8 + 8))(plVar8);
      }
    }
  }
  return param_1;
}

