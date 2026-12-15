/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfa23a0
 * RVA: 0x3A23A0
 * Ghidra symbol: FUN_1e5dcfa23a0
 * Signature: undefined FUN_1e5dcfa23a0(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Type propagation algorithm not settling */

int FUN_1e5dcfa23a0(longlong param_1,longlong *param_2,uint param_3,uint param_4)

{
  short sVar1;
  short sVar2;
  uint uVar3;
  undefined4 uVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  undefined1 *puVar8;
  longlong lVar9;
  undefined8 *puVar10;
  longlong *plVar11;
  int iVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  byte bVar15;
  uint uVar16;
  byte *pbVar17;
  byte *pbVar18;
  ulonglong uVar19;
  undefined4 *puVar20;
  uint uVar21;
  byte bVar22;
  uint uVar23;
  uint uVar24;
  ulonglong uVar25;
  bool bVar26;
  undefined1 auStack_938 [32];
  uint *local_918;
  undefined8 local_910;
  code *local_908;
  code *local_900;
  undefined2 local_8f8;
  char local_8f4;
  uint local_8f0;
  int local_8ec;
  uint local_8e8;
  uint local_8e4;
  uint local_8e0;
  undefined8 local_8d8;
  undefined8 *local_8d0;
  undefined8 local_8c8;
  uint local_8c0;
  undefined1 local_8b8 [56];
  uint local_880;
  int local_878;
  int local_874;
  undefined1 local_85e;
  longlong local_858;
  code *local_840;
  undefined4 local_550;
  undefined1 local_547;
  undefined8 local_468;
  int local_460;
  int local_45c;
  undefined8 local_458;
  ushort local_450;
  short local_44e;
  short local_44c;
  ushort local_44a;
  int local_448;
  int iStack_444;
  int iStack_440;
  int iStack_43c;
  undefined1 local_438 [992];
  ulonglong local_58;
  
  local_58 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_938;
  lVar5 = *(longlong *)(param_1 + 8);
  uVar25 = (ulonglong)param_3;
  local_8f4 = '\0';
  local_468 = *(ulonglong *)(lVar5 + 0x2f8);
  lVar6 = *(longlong *)(lVar5 + 1000);
  local_8d0 = *(undefined8 **)(local_468 + 0x50);
  uVar23 = 0;
  if ((*(int *)(lVar6 + 0x664) == 0xffff) || (*(longlong *)(lVar6 + 0x4e0) == 0)) {
    if (*(uint *)(lVar6 + 0x20) <= param_3) {
      return 6;
    }
  }
  else if (param_3 != 0) {
    uVar24 = uVar23;
    if (param_3 <= *(uint *)(lVar6 + 0x4e8)) {
      uVar24 = (uint)*(ushort *)(*(longlong *)(lVar6 + 0x4e0) + uVar25 * 2);
    }
    uVar25 = (ulonglong)uVar24;
    if (uVar24 == 0) {
      return 6;
    }
  }
  if ((param_4 >> 10 & 1) != 0) {
    param_4 = param_4 | 3;
  }
  *(undefined4 *)(param_1 + 0xfc) = 0x10000;
  *(undefined4 *)(param_1 + 0x100) = 0x10000;
  uVar24 = (uint)uVar25;
  local_8e4 = param_4;
  if (param_2 != (longlong *)0x0) {
    *(undefined4 *)(param_1 + 0xfc) = *(undefined4 *)((longlong)param_2 + 0x1c);
    *(int *)(param_1 + 0x100) = (int)param_2[4];
    lVar7 = *param_2;
    if (((((int)param_2[8] != -1) && ((param_4 & 8) == 0)) &&
        ((*(uint *)(lVar7 + 4) & 0x7fff0000) == 0)) && ((*(uint *)(lVar7 + 8) & 0x8000) == 0)) {
      local_908 = (code *)&local_458;
      local_910 = param_1 + 0x68;
      local_918 = (uint *)*(undefined8 *)(lVar7 + 0xa0);
      iVar12 = (**(code **)(*(longlong *)(lVar7 + 0x2d0) + 0x98))
                         (lVar5,(int)param_2[8],uVar25,param_4);
      if (iVar12 == 0) {
        *(uint *)(param_1 + 0x30) = (uint)local_458._2_2_ << 6;
        *(uint *)(param_1 + 0x34) = (uint)(ushort)local_458 << 6;
        *(int *)(param_1 + 0x38) = (int)local_458._4_2_ << 6;
        *(int *)(param_1 + 0x3c) = (int)local_458._6_2_ << 6;
        *(uint *)(param_1 + 0x40) = (uint)local_450 << 6;
        *(int *)(param_1 + 0x44) = (int)local_44e << 6;
        *(int *)(param_1 + 0x48) = (int)local_44c << 6;
        *(uint *)(param_1 + 0x4c) = (uint)local_44a << 6;
        bVar26 = (param_4 >> 4 & 1) == 0;
        *(undefined4 *)(param_1 + 0x98) = 0;
        iVar12 = (int)local_44e;
        if (bVar26) {
          iVar12 = (int)local_458._4_2_;
        }
        *(undefined4 *)(param_1 + 0x60) = 0x62697473;
        *(int *)(param_1 + 0x90) = iVar12;
        iVar12 = (int)local_44c;
        if (bVar26) {
          iVar12 = (int)local_458._6_2_;
        }
        *(int *)(param_1 + 0x94) = iVar12;
        local_918 = (uint *)&local_8f8;
        (**(code **)(*(longlong *)(lVar5 + 0x2d0) + 0x150))(lVar5,0,uVar25,&local_8f0);
        *(uint *)(param_1 + 0x50) = (uint)local_8f8;
        if ((*(char *)(lVar5 + 400) != '\0') && (*(short *)(lVar5 + 0x1ba) != 0)) {
          local_918 = (uint *)&local_8f8;
          (**(code **)(*(longlong *)(lVar5 + 0x2d0) + 0x150))(lVar5,1,uVar25,&local_8f0);
          *(uint *)(param_1 + 0x54) = (uint)local_8f8;
          return 0;
        }
        if (*(short *)(lVar5 + 0x208) == -1) {
          sVar1 = *(short *)(lVar5 + 0x13e);
          sVar2 = *(short *)(lVar5 + 0x13c);
        }
        else {
          sVar1 = *(short *)(lVar5 + 0x250);
          sVar2 = *(short *)(lVar5 + 0x24e);
        }
        *(int *)(param_1 + 0x54) = (int)sVar2 - (int)sVar1;
        return 0;
      }
    }
  }
  if ((param_4 >> 0xe & 1) != 0) {
    return 6;
  }
  if (((param_4 & 0x1100000) == 0x100000) && (*(longlong *)(lVar5 + 0x4f0) != 0)) {
    local_458 = *(longlong *)(lVar5 + 0x2d0);
    if ((param_2 != (longlong *)0x0) &&
       (((short)param_2[3] == 0 || (*(short *)((longlong)param_2 + 0x1a) == 0)))) {
      return 0x24;
    }
    iVar12 = (**(code **)(local_458 + 0x178))(param_1,uVar25);
    lVar7 = local_458;
    if (iVar12 == 0) {
      uVar13 = *(undefined4 *)((longlong)param_2 + 0x1c);
      local_918 = &local_8e8;
      lVar6 = param_2[4];
      *(undefined4 *)(param_1 + 0x60) = 0x53564720;
      (**(code **)(local_458 + 0x150))(lVar5,0,uVar25,&local_8f0);
      local_918 = (uint *)&local_8f8;
      (**(code **)(lVar7 + 0x150))(lVar5,1,uVar25,&local_8f0);
      *(uint *)(param_1 + 0x50) = (uint)(ushort)local_8e8;
      *(uint *)(param_1 + 0x54) = (uint)local_8f8;
      uVar13 = FUN_1e5dcf77760((ushort)local_8e8,uVar13);
      *(undefined4 *)(param_1 + 0x40) = uVar13;
      uVar13 = FUN_1e5dcf77760(local_8f8,(int)lVar6);
      *(undefined4 *)(param_1 + 0x4c) = uVar13;
      return 0;
    }
  }
  uVar3 = *(uint *)(lVar6 + 0x8b0);
  if (uVar3 == 0) {
    local_448 = *(int *)(lVar6 + 0x610);
    iStack_444 = *(int *)(lVar6 + 0x614);
    iStack_440 = *(int *)(lVar6 + 0x618);
    iStack_43c = *(int *)(lVar6 + 0x61c);
    uVar19 = *(ulonglong *)(lVar6 + 0x628);
    local_458 = uVar19;
  }
  else {
    puVar8 = *(undefined1 **)(lVar6 + 0x10c0);
    bVar22 = 0;
    if (puVar8 != (undefined1 *)0x0) {
      if (*(char *)(lVar6 + 0x10b8) == '\0') {
        bVar22 = puVar8[uVar25];
      }
      else if (*(char *)(lVar6 + 0x10b8) == '\x03') {
        if (uVar24 - *(int *)(lVar6 + 0x10cc) < *(uint *)(lVar6 + 0x10d0)) {
          bVar22 = *(byte *)(lVar6 + 0x10d4);
        }
        else {
          pbVar17 = puVar8 + 2;
          uVar21 = (uint)CONCAT11(*puVar8,puVar8[1]);
          do {
            if (uVar24 < uVar21) break;
            bVar15 = *pbVar17;
            pbVar18 = pbVar17 + 3;
            uVar16 = (uint)CONCAT11(pbVar17[1],pbVar17[2]);
            if (uVar24 < uVar16) {
              *(uint *)(lVar6 + 0x10cc) = uVar21;
              *(uint *)(lVar6 + 0x10d0) = uVar16 - uVar21;
              *(byte *)(lVar6 + 0x10d4) = bVar15;
              bVar22 = bVar15;
              break;
            }
            pbVar17 = pbVar18;
            uVar21 = uVar16;
          } while (pbVar18 < puVar8 + *(uint *)(lVar6 + 0x10c8));
        }
      }
    }
    local_8ec = *(int *)(lVar6 + 0x624);
    bVar15 = (char)uVar3 - 1;
    if (bVar22 < uVar3) {
      bVar15 = bVar22;
    }
    lVar7 = lVar6 + (ulonglong)bVar15 * 8;
    lVar9 = *(longlong *)(lVar7 + 0x8b8);
    local_8e0 = *(int *)(lVar9 + 0x44);
    local_448 = *(int *)(lVar9 + 0x30);
    iStack_444 = *(int *)(lVar9 + 0x34);
    iStack_440 = *(int *)(lVar9 + 0x38);
    iStack_43c = *(int *)(lVar9 + 0x3c);
    uVar19 = *(ulonglong *)(*(longlong *)(lVar7 + 0x8b8) + 0x48);
    local_458 = uVar19;
    if (local_8ec != local_8e0) {
      uVar13 = FUN_1e5dcf77650(*(undefined4 *)(param_1 + 0xfc),local_8ec,local_8e0);
      *(undefined4 *)(param_1 + 0xfc) = uVar13;
      uVar13 = FUN_1e5dcf77650(*(undefined4 *)(param_1 + 0x100),local_8ec,local_8e0);
      *(undefined4 *)(param_1 + 0x100) = uVar13;
      local_8f4 = '\x01';
    }
  }
  *(undefined4 *)(param_1 + 0x98) = 0;
  *(undefined4 *)(param_1 + 0x60) = 0x6f75746c;
  *(byte *)(param_1 + 0xf9) = ~(byte)local_8e4 & 1;
  local_8e0 = CONCAT31((uint3)(local_8e4 >> 9),~(byte)(local_8e4 >> 1)) & 0xffffff01;
  *(char *)(param_1 + 0xf8) = (char)local_8e0;
  local_900 = FUN_1e5dcfa0ea0;
  local_908 = FUN_1e5dcfa0f10;
  local_910 = CONCAT44(local_910._4_4_,(int)local_8e4 >> 0x10) & 0xffffffff0000000f;
  local_918 = (uint *)CONCAT71(local_918._1_7_,(char)local_8e0);
  (*(code *)*local_8d0)(local_8b8,lVar5,param_2,param_1);
  if ((local_8e4 >> 8 & 1) != 0) {
    local_547 = 1;
  }
  local_8e8 = local_8e4 & 0x400;
  local_85e = local_8e8 != 0;
  local_8ec = (*(code *)local_8d0[1])(local_8b8,param_2,uVar25);
  if (local_8ec != 0) {
    return local_8ec;
  }
  puVar10 = *(undefined8 **)(*(longlong *)(lVar5 + 0xd0) + 0x50);
  if (puVar10 == (undefined8 *)0x0) {
    local_8ec = FUN_1e5dcfa0f80(*(longlong *)(lVar5 + 1000) + 0x4f0,uVar25,&local_8d8,&local_8f0);
  }
  else {
    local_8ec = (**(code **)*puVar10)(puVar10[1],uVar25,&local_8c8);
    local_8d8 = local_8c8;
    local_8f0 = local_8c0;
  }
  if (local_8ec != 0) {
    return local_8ec;
  }
  (**(code **)(local_468 + 0x30))(local_438,local_8b8,0);
  local_8ec = (*(code *)local_8d0[2])(local_438,local_8d8,local_8f0);
  if ((char)local_8ec == -0x5c) {
    *(undefined1 *)(param_1 + 0xf8) = 0;
    local_8e0 = local_8e0 & 0xffffff00;
    local_8f4 = '\x01';
    local_8ec = (*(code *)local_8d0[2])(local_438,local_8d8,local_8f0);
  }
  plVar11 = *(longlong **)(*(longlong *)(lVar5 + 0xd0) + 0x50);
  if (plVar11 == (longlong *)0x0) {
    if (*(longlong *)(*(longlong *)(lVar5 + 1000) + 0x518) == 0) {
      FUN_1e5dcf7aa80(*(undefined8 *)(*(longlong *)(lVar5 + 1000) + 0x4f0),&local_8d8);
    }
  }
  else {
    local_8c8 = local_8d8;
    local_8c0 = local_8f0;
    (**(code **)(*plVar11 + 8))(plVar11[1],&local_8c8);
  }
  if (local_8ec == 0) {
    if (*(longlong *)(*(longlong *)(lVar5 + 0xd0) + 0x50) == 0) {
      if (*(longlong *)(lVar6 + 0x510) != 0) {
        *(ulonglong *)(param_1 + 0xd0) =
             (ulonglong)*(uint *)(*(longlong *)(lVar6 + 0x510) + uVar25 * 4) +
             *(longlong *)(lVar6 + 0x518) + -1;
        *(uint *)(param_1 + 0xd8) = local_8f0;
      }
    }
    else {
      *(undefined8 *)(param_1 + 0xd0) = 0;
      *(undefined4 *)(param_1 + 0xd8) = 0;
    }
    (*local_840)(local_8b8);
    plVar11 = *(longlong **)(*(longlong *)(lVar5 + 0xd0) + 0x50);
    if ((plVar11 != (longlong *)0x0) && (*(code **)(*plVar11 + 0x10) != (code *)0x0)) {
      local_460 = local_878;
      local_45c = local_874;
      local_468 = (ulonglong)local_880;
      local_8ec = (**(code **)(*plVar11 + 0x10))(plVar11[1],uVar25,0,&local_468);
      local_878 = local_460;
      local_874 = local_45c;
      local_880 = (uint)local_468;
      if (local_8ec != 0) {
        return local_8ec;
      }
    }
    if (local_8e8 != 0) {
      lVar5 = *(longlong *)(param_1 + 0xf0);
      *(undefined4 *)(param_1 + 0x40) = local_550;
      *(uint *)(param_1 + 0x38) = local_880;
      *(ulonglong *)(lVar5 + 0x10) = CONCAT44(iStack_444,local_448);
      *(ulonglong *)(lVar5 + 0x18) = CONCAT44(iStack_43c,iStack_440);
      *(ulonglong *)(lVar5 + 0x20) = uVar19;
      *(undefined1 *)(lVar5 + 0xc) = 1;
      return local_8ec;
    }
    if (*(short *)(lVar5 + 0x15a) == 0) {
      *(undefined4 *)(param_1 + 0x40) = local_550;
      *(undefined4 *)(param_1 + 0x50) = local_550;
    }
    else {
      local_8e8 = 0;
      local_8f8 = 0;
      local_918 = (uint *)&local_8f8;
      (**(code **)(*(longlong *)(lVar5 + 0x2d0) + 0x150))(lVar5,0,uVar25,&local_8e8);
      *(uint *)(param_1 + 0x40) = (uint)local_8f8;
      *(int *)(param_1 + 0x38) = (int)(short)(ushort)local_8e8;
      *(uint *)(param_1 + 0x50) = (uint)local_8f8;
    }
    *(undefined1 *)(*(longlong *)(param_1 + 0xf0) + 0xc) = 0;
    if ((*(char *)(lVar5 + 400) == '\0') || (*(short *)(lVar5 + 0x1ba) == 0)) {
      local_8f8 = (ushort)local_8f8._1_1_ << 8;
      if (*(short *)(lVar5 + 0x208) == -1) {
        sVar1 = *(short *)(lVar5 + 0x13e);
        sVar2 = *(short *)(lVar5 + 0x13c);
      }
      else {
        sVar1 = *(short *)(lVar5 + 0x250);
        sVar2 = *(short *)(lVar5 + 0x24e);
      }
      uVar24 = (int)sVar2 - (int)sVar1;
    }
    else {
      local_8e8 = local_8e8 & 0xffff0000;
      local_8f0 = local_8f0 & 0xffff0000;
      local_8f8 = CONCAT11(local_8f8._1_1_,1);
      local_918 = &local_8f0;
      (**(code **)(*(longlong *)(lVar5 + 0x2d0) + 0x150))(lVar5,1,uVar25,&local_8e8);
      uVar24 = local_8f0 & 0xffff;
      *(int *)(param_1 + 0x48) = (int)(short)(ushort)local_8e8;
    }
    *(uint *)(param_1 + 0x4c) = uVar24;
    *(uint *)(param_1 + 0x54) = uVar24;
    *(undefined4 *)(param_1 + 0x60) = 0x6f75746c;
    *(undefined4 *)(param_1 + 0xb8) = 0;
    if ((param_2 != (longlong *)0x0) && (uVar23 = 0, *(ushort *)((longlong)param_2 + 0x1a) < 0x18))
    {
      uVar23 = 0x100;
    }
    *(uint *)(param_1 + 0xb8) = uVar23 | 4;
    if ((((local_448 != 0x10000) || (iStack_43c != 0x10000)) || (iStack_444 != 0)) ||
       (iStack_440 != 0)) {
      FUN_1e5dcf78810(param_1 + 0x98,&local_448);
      uVar13 = FUN_1e5dcf77760(*(undefined4 *)(param_1 + 0x40),local_448);
      *(undefined4 *)(param_1 + 0x40) = uVar13;
      uVar13 = FUN_1e5dcf77760(*(undefined4 *)(param_1 + 0x4c),iStack_43c);
      *(undefined4 *)(param_1 + 0x4c) = uVar13;
    }
    iVar12 = local_458._4_4_;
    if (((int)uVar19 != 0) || (local_458._4_4_ != 0)) {
      FUN_1e5dcf78900(param_1 + 0x98,uVar19 & 0xffffffff,local_458._4_4_);
      *(int *)(param_1 + 0x40) = *(int *)(param_1 + 0x40) + (int)uVar19;
      *(int *)(param_1 + 0x4c) = *(int *)(param_1 + 0x4c) + iVar12;
    }
    uVar23 = local_8e4;
    if (((local_8e4 & 1) == 0) || (local_8f4 != '\0')) {
      puVar20 = *(undefined4 **)(param_1 + 0xa0);
      uVar13 = *(undefined4 *)(param_1 + 0xfc);
      uVar4 = *(undefined4 *)(param_1 + 0x100);
      if ((((char)local_8e0 == '\0') || (local_858 == 0)) &&
         (uVar24 = (uint)*(ushort *)(param_1 + 0x9a), *(ushort *)(param_1 + 0x9a) != 0)) {
        do {
          uVar14 = FUN_1e5dcf77760(*puVar20,uVar13);
          *puVar20 = uVar14;
          uVar14 = FUN_1e5dcf77760(puVar20[1],uVar4);
          uVar24 = uVar24 - 1;
          puVar20[1] = uVar14;
          puVar20 = puVar20 + 2;
        } while (0 < (int)uVar24);
      }
      uVar13 = FUN_1e5dcf77760(*(undefined4 *)(param_1 + 0x40),uVar13);
      *(undefined4 *)(param_1 + 0x40) = uVar13;
      uVar13 = FUN_1e5dcf77760(*(undefined4 *)(param_1 + 0x4c),uVar4);
      *(undefined4 *)(param_1 + 0x4c) = uVar13;
    }
    FUN_1e5dcf78580(param_1 + 0x98,&local_468);
    *(uint *)(param_1 + 0x38) = (uint)local_468;
    *(uint *)(param_1 + 0x30) = local_460 - (uint)local_468;
    *(int *)(param_1 + 0x34) = local_45c - local_468._4_4_;
    *(int *)(param_1 + 0x3c) = local_45c;
    if ((char)local_8f8 != '\0') {
      *(uint *)(param_1 + 0x44) = (uint)local_468 - *(int *)(param_1 + 0x40) / 2;
      uVar13 = FUN_1e5dcf77760(*(undefined4 *)(param_1 + 0x48),*(undefined4 *)(param_1 + 0x100));
      *(undefined4 *)(param_1 + 0x48) = uVar13;
      return local_8ec;
    }
    if ((uVar23 & 0x10) != 0) {
      FUN_1e5dcf7db80(param_1 + 0x30,*(undefined4 *)(param_1 + 0x4c));
      return local_8ec;
    }
    return local_8ec;
  }
  return local_8ec;
}

