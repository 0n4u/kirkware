/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf87fc0
 * RVA: 0x387FC0
 * Ghidra symbol: FUN_1e5dcf87fc0
 * Signature: undefined FUN_1e5dcf87fc0(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int FUN_1e5dcf87fc0(longlong param_1,longlong *param_2)

{
  undefined8 uVar1;
  char cVar2;
  ushort uVar3;
  int iVar4;
  undefined4 uVar5;
  uint *puVar6;
  undefined8 uVar7;
  longlong *plVar8;
  longlong lVar9;
  undefined4 *puVar10;
  ulonglong uVar11;
  undefined4 *puVar12;
  longlong lVar13;
  uint uVar14;
  ulonglong uVar15;
  longlong *plVar16;
  uint uVar17;
  ulonglong uVar18;
  longlong lVar19;
  ulonglong uVar20;
  uint *puVar21;
  undefined8 *puVar22;
  undefined1 auStack_f8 [32];
  undefined8 local_d8;
  int *local_d0;
  int local_c8;
  byte local_c4;
  uint local_c0;
  uint local_bc;
  int local_b8 [2];
  undefined8 local_b0;
  ulonglong local_a8;
  uint *local_a0;
  ulonglong local_98;
  longlong local_90;
  longlong local_88;
  ulonglong local_80;
  undefined1 local_78 [8];
  longlong *local_70;
  undefined8 local_68;
  undefined4 local_60;
  ushort local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined2 local_48;
  ushort local_46;
  ulonglong local_40;
  
  local_40 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_f8;
  puVar21 = *(uint **)(param_1 + 0x410);
  uVar20 = 0;
  local_b0 = *(undefined8 *)(param_1 + 0x98);
  uVar3 = *(ushort *)(param_1 + 0xe);
  uVar15 = (ulonglong)uVar3;
  uVar1 = *(undefined8 *)(param_1 + 0xa0);
  local_c8 = 0;
  local_c0 = 0;
  local_68 = 0;
  local_60 = 0;
  local_5c = 0;
  local_c4 = 0;
  uVar14 = (uint)uVar3;
  local_bc = uVar14;
  local_70 = param_2;
  if (puVar21 == (uint *)0x0) {
    local_c8 = (**(code **)(param_1 + 0x2a0))(param_1,0x66766172,uVar1,local_78);
    if (local_c8 != 0) {
      return local_c8;
    }
    local_c0 = FUN_1e5dcc2bc40(uVar1);
    local_c8 = FUN_1e5dcf7a4a0(uVar1,&DAT_1e5dd197928,&local_68);
    if (local_c8 != 0) {
      return local_c8;
    }
    if (uVar14 < local_60 >> 0x10) {
      return 8;
    }
    local_c4 = (uint)local_5c == (uint)local_68._6_2_ * 4 + 6;
    puVar6 = (uint *)FUN_1e5dcf7cc10(local_b0,0x90,&local_c8);
    *(uint **)(param_1 + 0x410) = puVar6;
    if (local_c8 != 0) {
      return local_c8;
    }
    uVar14 = (uint)local_68._6_2_;
    *puVar6 = (uint)local_68._6_2_;
  }
  else {
    uVar14 = *puVar21;
  }
  uVar17 = (uint)uVar3;
  local_a8 = (ulonglong)(uVar14 * uVar17);
  local_88 = uVar15 * 0x10;
  uVar18 = (ulonglong)uVar14;
  local_90 = (ulonglong)uVar14 * 0x20;
  local_98 = uVar18 * 2 + 7 & 0xfffffffffffffff8;
  local_80 = local_a8 * 4 + 7 & 0xfffffffffffffff8;
  if (puVar21 != (uint *)0x0) goto LAB_1e5dcf8850a;
  *(ulonglong *)(*(longlong *)(param_1 + 0x410) + 0x20) =
       (ulonglong)(uVar14 * 5) + local_88 + local_90 + local_80 + local_98 + 0x20;
  local_a0 = (uint *)FUN_1e5dcf7cc10(local_b0,*(undefined4 *)(*(longlong *)(param_1 + 0x410) + 0x20)
                                     ,&local_c8);
  if (local_c8 != 0) {
    return local_c8;
  }
  puVar21 = local_a0 + 8;
  *(uint **)(*(longlong *)(param_1 + 0x410) + 0x18) = local_a0;
  *local_a0 = uVar14;
  *(ulonglong *)(local_a0 + 4) = (longlong)puVar21 + local_98;
  local_a0[1] = 0xffffffff;
  local_a0[2] = uVar17;
  lVar9 = (longlong)puVar21 + local_98 + local_90 + local_88;
  *(ulonglong *)(local_a0 + 6) = (longlong)puVar21 + local_98 + local_90;
  if (uVar17 != 0) {
    uVar11 = uVar20;
    do {
      *(longlong *)(uVar11 + *(longlong *)(local_a0 + 6)) = lVar9;
      lVar9 = lVar9 + uVar18 * 4;
      uVar15 = uVar15 - 1;
      uVar11 = uVar11 + 0x10;
    } while (uVar15 != 0);
  }
  lVar9 = local_80 + local_88 + *(longlong *)(local_a0 + 6);
  uVar15 = uVar20;
  if (uVar14 != 0) {
    do {
      *(longlong *)(uVar15 + *(longlong *)(local_a0 + 4)) = lVar9;
      lVar9 = lVar9 + 5;
      uVar18 = uVar18 - 1;
      uVar15 = uVar15 + 0x20;
    } while (uVar18 != 0);
  }
  iVar4 = FUN_1e5dcf7aad0(uVar1,local_68._4_2_ + local_c0);
  if (iVar4 != 0) {
    return iVar4;
  }
  plVar16 = *(longlong **)(local_a0 + 4);
  uVar15 = uVar20;
  if (uVar14 != 0) {
    do {
      local_c8 = 0;
      iVar4 = FUN_1e5dcf7a4a0(uVar1,&DAT_1e5dd197950,&local_58);
      if (iVar4 != 0) {
        return iVar4;
      }
      *(undefined4 *)(plVar16 + 1) = local_54;
      *(undefined4 *)((longlong)plVar16 + 0xc) = local_50;
      *(undefined4 *)(plVar16 + 2) = local_4c;
      *(uint *)(plVar16 + 3) = (uint)local_46;
      *(undefined4 *)((longlong)plVar16 + 0x14) = local_58;
      *(char *)*plVar16 = (char)((uint)local_58 >> 0x18);
      *(undefined1 *)(*plVar16 + 1) = *(undefined1 *)((longlong)plVar16 + 0x16);
      *(undefined1 *)(*plVar16 + 2) = *(undefined1 *)((longlong)plVar16 + 0x15);
      *(undefined1 *)(*plVar16 + 3) = *(undefined1 *)((longlong)plVar16 + 0x14);
      *(undefined1 *)(*plVar16 + 4) = 0;
      *(undefined2 *)puVar21 = local_48;
      iVar4 = *(int *)((longlong)plVar16 + 0xc);
      if ((iVar4 < (int)plVar16[1]) || ((int)plVar16[2] < iVar4)) {
        *(int *)(plVar16 + 1) = iVar4;
        *(int *)(plVar16 + 2) = iVar4;
      }
      plVar16 = plVar16 + 4;
      puVar21 = (uint *)((longlong)puVar21 + 2);
      uVar17 = (int)uVar15 + 1;
      uVar15 = (ulonglong)uVar17;
    } while (uVar17 < uVar14);
  }
  local_c8 = 0;
  local_d0 = &local_c8;
  lVar9 = *(longlong *)(param_1 + 0x410);
  local_d8 = 0;
  uVar7 = FUN_1e5dcf7ce50(local_b0,4,0,local_a8 & 0xffffffff);
  *(undefined8 *)(lVar9 + 0x28) = uVar7;
  if (local_c8 != 0) {
    return local_c8;
  }
  uVar17 = (uint)local_60._2_2_;
  if ((local_60._2_2_ != 0) && (*(char *)(*(longlong *)(param_1 + 0x410) + 0x30) == '\0')) {
    uVar5 = FUN_1e5dcc2bc40(uVar1);
    FUN_1e5dcf92160(param_1);
    iVar4 = FUN_1e5dcf7aad0(uVar1,uVar5);
    if (iVar4 != 0) {
      return iVar4;
    }
    uVar17 = local_60 >> 0x10;
    local_c8 = 0;
  }
  local_c0 = 0;
  local_a8 = *(ulonglong *)(*(longlong *)(param_1 + 0x410) + 0x28);
  puVar22 = *(undefined8 **)(local_a0 + 6);
  if ((short)uVar17 != 0) {
    local_b8[0] = ((uint)local_c4 + uVar14 * 2 + 2) * 2;
    do {
      uVar15 = (ulonglong)uVar14;
      local_c8 = FUN_1e5dcf79e20(uVar1,local_b8[0]);
      if (local_c8 != 0) {
        return local_c8;
      }
      uVar3 = FUN_1e5dcf7a100(uVar1);
      *(uint *)(puVar22 + 1) = (uint)uVar3;
      FUN_1e5dcf7a100(uVar1);
      puVar12 = (undefined4 *)*puVar22;
      if (uVar14 != 0) {
        do {
          uVar5 = FUN_1e5dcf7a060(uVar1);
          *puVar12 = uVar5;
          puVar12 = puVar12 + 1;
          uVar15 = uVar15 - 1;
        } while (uVar15 != 0);
      }
      if (local_c4 == 0) {
        uVar17 = 0xffff;
      }
      else {
        uVar3 = FUN_1e5dcf7a100(uVar1);
        uVar17 = (uint)uVar3;
      }
      uVar15 = local_a8;
      *(uint *)((longlong)puVar22 + 0xc) = uVar17;
      FUN_1e5dcf930c0(param_1,uVar14,*puVar22,local_a8);
      local_a8 = uVar15 + (ulonglong)uVar14 * 4;
      FUN_1e5dcf79f60(uVar1);
      puVar22 = puVar22 + 2;
      uVar17 = (uint)local_60._2_2_;
      local_c0 = local_c0 + 1;
    } while (local_c0 < local_60._2_2_);
  }
  puVar21 = local_a0;
  uVar15 = (ulonglong)uVar14;
  if (local_bc != uVar17) {
    lVar9 = *(longlong *)(param_1 + 0x2d0);
    uVar5 = 0x11;
    cVar2 = (**(code **)(lVar9 + 0x160))(param_1,0x11,local_b8,&local_c0);
    if (cVar2 == '\0') {
      uVar5 = 2;
      cVar2 = (**(code **)(lVar9 + 0x160))(param_1,2,local_b8,&local_c0);
      if (cVar2 == '\0') goto LAB_1e5dcf88502;
    }
    cVar2 = (**(code **)(lVar9 + 0x160))(param_1,6,local_b8,&local_c0);
    if (cVar2 != '\0') {
      uVar18 = (ulonglong)local_60._2_2_;
      *(uint *)(param_1 + 0x42c) = local_bc;
      lVar9 = *(longlong *)(puVar21 + 6);
      puVar12 = *(undefined4 **)(lVar9 + uVar18 * 0x10);
      *(undefined4 *)(lVar9 + 8 + uVar18 * 0x10) = uVar5;
      *(undefined4 *)(lVar9 + 0xc + uVar18 * 0x10) = 6;
      if (uVar14 != 0) {
        puVar10 = (undefined4 *)(*(longlong *)(puVar21 + 4) + 0xc);
        do {
          uVar5 = *puVar10;
          puVar10 = puVar10 + 8;
          *puVar12 = uVar5;
          puVar12 = puVar12 + 1;
          uVar15 = uVar15 - 1;
        } while (uVar15 != 0);
      }
    }
  }
LAB_1e5dcf88502:
  FUN_1e5dcf92970(param_1);
LAB_1e5dcf8850a:
  plVar16 = local_70;
  uVar15 = (ulonglong)uVar14;
  if ((local_70 != (longlong *)0x0) &&
     (lVar9 = FUN_1e5dcf7cc80(local_b0,*(undefined8 *)(*(longlong *)(param_1 + 0x410) + 0x18),
                              *(undefined4 *)(*(longlong *)(param_1 + 0x410) + 0x20),&local_c8),
     local_c8 == 0)) {
    lVar13 = local_98 + 0x20 + lVar9;
    *(longlong *)(lVar9 + 0x10) = lVar13;
    lVar19 = lVar13 + local_88 + local_90;
    *(longlong *)(lVar9 + 0x18) = lVar13 + local_90;
    if (*(int *)(lVar9 + 8) != 0) {
      do {
        uVar17 = (int)uVar20 + 1;
        *(longlong *)(*(longlong *)(lVar9 + 0x18) + uVar20 * 0x10) = lVar19;
        lVar19 = lVar19 + uVar15 * 4;
        uVar20 = (ulonglong)uVar17;
      } while (uVar17 < *(uint *)(lVar9 + 8));
    }
    plVar8 = *(longlong **)(lVar9 + 0x10);
    lVar13 = local_80 + local_88 + *(longlong *)(lVar9 + 0x18);
    if (uVar14 != 0) {
      do {
        iVar4 = *(int *)((longlong)plVar8 + 0x14);
        *plVar8 = lVar13;
        if (iVar4 == 0x77676874) {
          *plVar8 = (longlong)"Weight";
        }
        else if (iVar4 == 0x77647468) {
          *plVar8 = (longlong)"Width";
        }
        else if (iVar4 == 0x6f70737a) {
          *plVar8 = (longlong)"OpticalSize";
        }
        else if (iVar4 == 0x736c6e74) {
          *plVar8 = (longlong)"Slant";
        }
        else if (iVar4 == 0x6974616c) {
          *plVar8 = (longlong)"Italic";
        }
        lVar13 = lVar13 + 5;
        plVar8 = plVar8 + 4;
        uVar15 = uVar15 - 1;
      } while (uVar15 != 0);
    }
    *plVar16 = lVar9;
  }
  return local_c8;
}

