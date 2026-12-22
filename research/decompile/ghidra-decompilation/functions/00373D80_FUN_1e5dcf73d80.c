/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf73d80
 * RVA: 0x373D80
 * Ghidra symbol: FUN_1e5dcf73d80
 * Signature: undefined FUN_1e5dcf73d80(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x01e5dcf73e41) */

void FUN_1e5dcf73d80(undefined4 param_1)

{
  uint *puVar1;
  int iVar2;
  ulonglong uVar3;
  uint uVar4;
  longlong *in_RCX;
  uint *puVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  longlong lVar9;
  ulonglong uVar10;
  longlong lVar11;
  longlong lVar12;
  longlong lVar13;
  longlong lVar14;
  bool bVar15;
  undefined1 auStack_118 [32];
  undefined4 local_f8;
  undefined8 uStack_f4;
  undefined4 uStack_ec;
  undefined8 local_e8;
  ulonglong uStack_e0;
  uint *local_d8;
  ulonglong local_d0;
  ulonglong local_c8;
  code *local_c0;
  uint local_b8 [36];
  ulonglong local_28;
  
  local_28 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_118;
  iVar2 = (int)in_RCX[1];
  lVar12 = (longlong)iVar2;
  uVar4 = iVar2 * 2;
  uVar3 = 0;
  local_d0 = 0;
  local_c0 = FUN_1e5dcf73100;
  local_d8 = (uint *)*in_RCX;
  uVar7 = in_RCX[1];
  local_c8 = in_RCX[2];
  puVar5 = (uint *)(in_RCX + 4);
  if (local_d8 == puVar5) {
    local_d8 = local_b8;
    puVar1 = (uint *)((longlong)in_RCX + uVar7 * 4 + 0x20);
    if (puVar5 != puVar1) {
      lVar14 = (longlong)local_b8 - (longlong)puVar5;
      do {
        *(uint *)((longlong)puVar5 + lVar14) = *puVar5;
        puVar5 = puVar5 + 1;
      } while (puVar5 != puVar1);
    }
  }
  else {
    *in_RCX = (longlong)puVar5;
    in_RCX[2] = 0;
    in_RCX[1] = 0;
  }
  if (local_c8 < uVar7) {
    param_1 = FUN_1e5dcf73100();
    local_d0 = local_c8;
    if (local_c8 < uVar7) goto LAB_1e5dcf73e58;
  }
  local_d0 = uVar7;
LAB_1e5dcf73e58:
  uVar10 = (ulonglong)uVar4;
  uVar7 = in_RCX[2];
  if (uVar7 < uVar10) {
    param_1 = (*(code *)in_RCX[3])(in_RCX,uVar10);
    uVar7 = in_RCX[2];
  }
  if (uVar7 < uVar10) {
    uVar10 = in_RCX[2];
  }
  in_RCX[1] = uVar10;
  uVar7 = uVar3;
  uVar10 = uVar3;
  puVar5 = local_d8;
  uVar8 = uVar3;
  if (0 < iVar2) {
    do {
      do {
        uVar6 = uVar7 + (ulonglong)local_d8[uVar10] * (ulonglong)*puVar5;
        uStack_f4 = uVar3 + CARRY8(uVar7,(ulonglong)local_d8[uVar10] * (ulonglong)*puVar5);
        uVar10 = uVar10 - 1;
        uVar3 = uStack_f4;
        uVar7 = uVar6;
        puVar5 = puVar5 + 1;
      } while (-1 < (longlong)uVar10);
      *(int *)(*in_RCX + uVar8 * 4) = (int)uVar6;
      uStack_e0 = uStack_f4 >> 0x20;
      local_e8._0_4_ = (undefined4)(uVar6 >> 0x20);
      local_e8._4_4_ = (undefined4)uStack_f4;
      uVar3 = uStack_f4 >> 0x20;
      local_f8 = (undefined4)local_e8;
      uStack_ec = 0;
      uVar10 = uVar8 + 1;
      uVar7 = CONCAT44(local_e8._4_4_,(undefined4)local_e8);
      puVar5 = local_d8;
      param_1 = (undefined4)local_e8;
      local_e8 = uStack_f4 << 0x20 | uVar6 >> 0x20;
      uVar8 = uVar10;
    } while ((longlong)uVar10 < lVar12);
  }
  uVar10 = local_e8;
  if (lVar12 < (int)uVar4) {
    lVar14 = lVar12 * 4;
    lVar9 = 1;
    lVar13 = (int)uVar4 - lVar12;
    while( true ) {
      uStack_f4 = uVar3;
      if (lVar9 < lVar12) {
        puVar5 = local_d8 + lVar12 + -1;
        lVar11 = lVar9;
        do {
          bVar15 = CARRY8(uVar7,(ulonglong)local_d8[lVar11] * (ulonglong)*puVar5);
          uVar7 = uVar7 + (ulonglong)local_d8[lVar11] * (ulonglong)*puVar5;
          uStack_f4 = uStack_f4 + bVar15;
          puVar5 = puVar5 + -1;
          lVar11 = lVar11 + 1;
        } while (lVar11 < lVar12);
      }
      *(int *)(lVar14 + *in_RCX) = (int)uVar7;
      uStack_e0 = uStack_f4 >> 0x20;
      local_e8._0_4_ = (undefined4)(uVar7 >> 0x20);
      local_e8._4_4_ = (undefined4)uStack_f4;
      uVar3 = uStack_f4 >> 0x20;
      local_f8 = (undefined4)local_e8;
      uStack_ec = 0;
      lVar9 = lVar9 + 1;
      lVar14 = lVar14 + 4;
      lVar13 = lVar13 + -1;
      param_1 = (undefined4)local_e8;
      uVar10 = uStack_f4 << 0x20 | uVar7 >> 0x20;
      if (lVar13 == 0) break;
      uVar7 = CONCAT44(local_e8._4_4_,(undefined4)local_e8);
    }
  }
  local_e8 = uVar10;
  uVar4 = (int)in_RCX[1] - 1;
  uVar7 = (ulonglong)uVar4;
  if (0 < (int)uVar4) {
    do {
      if (*(int *)(*in_RCX + uVar7 * 4) != 0) break;
      uVar4 = (int)uVar7 - 1;
      uVar7 = (ulonglong)uVar4;
    } while (0 < (int)uVar4);
  }
  uVar3 = (ulonglong)((int)uVar7 + 1);
  uVar7 = in_RCX[2];
  if (uVar7 < uVar3) {
    param_1 = (*(code *)in_RCX[3])(in_RCX,uVar3);
    uVar7 = in_RCX[2];
  }
  if (uVar7 < uVar3) {
    uVar3 = in_RCX[2];
  }
  in_RCX[1] = uVar3;
  *(int *)(in_RCX + 0x15) = (int)in_RCX[0x15] * 2;
  if (local_d8 != local_b8) {
    puVar5 = local_d8;
    if (0xfff < local_c8 * 4) {
      puVar5 = *(uint **)(local_d8 + -2);
      if (0x1f < (ulonglong)((longlong)local_d8 + (-8 - (longlong)puVar5))) {
                    /* WARNING: Subroutine does not return */
        FUN_1e5dd0c1ff4(param_1,local_c8 * 4 + 0x27);
      }
    }
    thunk_FUN_1e5dcd2e250(puVar5);
  }
  return;
}

