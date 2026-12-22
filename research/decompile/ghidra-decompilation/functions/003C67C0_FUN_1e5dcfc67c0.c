/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfc67c0
 * RVA: 0x3C67C0
 * Ghidra symbol: FUN_1e5dcfc67c0
 * Signature: undefined FUN_1e5dcfc67c0(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_1e5dcfc67c0(undefined8 param_1,longlong param_2,undefined8 param_3,uint param_4,
                         int *param_5)

{
  ushort uVar1;
  short sVar2;
  short sVar3;
  longlong *plVar4;
  bool bVar5;
  bool bVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  int *piVar10;
  undefined8 uVar11;
  longlong lVar12;
  uint uVar13;
  int *piVar14;
  uint *puVar15;
  short sVar16;
  ulonglong uVar17;
  undefined2 *puVar18;
  int *piVar19;
  ulonglong uVar20;
  ulonglong uVar21;
  bool bVar22;
  undefined1 auStack_c8 [32];
  longlong local_a8;
  uint *local_a0;
  uint local_98;
  char local_94;
  uint local_90;
  uint local_8c;
  uint local_88;
  longlong local_80;
  undefined4 local_78;
  undefined4 local_74;
  int local_70;
  longlong local_68;
  ushort local_60;
  ushort local_5e;
  int local_4c;
  ulonglong local_40;
  
  local_40 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_c8;
  lVar12 = *(longlong *)(param_2 + 0x2d0);
  bVar6 = false;
  bVar22 = false;
  local_94 = '\0';
  if (0 < (int)param_4) {
    uVar17 = (ulonglong)param_4;
    bVar22 = false;
    bVar5 = bVar6;
    do {
      iVar8 = *param_5;
      bVar6 = true;
      if (iVar8 != 0x69677066) {
        bVar6 = bVar5;
        if (iVar8 == 0x69677073) {
          local_94 = '\x01';
        }
        else if (iVar8 == 0x69736278) {
          bVar22 = true;
        }
      }
      param_5 = param_5 + 4;
      uVar17 = uVar17 - 1;
      bVar5 = bVar6;
    } while (uVar17 != 0);
  }
  if (*(longlong *)(*(longlong *)(param_2 + 0xd0) + 0x50) == 0) {
    piVar14 = *(int **)(param_2 + 0xf8);
    piVar19 = piVar14 + (ulonglong)*(ushort *)(param_2 + 0xf4) * 4;
    for (piVar10 = piVar14; piVar10 < piVar19; piVar10 = piVar10 + 4) {
      if ((*piVar10 == 0x676c7966) && (piVar10[3] != 0)) goto LAB_1e5dcfc68cc;
    }
    piVar10 = piVar14;
    if (piVar14 < piVar19) {
      do {
        if ((*piVar10 == 0x43464620) && (piVar10[3] != 0)) goto LAB_1e5dcfc68cc;
        piVar10 = piVar10 + 4;
      } while (piVar10 < piVar19);
      for (; piVar14 < piVar19; piVar14 = piVar14 + 4) {
        if ((*piVar14 == 0x43464632) && (piVar14[3] != 0)) goto LAB_1e5dcfc68cc;
      }
    }
    bVar5 = false;
  }
  else {
LAB_1e5dcfc68cc:
    bVar5 = true;
  }
  local_68 = lVar12;
  local_8c = (**(code **)(param_2 + 0x2a0))(param_2,0x43424c43,param_1,0);
  local_88 = (**(code **)(param_2 + 0x2a0))(param_2,0x43424454,param_1,0);
  local_70 = (**(code **)(param_2 + 0x2a0))(param_2,0x45424c43,param_1,0);
  uVar7 = (**(code **)(param_2 + 0x2a0))(param_2,0x626c6f63,param_1,0);
  local_80 = CONCAT44(local_80._4_4_,uVar7);
  iVar8 = (**(code **)(param_2 + 0x2a0))(param_2,0x73626978,param_1,0);
  uVar17 = 0;
  local_90 = 0;
  if (!bVar22) {
    local_90 = (uint)(iVar8 == 0);
  }
  if ((bVar5) || (*(code **)(lVar12 + 0x90) == (code *)0x0)) {
    bVar22 = false;
LAB_1e5dcfc6998:
    uVar9 = (**(code **)(lVar12 + 0x30))(param_2,param_1);
    if (uVar9 != 0) {
      return (ulonglong)uVar9;
    }
  }
  else {
    local_98 = (**(code **)(lVar12 + 0x90))(param_2,param_1);
    bVar22 = local_98 == 0;
    if (local_98 != 0) goto LAB_1e5dcfc6998;
    uVar9 = 0;
    if ((char)local_90 != '\0') goto LAB_1e5dcfc6998;
  }
  local_98 = uVar9;
  if ((local_8c == 0) || (local_88 == 0)) {
    bVar5 = false;
  }
  if (0x3ff0 < (ushort)(*(short *)(param_2 + 0x112) - 0x10U)) {
    return 8;
  }
  local_98 = (**(code **)(lVar12 + 0x48))(param_2,param_1);
  local_98 = (**(code **)(lVar12 + 0x40))(param_2,param_1);
  local_98 = (**(code **)(lVar12 + 0x60))(param_2,param_1);
  local_98 = (**(code **)(lVar12 + 0x58))(param_2,param_1);
  local_88 = local_98;
  if (!bVar22) {
    local_98 = (**(code **)(lVar12 + 0x38))(param_2,param_1,0);
    if (local_98 == 0) {
      local_98 = (**(code **)(lVar12 + 200))(param_2,param_1,0);
      uVar20 = (ulonglong)local_98;
      if ((char)local_98 == -0x72) {
        local_98 = 0x93;
        plVar4 = *(longlong **)(*(longlong *)(param_2 + 0xd0) + 0x50);
        uVar20 = 0x93;
        if ((plVar4 != (longlong *)0x0) && (*(longlong *)(*plVar4 + 0x10) != 0)) {
          *(undefined2 *)(param_2 + 0x15a) = 0;
          local_98 = 0;
          uVar20 = uVar17;
        }
      }
      if (local_98 != 0) {
        return uVar20;
      }
    }
    else {
      if ((char)local_98 != -0x72) {
        return (ulonglong)local_98;
      }
      if (*(int *)(param_2 + 0xf0) == 0x74727565) {
        bVar5 = false;
      }
      else {
        plVar4 = *(longlong **)(*(longlong *)(param_2 + 0xd0) + 0x50);
        if (plVar4 == (longlong *)0x0) {
          return 0x8f;
        }
        if (*(longlong *)(*plVar4 + 0x10) == 0) {
          return 0x8f;
        }
        *(undefined2 *)(param_2 + 0x15a) = 0;
      }
      local_98 = 0;
    }
    local_98 = (**(code **)(lVar12 + 0x38))(param_2,param_1,1);
    if ((local_98 == 0) &&
       (local_98 = (**(code **)(lVar12 + 200))(param_2,param_1,1), local_98 == 0)) {
      *(undefined1 *)(param_2 + 400) = 1;
    }
    else if ((char)local_98 != -0x72) {
      return (ulonglong)local_98;
    }
    local_98 = (**(code **)(lVar12 + 0x50))(param_2,param_1);
    if (local_98 != 0) {
      *(undefined2 *)(param_2 + 0x208) = 0xffff;
    }
  }
  if ((*(code **)(lVar12 + 0xd0) != (code *)0x0) &&
     ((((local_8c == 0 || (local_70 == 0)) || ((int)local_80 == 0)) || ((char)local_90 != '\0')))) {
    local_98 = (**(code **)(lVar12 + 0xd0))(param_2,param_1);
  }
  if (*(code **)(lVar12 + 0xf0) != (code *)0x0) {
    local_98 = (**(code **)(lVar12 + 0xf0))(param_2,param_1);
    local_98 = (**(code **)(lVar12 + 0xf8))(param_2,param_1);
  }
  if (*(code **)(lVar12 + 0x168) != (code *)0x0) {
    local_98 = (**(code **)(lVar12 + 0x168))(param_2,param_1);
  }
  local_98 = (**(code **)(lVar12 + 0x88))(param_2,param_1);
  local_98 = (**(code **)(lVar12 + 0x80))(param_2,param_1);
  local_98 = (**(code **)(lVar12 + 0x70))(param_2,param_1);
  plVar4 = (longlong *)(param_2 + 0x18);
  *(uint *)(param_2 + 0x10) = (uint)*(ushort *)(param_2 + 0x174);
  *plVar4 = 0;
  *(undefined8 *)(param_2 + 0x20) = 0;
  if ((*(short *)(param_2 + 0x208) == -1) || ((*(ushort *)(param_2 + 0x248) & 0x100) == 0)) {
    local_98 = FUN_1e5dcfc74f0(param_2,0x15,plVar4);
    if (local_98 != 0) {
      return (ulonglong)local_98;
    }
    uVar9 = 0;
    if (*plVar4 == 0) {
      if (!bVar6) {
        uVar9 = FUN_1e5dcfc74f0(param_2,0x10,plVar4);
        if (uVar9 != 0) {
          return (ulonglong)uVar9;
        }
      }
      local_98 = uVar9;
      uVar9 = local_98;
      if (*plVar4 == 0) {
        uVar9 = FUN_1e5dcfc74f0(param_2,1,param_2 + 0x18);
        if (uVar9 != 0) {
          return (ulonglong)uVar9;
        }
        uVar9 = 0;
      }
    }
    local_98 = uVar9;
    uVar9 = FUN_1e5dcfc74f0(param_2,0x16,param_2 + 0x20);
    if (uVar9 != 0) {
      return (ulonglong)uVar9;
    }
    local_98 = 0;
    if (*(longlong *)(param_2 + 0x20) == 0) goto LAB_1e5dcfc6d09;
  }
  else {
    if (!bVar6) {
      local_98 = FUN_1e5dcfc74f0(param_2,0x10,plVar4);
      if (local_98 != 0) {
        return (ulonglong)local_98;
      }
    }
    if (*plVar4 == 0) {
      uVar9 = FUN_1e5dcfc74f0(param_2,1,plVar4);
      if (uVar9 != 0) {
        return (ulonglong)uVar9;
      }
      local_98 = 0;
    }
LAB_1e5dcfc6d09:
    if (local_94 == '\0') {
      local_98 = FUN_1e5dcfc74f0(param_2,0x11,param_2 + 0x20);
      if (local_98 != 0) {
        return (ulonglong)local_98;
      }
    }
    if (*(longlong *)(param_2 + 0x20) == 0) {
      local_98 = FUN_1e5dcfc74f0(param_2,2,param_2 + 0x20);
      if (local_98 != 0) {
        return (ulonglong)local_98;
      }
    }
  }
  uVar11 = FUN_1e5dcf7cf20(*(undefined8 *)(param_2 + 0x98),*(undefined8 *)(param_2 + 0x20),&local_98
                          );
  *(undefined8 *)(param_2 + 0x430) = uVar11;
  if (local_98 != 0) {
    return (ulonglong)local_98;
  }
  uVar9 = *(uint *)(param_2 + 8);
  if (((*(int *)(param_2 + 0x47c) == 2) || (*(int *)(param_2 + 0x47c) == 3)) ||
     ((*(longlong *)(param_2 + 0x4e8) != 0 || (*(longlong *)(param_2 + 0x4f0) != 0)))) {
    uVar9 = uVar9 | 0x4000;
  }
  if (bVar5) {
    if ((char)local_90 == '\0') {
      uVar9 = uVar9 | 1;
    }
    else {
      uVar9 = uVar9 | 0x20000;
    }
  }
  uVar13 = uVar9 | 0x18;
  if ((local_88 == 0) && (*(int *)(param_2 + 0x270) != 0x30000)) {
    uVar13 = uVar9 | 0x218;
  }
  uVar9 = uVar13 | 4;
  if (*(int *)(param_2 + 0x27c) == 0) {
    uVar9 = uVar13;
  }
  uVar13 = uVar9 | 0x20;
  if (*(char *)(param_2 + 400) == '\0') {
    uVar13 = uVar9;
  }
  uVar9 = uVar13 | 0x40;
  if (*(int *)(param_2 + 0x4a0) == 0) {
    uVar9 = uVar13;
  }
  uVar13 = uVar9 | 0x100;
  if ((*(uint *)(param_2 + 0x418) & 1) == 0) {
    uVar13 = uVar9;
  }
  *(uint *)(param_2 + 8) = uVar13;
  if ((bVar5) && (*(short *)(param_2 + 0x208) != -1)) {
    uVar1 = *(ushort *)(param_2 + 0x248);
    if ((uVar1 & 0x200) == 0) {
      uVar13 = (uint)((uVar1 & 1) != 0);
      uVar9 = uVar13 | 2;
      if ((*(byte *)(param_2 + 0x248) & 0x20) == 0) {
        uVar9 = uVar13;
      }
    }
    else {
      uVar9 = 3;
      if ((uVar1 & 0x20) == 0) {
        uVar9 = 1;
      }
    }
  }
  else {
    uVar9 = (*(ushort *)(param_2 + 300) & 1) * 2;
    if ((*(ushort *)(param_2 + 300) & 2) != 0) {
      uVar9 = uVar9 | 1;
    }
  }
  *(uint *)(param_2 + 0xc) = *(uint *)(param_2 + 0xc) | uVar9;
  FUN_1e5dcfd1880(param_2);
  bVar22 = false;
  uVar20 = uVar17;
  uVar21 = uVar17;
  if (*(int *)(param_2 + 0x38) < 1) {
LAB_1e5dcfc6ee5:
    if ((*(uint *)(param_2 + 8) & 0x200) == 0) goto LAB_1e5dcfc6f51;
    local_74 = 0x10003;
    local_78 = 0x756e6963;
    local_80 = param_2;
    uVar9 = FUN_1e5dcf75220(&DAT_1e5dd1acf30,0,&local_80,0);
    if (((uVar9 != 0) && ((uVar9 & 0xff) != 0xa3)) && ((uVar9 & 0xff) != 7)) {
      return (ulonglong)uVar9;
    }
    local_98 = 0;
    uVar20 = uVar17;
  }
  else {
    do {
      puVar15 = &DAT_1e5dd1ad1f0;
      lVar12 = *(longlong *)(uVar21 + *(longlong *)(param_2 + 0x40));
      do {
        if ((*puVar15 == (uint)*(ushort *)(lVar12 + 0xc)) &&
           ((puVar15[1] == (uint)*(ushort *)(lVar12 + 0xe) || (puVar15[1] == 0xffffffff)))) {
          uVar9 = puVar15[2];
          *(uint *)(lVar12 + 8) = uVar9;
          if ((uVar9 == 0x756e6963) || (uVar9 == 0x73796d62)) {
            bVar22 = true;
          }
          goto LAB_1e5dcfc6ed3;
        }
        puVar15 = puVar15 + 3;
      } while (puVar15 < &DAT_1e5dd1ad274);
      *(undefined4 *)(lVar12 + 8) = 0;
LAB_1e5dcfc6ed3:
      uVar9 = (int)uVar20 + 1;
      uVar20 = (ulonglong)uVar9;
      uVar21 = uVar21 + 8;
    } while ((int)uVar9 < *(int *)(param_2 + 0x38));
    if (!bVar22) goto LAB_1e5dcfc6ee5;
LAB_1e5dcfc6f51:
    uVar20 = (ulonglong)local_98;
  }
  uVar9 = *(uint *)(param_2 + 0x480);
  if (uVar9 != 0) {
    lVar12 = *(longlong *)(param_2 + 0x98);
    local_8c = (uint)*(ushort *)(param_2 + 0x112);
    local_90 = (uint)*(ushort *)(param_2 + 0x20a);
    if ((*(ushort *)(param_2 + 0x112) == 0) || (*(short *)(param_2 + 0x208) == -1)) {
      local_90 = 1;
      local_8c = 1;
    }
    local_a0 = &local_98;
    local_a8 = 0;
    local_80 = lVar12;
    uVar11 = FUN_1e5dcf7ce50(lVar12,0x10,0,uVar9);
    *(undefined8 *)(param_2 + 0x30) = uVar11;
    if (local_98 != 0) {
      return (ulonglong)local_98;
    }
    local_a0 = &local_98;
    local_a8 = 0;
    lVar12 = FUN_1e5dcf7cd80(lVar12,4,0,uVar9);
    uVar20 = uVar17;
    if (local_98 != 0) {
      return (ulonglong)local_98;
    }
    do {
      puVar18 = (undefined2 *)(uVar17 * 0x10 + *(longlong *)(param_2 + 0x30));
      local_98 = (**(code **)(local_68 + 0xe8))(param_2,uVar20,&local_60);
      if (local_98 == 0) {
        *puVar18 = (short)(local_4c >> 6);
        puVar18[1] = (short)((int)((uint)local_60 * (int)(short)local_90 + (local_8c >> 1 & 0x7fff))
                            / (int)(local_8c & 0xffff));
        *(uint *)(puVar18 + 4) = (uint)local_60 << 6;
        *(uint *)(puVar18 + 6) = (uint)local_5e << 6;
        *(uint *)(puVar18 + 2) = (uint)local_5e << 6;
        if ((local_60 != 0) && (local_5e != 0)) {
          *(int *)(lVar12 + uVar17 * 4) = (int)uVar20;
          uVar17 = (ulonglong)((int)uVar17 + 1);
        }
      }
      uVar13 = (int)uVar20 + 1;
      uVar20 = (ulonglong)uVar13;
    } while (uVar13 < uVar9);
    local_a0 = &local_98;
    local_a8 = lVar12;
    uVar11 = FUN_1e5dcf7cd80(local_80,4,uVar9,uVar17);
    uVar20 = (ulonglong)local_98;
    if ((int)uVar17 != 0) {
      *(undefined8 *)(param_2 + 0x488) = uVar11;
      *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 2;
      *(int *)(param_2 + 0x28) = (int)uVar17;
    }
  }
  uVar9 = *(uint *)(param_2 + 8);
  if ((uVar9 & 3) == 0) {
    uVar9 = uVar9 | 1;
    *(uint *)(param_2 + 8) = uVar9;
  }
  if ((uVar9 & 0x20001) == 0) {
    return uVar20;
  }
  *(int *)(param_2 + 0x58) = (int)*(short *)(param_2 + 0x124);
  *(int *)(param_2 + 0x5c) = (int)*(short *)(param_2 + 0x126);
  *(int *)(param_2 + 0x60) = (int)*(short *)(param_2 + 0x128);
  *(int *)(param_2 + 100) = (int)*(short *)(param_2 + 0x12a);
  *(undefined2 *)(param_2 + 0x68) = *(undefined2 *)(param_2 + 0x112);
  if ((*(short *)(param_2 + 0x208) == -1) || ((*(byte *)(param_2 + 0x248) & 0x80) == 0)) {
    sVar2 = *(short *)(param_2 + 0x13c);
    *(short *)(param_2 + 0x6a) = sVar2;
    sVar3 = *(short *)(param_2 + 0x13e);
    *(short *)(param_2 + 0x6c) = sVar3;
    sVar16 = (*(short *)(param_2 + 0x140) - sVar3) + sVar2;
    *(short *)(param_2 + 0x6e) = sVar16;
    if ((sVar2 != 0) || ((sVar3 != 0 || (*(short *)(param_2 + 0x208) == -1)))) goto LAB_1e5dcfc7163;
    sVar16 = *(short *)(param_2 + 0x24e);
    if ((sVar16 != 0) || (*(short *)(param_2 + 0x250) != 0)) goto LAB_1e5dcfc7143;
    *(short *)(param_2 + 0x6a) = *(short *)(param_2 + 0x254);
    *(short *)(param_2 + 0x6c) = -*(short *)(param_2 + 0x256);
    sVar16 = *(short *)(param_2 + 0x254) + *(short *)(param_2 + 0x256);
  }
  else {
    sVar16 = *(short *)(param_2 + 0x24e);
LAB_1e5dcfc7143:
    *(short *)(param_2 + 0x6a) = sVar16;
    *(short *)(param_2 + 0x6c) = *(short *)(param_2 + 0x250);
    sVar16 = (*(short *)(param_2 + 0x252) - *(short *)(param_2 + 0x250)) + sVar16;
  }
  *(short *)(param_2 + 0x6e) = sVar16;
LAB_1e5dcfc7163:
  *(undefined2 *)(param_2 + 0x70) = *(undefined2 *)(param_2 + 0x142);
  if (*(char *)(param_2 + 400) != '\0') {
    sVar16 = *(short *)(param_2 + 0x1a2);
  }
  *(short *)(param_2 + 0x72) = sVar16;
  *(short *)(param_2 + 0x76) = *(short *)(param_2 + 0x27a);
  *(short *)(param_2 + 0x74) = *(short *)(param_2 + 0x278) - *(short *)(param_2 + 0x27a) / 2;
  return uVar20;
}

