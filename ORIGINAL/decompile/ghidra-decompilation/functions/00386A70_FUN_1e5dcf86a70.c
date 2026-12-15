/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf86a70
 * RVA: 0x386A70
 * Ghidra symbol: FUN_1e5dcf86a70
 * Signature: undefined FUN_1e5dcf86a70(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_1e5dcf86a70(longlong *param_1,longlong param_2,longlong param_3,uint param_4,
                         uint param_5)

{
  char cVar1;
  int iVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  longlong *plVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  undefined4 uVar14;
  longlong *plVar15;
  ulonglong uVar16;
  uint uVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  longlong lVar21;
  ulonglong uVar22;
  undefined1 auStack_d8 [32];
  uint local_b8 [2];
  undefined8 local_b0;
  uint local_a8;
  longlong local_a0;
  longlong local_98;
  undefined *local_90;
  undefined8 local_88;
  undefined8 uStack_80;
  longlong local_78;
  ulonglong uStack_70;
  undefined8 local_68;
  longlong local_60;
  undefined8 local_58;
  uint uStack_50;
  uint uStack_4c;
  ulonglong local_48;
  
  local_48 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_d8;
  lVar3 = *(longlong *)(param_3 + 0x80);
  lVar4 = *(longlong *)(param_3 + 0x78);
  lVar21 = param_1[2];
  lVar5 = *(longlong *)(lVar3 + 0x38);
  local_58 = *(longlong **)(lVar4 + 0xf0);
  uVar17 = (int)param_5 >> 0x10 & 0xf;
  local_98 = *local_58;
  if ((*(int *)(lVar5 + 0x10) == 0) || (*(uint *)(lVar5 + 8) != uVar17)) {
    *(uint *)(lVar5 + 8) = uVar17;
    uVar14 = *(undefined4 *)(lVar3 + 0x1c);
    uVar9 = *(undefined4 *)(lVar3 + 0x20);
    uVar10 = *(undefined4 *)(lVar3 + 0x24);
    *(undefined4 *)(lVar5 + 0xc) = *(undefined4 *)(lVar3 + 0x18);
    *(undefined4 *)(lVar5 + 0x10) = uVar14;
    *(undefined4 *)(lVar5 + 0x14) = uVar9;
    *(undefined4 *)(lVar5 + 0x18) = uVar10;
    *(undefined8 *)(lVar5 + 0x1c) = *(undefined8 *)(lVar3 + 0x28);
    *(undefined4 *)(lVar5 + 0x24) = *(undefined4 *)(lVar3 + 0x30);
  }
  plVar15 = (longlong *)0x0;
  uVar11 = 0;
  uStack_80 = *(undefined8 *)(lVar5 + 0x10);
  *param_1 = param_3;
  lVar3 = *(longlong *)(param_3 + 0xb8);
  local_78 = 0;
  uStack_70 = (ulonglong)uVar17;
  param_1[1] = lVar3;
  local_b0 = param_3;
  local_a8 = param_4;
  local_a0 = lVar21;
  local_88 = param_3;
  local_60 = param_2;
  if ((lVar3 == 0) && (uVar11 = FUN_1e5dcf82570(param_3,param_1 + 1,param_2), uVar11 == 0)) {
    *(longlong *)(param_3 + 0xb8) = param_1[1];
    *(code **)(param_3 + 0xc0) = FUN_1e5dcf824b0;
  }
  else if (uVar11 != 0) {
    return (ulonglong)uVar11;
  }
  plVar6 = (longlong *)param_1[1];
  if (local_a8 < *(uint *)(plVar6 + 1)) {
    local_90 = (undefined *)((ulonglong)local_a8 * 2);
    uVar16 = (ulonglong)(*(ushort *)((longlong)local_90 + plVar6[2]) & 0x3fff);
    puVar8 = (&PTR_DAT_1e5dd195b40)[uVar16];
    puVar7 = (&PTR_DAT_1e5dd1947a0)[*(int *)(puVar8 + 4)];
    plVar15 = (longlong *)plVar6[uVar16 + 4];
    param_3 = local_b0;
    while (local_b8[0] = 0, lVar21 = local_a0, local_b0 = param_3, plVar15 == (longlong *)0x0) {
      local_b8[0] = 0;
      local_68 = *(undefined8 *)(*plVar6 + 0x98);
      plVar15 = (longlong *)FUN_1e5dcf7cc10(local_68,*(undefined4 *)(puVar7 + 8),local_b8);
      lVar21 = local_a0;
      param_3 = local_b0;
      if (local_b8[0] != 0) break;
      *plVar15 = (longlong)puVar8;
      plVar15[6] = (longlong)plVar6;
      if ((*(code **)(puVar7 + 0x10) == (code *)0x0) ||
         (local_b8[0] = (**(code **)(puVar7 + 0x10))(plVar15,*plVar6), local_b8[0] == 0)) {
        plVar6[uVar16 + 4] = (longlong)plVar15;
        lVar21 = local_a0;
        param_3 = local_b0;
        break;
      }
      if (*(code **)(puVar7 + 0x20) != (code *)0x0) {
        (**(code **)(puVar7 + 0x20))(plVar15);
      }
      FUN_1e5dcf7cd10(local_68,plVar15);
      plVar15 = (longlong *)0x0;
      lVar21 = local_a0;
      param_3 = local_b0;
      if (local_b8[0] != 0xffffffff) break;
      uVar17 = *(ushort *)(plVar6[2] + (longlong)local_90) & 0x3fff;
      uVar16 = (ulonglong)uVar17;
      puVar8 = (&PTR_DAT_1e5dd195b40)[uVar17];
      puVar7 = (&PTR_DAT_1e5dd1947a0)[*(int *)(puVar8 + 4)];
      plVar15 = (longlong *)plVar6[(ulonglong)uVar17 + 4];
    }
  }
  else {
    local_b8[0] = 6;
  }
  if (local_b8[0] != 0) {
    return (ulonglong)local_b8[0];
  }
  puVar8 = (&PTR_DAT_1e5dd1947a0)[*(int *)(*plVar15 + 4)];
  param_1[3] = (longlong)plVar15;
  local_90 = puVar8;
  if (*(code **)(puVar8 + 0x18) == (code *)0x0) {
    *(undefined4 *)(plVar15 + 1) = (undefined4)local_88;
    *(undefined4 *)((longlong)plVar15 + 0xc) = local_88._4_4_;
    *(undefined4 *)(plVar15 + 2) = (undefined4)uStack_80;
    *(undefined4 *)((longlong)plVar15 + 0x14) = uStack_80._4_4_;
    plVar15[3] = local_78;
    plVar15[4] = uStack_70;
  }
  else {
    (**(code **)(puVar8 + 0x18))(plVar15,&local_88);
  }
  if ((*(code **)(puVar8 + 0x30) != (code *)0x0) &&
     (uVar16 = (**(code **)(puVar8 + 0x30))(lVar21,plVar15), (int)uVar16 != 0)) {
    return uVar16;
  }
  uVar16 = FUN_1e5dcf767a0(param_3,local_a8,param_5 & 0xfffffffb | 0x2801);
  uVar22 = uVar16 & 0xffffffff;
  if ((int)uVar16 != 0) {
    return uVar16;
  }
  if (((int)uStack_70 == 1) &&
     ((cVar1 = *(char *)(*(longlong *)(param_3 + 0xd0) + 0x58), cVar1 == '\0' ||
      ((cVar1 < '\0' && (*(char *)(local_60 + 0x20) == (char)uVar22)))))) {
    FUN_1e5dcf86890(param_1,param_3,plVar15);
  }
  cVar1 = *(char *)((longlong)local_58 + 0xc);
  *(char *)(param_1 + 4) = cVar1;
  if (cVar1 != '\0') {
    uVar14 = *(undefined4 *)((longlong)local_58 + 0x14);
    plVar6 = (longlong *)local_58[2];
    uStack_50 = (uint)local_58[3];
    uStack_4c = *(int *)((longlong)local_58 + 0x1c);
    *(int *)((longlong)param_1 + 0x24) = (int)local_58[2];
    *(undefined4 *)(param_1 + 5) = uVar14;
    *(uint *)((longlong)param_1 + 0x2c) = uStack_50;
    *(uint *)(param_1 + 6) = uStack_4c;
    *(longlong *)((longlong)param_1 + 0x34) = local_58[4];
    local_58 = plVar6;
    iVar12 = FUN_1e5dcf771b0(&local_58);
    if (iVar12 == 0) {
      FUN_1e5dcf7aee0((longlong)param_1 + 0x34,&local_58);
    }
  }
  if (*(int *)(lVar4 + 0x60) == 0x6f75746c) {
    if ((char)param_1[4] != '\0') {
      FUN_1e5dcf78900(lVar4 + 0x98,*(undefined4 *)((longlong)param_1 + 0x34),(int)param_1[7]);
    }
    *(undefined4 *)((longlong)param_1 + 0x3c) = *(undefined4 *)(lVar21 + 0xc);
    *(undefined4 *)(param_1 + 8) = *(undefined4 *)(lVar21 + 0x14);
    iVar12 = *(int *)(lVar21 + 0xc);
    iVar13 = FUN_1e5dcf77760(*(undefined4 *)(lVar4 + 0x40),*(undefined4 *)(lVar21 + 8));
    *(int *)((longlong)param_1 + 0x44) = iVar13 + iVar12;
    *(undefined4 *)(param_1 + 9) = *(undefined4 *)(lVar21 + 0x14);
    if (*(short *)(lVar4 + 0x9a) != 0) {
      if (*(code **)(local_90 + 0x38) != (code *)0x0) {
        uVar16 = (**(code **)(local_90 + 0x38))(local_a8,lVar21,local_98 + 0x18,plVar15);
        uVar22 = uVar16 & 0xffffffff;
        if ((int)uVar16 != 0) {
          return uVar16;
        }
      }
      if ((((int)uStack_70 == 1) || (*(uint *)(lVar21 + 0x48) < 2)) ||
         ((*(byte *)(lVar21 + 0x1168) & 4) != 0)) {
        iVar12 = *(int *)((longlong)param_1 + 0x3c);
        iVar13 = *(int *)((longlong)param_1 + 0x44);
        uVar17 = iVar12 + 0x20U & 0xffffffc0;
        *(uint *)((longlong)param_1 + 0x3c) = uVar17;
        *(uint *)((longlong)param_1 + 0x44) = iVar13 + 0x20U & 0xffffffc0;
        *(uint *)(lVar4 + 0xdc) = uVar17 - iVar12;
        iVar13 = *(int *)((longlong)param_1 + 0x44) - iVar13;
      }
      else {
        lVar5 = *(longlong *)(lVar21 + 0x50);
        lVar3 = lVar5 + (ulonglong)*(uint *)(lVar21 + 0x48) * 0x48;
        iVar20 = *(int *)((longlong)param_1 + 0x44) - *(int *)(lVar3 + -0x44);
        iVar12 = *(int *)(lVar5 + 8);
        iVar2 = *(int *)(lVar5 + 4);
        iVar13 = iVar12 - iVar2;
        iVar18 = *(int *)(lVar3 + -0x40) + iVar20;
        iVar19 = iVar13 + -8;
        if (0x17 < iVar2) {
          iVar19 = iVar13;
        }
        iVar13 = iVar18 + 8;
        if (0x17 < iVar20) {
          iVar13 = iVar18;
        }
        uVar17 = iVar19 + 0x20U & 0xffffffc0;
        *(uint *)((longlong)param_1 + 0x3c) = uVar17;
        uVar11 = iVar13 + 0x20U & 0xffffffc0;
        *(uint *)((longlong)param_1 + 0x44) = uVar11;
        if ((iVar12 <= (int)uVar17) && (0 < iVar2)) {
          uVar17 = uVar17 - 0x40;
          *(uint *)((longlong)param_1 + 0x3c) = uVar17;
        }
        if (((int)uVar11 <= *(int *)(lVar3 + -0x40)) && (0 < iVar20)) {
          *(uint *)((longlong)param_1 + 0x44) = uVar11 + 0x40;
        }
        *(uint *)(lVar4 + 0xdc) = uVar17 - iVar19;
        iVar13 = *(int *)((longlong)param_1 + 0x44) - iVar13;
      }
      *(int *)(lVar4 + 0xe0) = iVar13;
    }
  }
  else {
    uVar22 = 7;
  }
  local_b0._0_4_ = *(int *)(lVar4 + 0x44) - *(int *)(lVar4 + 0x38);
  local_b0._4_4_ = *(int *)(lVar4 + 0x48) - *(int *)(lVar4 + 0x3c);
  uVar14 = FUN_1e5dcf77760((int)local_b0,(int)plVar15[2]);
  local_b0 = CONCAT44(local_b0._4_4_,uVar14);
  uVar14 = FUN_1e5dcf77760(local_b0._4_4_,*(undefined4 *)((longlong)plVar15 + 0x14));
  lVar3 = local_98;
  local_b0 = CONCAT44(uVar14,(int)local_b0);
  if ((char)param_1[4] != '\0') {
    FUN_1e5dcf78810(local_98 + 0x18,(longlong)param_1 + 0x24);
    FUN_1e5dcf7aee0(&local_b0,(longlong)param_1 + 0x24);
  }
  if (*(int *)((longlong)param_1 + 0x3c) != 0) {
    FUN_1e5dcf78900(lVar3 + 0x18,-*(int *)((longlong)param_1 + 0x3c),0);
  }
  FUN_1e5dcf78580(lVar3 + 0x18,&local_58);
  uStack_50 = uStack_50 + 0x3f & 0xffffffc0;
  uVar17 = (uint)local_58 & 0xffffffc0;
  *(uint *)(lVar4 + 0x38) = uVar17;
  *(uint *)(lVar4 + 0x30) = uStack_50 - uVar17;
  uStack_4c = uStack_4c + 0x3f & 0xffffffc0;
  *(uint *)(lVar4 + 0x3c) = uStack_4c;
  *(uint *)(lVar4 + 0x44) = (int)local_b0 + uVar17 & 0xffffffc0;
  *(uint *)(lVar4 + 0x34) = uStack_4c - (local_58._4_4_ & 0xffffffc0);
  local_58 = (longlong *)((ulonglong)local_58 & 0xffffffc0ffffffc0);
  *(uint *)(lVar4 + 0x48) = local_b0._4_4_ + uStack_4c & 0xffffffc0;
  if ((int)uStack_70 == 1) {
LAB_1e5dcf8703b:
    if (*(int *)(lVar4 + 0x40) != 0) {
      *(int *)(lVar4 + 0x40) =
           *(int *)((longlong)param_1 + 0x44) - *(int *)((longlong)param_1 + 0x3c);
    }
  }
  else {
    if ((*(byte *)(*(longlong *)(lVar4 + 8) + 8) & 4) == 0) {
      if (((*(uint *)(param_1[1] + 8) <= local_a8) ||
          (-1 < *(short *)(*(longlong *)(param_1[1] + 0x10) + (ulonglong)local_a8 * 2))) ||
         ((char)plVar15[5] == '\0')) goto LAB_1e5dcf8703b;
    }
    uVar14 = FUN_1e5dcf77760(*(undefined4 *)(lVar4 + 0x40),(int)plVar15[2]);
    *(undefined4 *)(lVar4 + 0x40) = uVar14;
    *(undefined8 *)(lVar4 + 0xdc) = 0;
  }
  iVar12 = FUN_1e5dcf77760(*(undefined4 *)(lVar4 + 0x4c),*(undefined4 *)((longlong)plVar15 + 0x14));
  *(undefined4 *)(lVar4 + 0x60) = 0x6f75746c;
  *(uint *)(lVar4 + 0x40) = *(uint *)(lVar4 + 0x40) + 0x20 & 0xffffffc0;
  *(uint *)(lVar4 + 0x4c) = iVar12 + 0x20U & 0xffffffc0;
  return uVar22;
}

