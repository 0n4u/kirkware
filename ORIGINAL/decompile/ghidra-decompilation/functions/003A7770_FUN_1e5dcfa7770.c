/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfa7770
 * RVA: 0x3A7770
 * Ghidra symbol: FUN_1e5dcfa7770
 * Signature: undefined FUN_1e5dcfa7770(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Type propagation algorithm not settling */

int FUN_1e5dcfa7770(longlong param_1,byte *param_2,byte *param_3)

{
  byte bVar1;
  byte bVar2;
  ushort uVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  uint uVar7;
  int iVar8;
  undefined8 uVar9;
  uint uVar10;
  uint uVar11;
  uint *puVar12;
  undefined8 uVar13;
  byte *pbVar14;
  byte *pbVar15;
  uint uVar16;
  ulonglong uVar17;
  ulonglong uVar18;
  uint uVar19;
  undefined1 auStack_98 [32];
  undefined8 local_78;
  int *local_70;
  int local_68;
  uint local_64;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  ulonglong local_40;
  
  local_40 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_98;
  pbVar15 = param_2 + 1;
  local_68 = 0;
  if (param_3 < pbVar15) {
    return 8;
  }
  bVar1 = *param_2;
  if ((char)bVar1 < '\0') {
    return 8;
  }
  uVar19 = 0;
  local_64 = 0;
  if ((bVar1 & 4) == 0) {
    pbVar14 = pbVar15;
    if ((bVar1 & 2) != 0) {
      pbVar14 = param_2 + 2;
      if (param_3 < pbVar14) {
        return 8;
      }
      local_64 = (uint)*pbVar15;
    }
    if ((bVar1 & 1) == 0) goto LAB_1e5dcfa782d;
    param_2 = pbVar14 + 1;
    if (param_3 < param_2) {
      return 8;
    }
    bVar2 = *pbVar14;
  }
  else {
    param_2 = param_2 + 2;
    if (param_3 < param_2) {
      return 8;
    }
    local_64 = *pbVar15 & 0xf;
    bVar2 = *pbVar15 >> 4;
  }
  uVar19 = (uint)bVar2;
  pbVar14 = param_2;
LAB_1e5dcfa782d:
  uVar11 = uVar19 + local_64;
  if (*(uint *)(param_1 + 4) < uVar11) {
    local_70 = &local_68;
    local_78 = *(undefined8 *)(param_1 + 8);
    uVar9 = FUN_1e5dcf7ce50(**(undefined8 **)(param_1 + 0x28));
    *(undefined8 *)(param_1 + 8) = uVar9;
    if (local_68 != 0) {
      return local_68;
    }
    *(uint *)(param_1 + 4) = uVar11 + 7 & 0xfffffff8;
  }
  uVar18 = 0;
  uVar10 = 0;
  uVar17 = 0;
  *(ulonglong *)(param_1 + 0x10) = *(longlong *)(param_1 + 8) + (ulonglong)local_64 * 4;
  if (uVar11 != 0) {
    do {
      pbVar15 = pbVar14;
      if ((uVar17 & 7) == 0) {
        pbVar15 = pbVar14 + 1;
        if (param_3 < pbVar15) {
          return 8;
        }
        uVar18 = (ulonglong)*pbVar14;
      }
      if ((uVar18 & 1) == 0) {
        pbVar14 = pbVar15 + 1;
        if (param_3 < pbVar14) {
          return 8;
        }
        uVar10 = uVar10 + *pbVar15;
      }
      else {
        pbVar14 = pbVar15 + 2;
        if (param_3 < pbVar14) {
          return 8;
        }
        uVar10 = (int)(short)((ushort)*pbVar15 << 8) | (uint)pbVar15[1];
      }
      uVar18 = uVar18 >> 1;
      *(uint *)(*(longlong *)(param_1 + 8) + uVar17 * 4) = uVar10;
      uVar16 = (int)uVar17 + 1;
      uVar17 = (ulonglong)uVar16;
    } while (uVar16 < uVar11);
  }
  pbVar15 = pbVar14;
  if ((bVar1 & 8) != 0) {
    pbVar15 = pbVar14 + 1;
    if (param_3 < pbVar15) {
      return 8;
    }
    uVar11 = (uint)*pbVar14;
    if (*pbVar14 != 0) {
      do {
        if (param_3 < pbVar15 + 2) {
          return 8;
        }
        pbVar15 = pbVar15 + 2 + *pbVar15;
        if (param_3 < pbVar15) {
          return 8;
        }
        uVar11 = uVar11 - 1;
      } while (uVar11 != 0);
    }
    local_68 = 0;
  }
  local_60 = 0;
  uVar9 = 0;
  local_48 = 0;
  *(undefined1 *)(param_1 + 0x30) = 0;
  uVar13 = uVar9;
  do {
    if (param_3 < pbVar15 + 1) {
      return 8;
    }
    bVar1 = *pbVar15;
    uVar11 = bVar1 & 0xf;
    uVar18 = (ulonglong)uVar11;
    pbVar15 = pbVar15 + 1;
    switch(bVar1 >> 4) {
    case 0:
      goto switchD_1e5dcfa799b_caseD_0;
    case 1:
    case 4:
    case 5:
      uVar11 = 1;
      break;
    case 2:
      if (local_64 <= uVar11) {
        return 8;
      }
      uVar17 = (ulonglong)(bVar1 >> 4);
      local_60 = CONCAT44((int)((ulonglong)local_48 >> 0x20),
                          *(undefined4 *)(*(longlong *)(param_1 + 8) + uVar18 * 4));
      local_48 = local_60;
      uVar9 = local_60;
      uVar13 = local_60;
      goto LAB_1e5dcfa7b97;
    case 3:
      if (uVar19 <= uVar11) {
        return 8;
      }
      uVar17 = (ulonglong)(bVar1 >> 4);
      local_60 = CONCAT44(*(undefined4 *)(*(longlong *)(param_1 + 0x10) + uVar18 * 4),(int)local_48)
      ;
      local_48 = local_60;
      uVar9 = local_60;
      uVar13 = local_60;
      goto LAB_1e5dcfa7b97;
    case 6:
      uVar18 = 0xb8e;
      uVar11 = 3;
      break;
    case 7:
      uVar18 = 0xe2b;
      uVar11 = 3;
      break;
    default:
      uVar11 = 4;
    }
    puVar12 = (uint *)&local_60;
    uVar10 = 0;
    do {
      while( true ) {
        uVar16 = (uint)uVar13;
        uVar7 = (uint)uVar18 & 3;
        if ((uVar18 & 3) == 0) {
          if (param_3 < pbVar15 + 1) {
            return 8;
          }
          if (local_64 <= *pbVar15) {
            return 8;
          }
          uVar16 = *(uint *)(*(longlong *)(param_1 + 8) + (ulonglong)*pbVar15 * 4);
          pbVar15 = pbVar15 + 1;
        }
        else if (uVar7 == 1) {
          if (param_3 < pbVar15 + 2) {
            return 8;
          }
          uVar16 = (int)(short)((ushort)*pbVar15 << 8) | (uint)pbVar15[1];
          pbVar15 = pbVar15 + 2;
        }
        else if (uVar7 == 2) {
          if (param_3 < pbVar15 + 1) {
            return 8;
          }
          uVar16 = uVar16 + (int)(char)*pbVar15;
          pbVar15 = pbVar15 + 1;
        }
        *puVar12 = uVar16;
        uVar16 = (uint)(uVar18 >> 2) & 3;
        if ((uVar18 >> 2 & 3) == 0) {
          if (param_3 < pbVar15 + 1) {
            return 8;
          }
          if (uVar19 <= *pbVar15) {
            return 8;
          }
          local_48._4_4_ = *(uint *)(*(longlong *)(param_1 + 0x10) + (ulonglong)*pbVar15 * 4);
          pbVar15 = pbVar15 + 1;
        }
        else if (uVar16 == 1) {
          if (param_3 < pbVar15 + 2) {
            return 8;
          }
          local_48._4_4_ = (int)(short)((ushort)*pbVar15 << 8) | (uint)pbVar15[1];
          pbVar15 = pbVar15 + 2;
        }
        else if (uVar16 == 2) {
          if (param_3 < pbVar15 + 1) {
            return 8;
          }
          local_48._4_4_ = (int)(char)*pbVar15 + local_48._4_4_;
          pbVar15 = pbVar15 + 1;
        }
        puVar12[1] = local_48._4_4_;
        if ((uVar10 != 0) || (uVar11 != 4)) break;
        if (param_3 < pbVar15 + 1) {
          return 8;
        }
        uVar13 = *(undefined8 *)puVar12;
        uVar11 = 3;
        uVar18 = (ulonglong)*pbVar15;
        puVar12 = puVar12 + 2;
        uVar10 = 1;
        local_48 = uVar13;
        pbVar15 = pbVar15 + 1;
      }
      uVar13 = *(undefined8 *)puVar12;
      uVar10 = uVar10 + 1;
      puVar12 = puVar12 + 2;
      uVar18 = uVar18 >> 4;
      local_48 = uVar13;
      uVar9 = local_60;
    } while (uVar10 < uVar11);
switchD_1e5dcfa799b_caseD_0:
    uVar17 = (ulonglong)(uint)(bVar1 >> 4);
    if (bVar1 >> 4 < 6) {
LAB_1e5dcfa7b97:
      switch(IMAGE_DOS_HEADER_1e5dcc00000.e_magic +
             (&switchD_1e5dcfa7ba2::switchdataD_1e5dcfa7d68)[uVar17]) {
      case (char *)0x1e5dcfa7c0d:
        lVar4 = *(longlong *)(param_1 + 0x28);
        FUN_1e5dcfa7220(param_1);
        *(undefined1 *)(param_1 + 0x30) = 1;
        if (((*(uint *)(lVar4 + 8) < *(ushort *)(lVar4 + 0x62) + 1 + (uint)*(ushort *)(lVar4 + 0x1a)
             ) || (*(uint *)(lVar4 + 0xc) <
                   *(ushort *)(lVar4 + 0x60) + 1 + (uint)*(ushort *)(lVar4 + 0x18))) &&
           (iVar8 = FUN_1e5dcf75e70(lVar4,1,1), iVar8 != 0)) goto LAB_1e5dcfa7ce6;
        break;
      case (char *)0x1e5dcfa7d01:
        FUN_1e5dcfa7220(param_1);
        FUN_1e5dcf75d30(*(undefined8 *)(param_1 + 0x28));
        return local_68;
      }
      lVar4 = *(longlong *)(param_1 + 0x28);
      if (*(char *)(param_1 + 0x30) == '\0') {
        iVar8 = 8;
      }
      else {
        if (*(uint *)(lVar4 + 8) < *(ushort *)(lVar4 + 0x1a) + 1 + (uint)*(ushort *)(lVar4 + 0x62))
        {
          iVar8 = FUN_1e5dcf75e70(lVar4,1,0);
          if (iVar8 != 0) goto LAB_1e5dcfa7ce6;
        }
        else {
          iVar8 = 0;
        }
        uVar3 = *(ushort *)(lVar4 + 0x62);
        *(undefined8 *)(*(longlong *)(lVar4 + 0x68) + (ulonglong)uVar3 * 8) = uVar9;
        *(undefined1 *)((ulonglong)uVar3 + *(longlong *)(lVar4 + 0x70)) = 1;
        *(short *)(lVar4 + 0x62) = *(short *)(lVar4 + 0x62) + 1;
      }
    }
    else {
      lVar4 = *(longlong *)(param_1 + 0x28);
      if (*(char *)(param_1 + 0x30) == '\0') {
        iVar8 = 8;
      }
      else {
        if (*(uint *)(lVar4 + 8) < *(ushort *)(lVar4 + 0x1a) + 3 + (uint)*(ushort *)(lVar4 + 0x62))
        {
          iVar8 = FUN_1e5dcf75e70(lVar4,3,0);
          if (iVar8 != 0) goto LAB_1e5dcfa7ce6;
        }
        else {
          iVar8 = 0;
        }
        uVar18 = (ulonglong)*(ushort *)(lVar4 + 0x62);
        lVar5 = *(longlong *)(lVar4 + 0x68);
        lVar6 = *(longlong *)(lVar4 + 0x70);
        *(undefined8 *)(lVar5 + uVar18 * 8) = uVar9;
        lVar5 = lVar5 + uVar18 * 8;
        *(undefined8 *)(lVar5 + 8) = local_58;
        *(undefined8 *)(lVar5 + 0x10) = local_50;
        *(undefined2 *)(lVar6 + uVar18) = 0x202;
        *(undefined1 *)(lVar6 + 2 + uVar18) = 1;
        *(short *)(lVar4 + 0x62) = *(short *)(lVar4 + 0x62) + 3;
      }
    }
LAB_1e5dcfa7ce6:
    local_68 = 0;
    if (iVar8 != 0) {
      return iVar8;
    }
  } while( true );
}

