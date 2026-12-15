/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfb2b30
 * RVA: 0x3B2B30
 * Ghidra symbol: FUN_1e5dcfb2b30
 * Signature: undefined FUN_1e5dcfb2b30(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int FUN_1e5dcfb2b30(longlong *param_1,longlong param_2,longlong *param_3,uint param_4)

{
  byte bVar1;
  longlong lVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  longlong lVar7;
  undefined4 *puVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  byte *pbVar13;
  byte *pbVar14;
  undefined8 uVar15;
  longlong *plVar16;
  ulonglong uVar17;
  byte *pbVar18;
  byte bVar19;
  undefined4 *puVar20;
  undefined1 auStack_118 [32];
  ulonglong local_f8;
  int *local_f0;
  uint local_e8;
  byte *local_e0;
  int local_d8;
  uint local_d4;
  uint local_d0;
  longlong local_c8;
  longlong *local_c0;
  int local_b8;
  byte *local_b0;
  longlong *local_a8;
  byte *local_a0;
  undefined4 *local_98;
  longlong local_90;
  byte *local_88;
  byte *local_80;
  int local_78;
  undefined4 local_70 [4];
  int local_60;
  ulonglong local_58;
  
  local_58 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_118;
  uVar17 = (ulonglong)param_4;
  local_d4 = param_4;
  local_c8 = param_2;
  local_c0 = param_1;
  local_a8 = param_3;
  FUN_1e5dcfb2690(param_1,&local_88);
  if (local_78 == 0) {
    return 3;
  }
  iVar9 = *(int *)(param_2 + 0x14);
  local_e8 = 1;
  local_b0 = local_80;
  local_d0 = 0;
  if (iVar9 == 7) {
    lVar7 = *param_1;
    lVar2 = local_c0[2];
    local_c0[2] = (longlong)(local_80 + -1);
    *local_c0 = (longlong)(local_88 + 1);
    FUN_1e5dcfb2690(local_c0,local_70);
    *local_c0 = lVar7;
    local_c0[2] = lVar2;
    pbVar13 = local_88;
    param_1 = local_c0;
    pbVar18 = local_80;
    if (local_60 != 3) goto LAB_1e5dcfb2c3b;
    iVar9 = 8;
    uVar11 = local_e8;
LAB_1e5dcfb2c16:
    local_e8 = uVar11;
    local_b0 = local_80 + -1;
    if (param_4 == 0) {
LAB_1e5dcfb315a:
      return 3;
    }
    local_d0 = 1;
    local_88 = local_88 + 1;
  }
  else {
    uVar11 = param_4;
    if (local_78 == 3) goto LAB_1e5dcfb2c16;
  }
  pbVar13 = local_88;
  pbVar18 = local_b0;
  if (local_e8 == 0) {
    return 0;
  }
LAB_1e5dcfb2c3b:
  local_b8 = iVar9 + -1;
  lVar7 = local_c8;
  do {
    plVar16 = (longlong *)(local_a8[local_d0] + (ulonglong)*(uint *)(lVar7 + 0x20));
    pbVar14 = pbVar13;
    if (pbVar13 < pbVar18) {
      do {
        bVar19 = *pbVar13;
        if ((bVar19 != 0x20) && ((0xd < bVar19 || ((0x3601U >> (bVar19 & 0x1f) & 1) == 0)))) {
          if (bVar19 != 0x25) break;
          for (; ((pbVar13 < pbVar18 && (*pbVar13 != 0xd)) && (*pbVar13 != 10));
              pbVar13 = pbVar13 + 1) {
          }
        }
        pbVar13 = pbVar13 + 1;
      } while (pbVar13 < pbVar18);
      uVar17 = (ulonglong)local_d4;
      pbVar14 = pbVar13;
    }
    pbVar13 = pbVar14;
    local_e0 = pbVar14;
    switch(local_b8) {
    case 0:
      pbVar13 = pbVar14 + 3;
      if ((((pbVar13 < pbVar18) && (*pbVar14 == 0x74)) && (pbVar14[1] == 0x72)) &&
         ((pbVar14[2] == 0x75 && (*pbVar13 == 0x65)))) {
        uVar6 = 1;
        local_e0 = pbVar14 + 5;
      }
      else {
        uVar6 = 0;
        if ((((pbVar14 + 4 < pbVar18) && ((*pbVar14 == 0x66 && (pbVar14[1] == 0x61)))) &&
            (pbVar14[2] == 0x6c)) && ((*pbVar13 == 0x73 && (pbVar14[4] == 0x65)))) {
          local_e0 = pbVar14 + 6;
        }
      }
      goto LAB_1e5dcfb2dd3;
    case 1:
      uVar6 = FUN_1e5dcfb5740(&local_e0,pbVar18,10);
      if (local_e0 == pbVar14) {
        uVar6 = 0;
        local_e0 = pbVar14;
      }
      else if ((local_e0 < pbVar18) && (*local_e0 == 0x23)) {
        pbVar13 = local_e0 + 1;
        local_e0 = pbVar13;
        uVar6 = FUN_1e5dcfb5740(&local_e0,pbVar18);
        if (local_e0 == pbVar13) {
          uVar6 = 0;
          local_e0 = pbVar14;
        }
      }
      goto LAB_1e5dcfb2dd3;
    case 2:
      uVar15 = 0;
      goto LAB_1e5dcfb2d53;
    case 3:
      uVar15 = 3;
LAB_1e5dcfb2d53:
      uVar6 = FUN_1e5dcfb5860(&local_e0,pbVar18,uVar15);
LAB_1e5dcfb2dd3:
      pbVar13 = local_e0;
      if (*(char *)(lVar7 + 0x24) == '\x01') {
        *(char *)plVar16 = (char)uVar6;
      }
      else if (*(char *)(lVar7 + 0x24) == '\x02') {
        *(short *)plVar16 = (short)uVar6;
      }
      else {
        *(undefined4 *)plVar16 = uVar6;
      }
      break;
    case 4:
    case 5:
      lVar2 = param_1[4];
      iVar9 = (int)pbVar18 - (int)pbVar14;
      lVar7 = local_c8;
      if (pbVar14 < pbVar18) {
        if (local_78 == 4) {
          uVar11 = iVar9 - 1;
        }
        else {
          if (local_78 != 2) {
            return 3;
          }
          uVar11 = iVar9 - 2;
        }
        pbVar13 = pbVar14 + 1;
        if (*plVar16 != 0) {
          FUN_1e5dcf7cd10(lVar2);
          *plVar16 = 0;
        }
        lVar7 = FUN_1e5dcf7cd20(lVar2,uVar11 + 1,&local_d8);
        if (local_d8 != 0) {
          return local_d8;
        }
        FUN_1e5dd16b4d0(lVar7,pbVar13,(ulonglong)uVar11);
        *(undefined1 *)((ulonglong)uVar11 + lVar7) = 0;
        *plVar16 = lVar7;
        lVar7 = local_c8;
      }
      break;
    case 6:
      iVar10 = 0;
      iVar9 = iVar10;
      if (pbVar14 < pbVar18) {
        if (*pbVar14 == 0x5b) {
          bVar19 = 0x5d;
          local_e0 = pbVar14 + 1;
        }
        else if (*pbVar14 == 0x7b) {
          bVar19 = 0x7d;
          local_e0 = pbVar14 + 1;
        }
        else {
          bVar19 = 0;
        }
        pbVar13 = local_e0;
        iVar9 = 0;
        if (local_e0 < pbVar18) {
          do {
            pbVar14 = local_e0;
            if (local_e0 < pbVar18) {
              do {
                bVar1 = *local_e0;
                if ((bVar1 != 0x20) && ((0xd < bVar1 || ((0x3601U >> (bVar1 & 0x1f) & 1) == 0)))) {
                  if (bVar1 != 0x25) break;
                  for (; ((local_e0 < pbVar18 && (*local_e0 != 0xd)) && (*local_e0 != 10));
                      local_e0 = local_e0 + 1) {
                  }
                }
                local_e0 = local_e0 + 1;
              } while (local_e0 < pbVar18);
              uVar17 = (ulonglong)local_d4;
              pbVar14 = local_e0;
            }
            pbVar13 = pbVar14;
            iVar9 = iVar10;
            if (pbVar18 <= pbVar14) break;
            if (*pbVar14 == bVar19) {
              pbVar13 = pbVar14 + 1;
              break;
            }
            local_e0 = pbVar14;
            if (3 < iVar10) goto LAB_1e5dcfb2f6e;
            uVar6 = FUN_1e5dcfb5860(&local_e0,pbVar18,0);
            local_70[iVar10] = uVar6;
            if (pbVar14 == local_e0) {
              return 3;
            }
            iVar10 = iVar10 + 1;
            pbVar13 = local_e0;
            iVar9 = iVar10;
            pbVar14 = local_e0;
            if ((bVar19 == 0) || (pbVar18 <= local_e0)) break;
          } while( true );
        }
      }
      local_e0 = pbVar14;
      if (iVar9 < 4) {
        return 3;
      }
LAB_1e5dcfb2f6e:
      uVar6 = FUN_1e5dcf79a50(local_70[0]);
      *(undefined4 *)plVar16 = uVar6;
      uVar6 = FUN_1e5dcf79a50(local_70[1]);
      *(undefined4 *)((longlong)plVar16 + 4) = uVar6;
      uVar6 = FUN_1e5dcf79a50(local_70[2]);
      *(undefined4 *)(plVar16 + 1) = uVar6;
      uVar6 = FUN_1e5dcf79a50(local_70[3]);
      *(undefined4 *)((longlong)plVar16 + 0xc) = uVar6;
      lVar7 = local_c8;
      break;
    case 7:
      lVar7 = param_1[4];
      local_f0 = &local_d8;
      uVar11 = (uint)uVar17;
      uVar12 = 0;
      local_f8 = 0;
      local_90 = lVar7;
      puVar8 = (undefined4 *)FUN_1e5dcf7cd80(lVar7,4,0,uVar11 * 4);
      local_98 = puVar8;
      if (local_d8 != 0) {
        return local_d8;
      }
      do {
        local_f8 = local_f8 & 0xffffffff00000000;
        uVar5 = FUN_1e5dcfbe6f0(&local_e0,pbVar18,uVar17,puVar8 + uVar11 * uVar12);
        uVar4 = local_d4;
        if (((int)uVar5 < 0) || (uVar5 < uVar11)) {
          local_d8 = 3;
          FUN_1e5dcf7cd10(lVar7,puVar8);
          return local_d8;
        }
        for (; local_e0 < pbVar18; local_e0 = local_e0 + 1) {
          bVar19 = *local_e0;
          lVar7 = local_90;
          if ((bVar19 != 0x20) && ((0xd < bVar19 || ((0x3601U >> (bVar19 & 0x1f) & 1) == 0)))) {
            if (bVar19 != 0x25) break;
            for (; ((local_e0 < pbVar18 && (*local_e0 != 0xd)) && (*local_e0 != 10));
                local_e0 = local_e0 + 1) {
            }
          }
        }
        uVar12 = uVar12 + 1;
        local_a0 = local_e0;
      } while (uVar12 < 4);
      if (uVar11 != 0) {
        uVar11 = uVar11 * 2;
        plVar16 = local_a8;
        puVar20 = puVar8;
        do {
          puVar3 = (undefined4 *)*plVar16;
          uVar6 = FUN_1e5dcf79a50(*puVar20);
          *puVar3 = uVar6;
          uVar6 = FUN_1e5dcf79a50(puVar8[uVar11 - uVar4]);
          puVar3[1] = uVar6;
          uVar6 = FUN_1e5dcf79a50(puVar8[uVar11]);
          puVar3[2] = uVar6;
          uVar6 = FUN_1e5dcf79a50(puVar8[uVar11 + uVar4]);
          uVar11 = uVar11 + 1;
          puVar3[3] = uVar6;
          plVar16 = plVar16 + 1;
          puVar20 = puVar20 + 1;
          uVar17 = uVar17 - 1;
        } while (uVar17 != 0);
        uVar17 = (ulonglong)local_d4;
        lVar7 = local_90;
        pbVar18 = local_b0;
        puVar8 = local_98;
      }
      pbVar13 = local_a0;
      FUN_1e5dcf7cd10(lVar7,puVar8);
      lVar7 = local_c8;
      break;
    default:
      goto LAB_1e5dcfb315a;
    }
    local_e8 = local_e8 - 1;
    local_d0 = local_d0 + 1;
    param_1 = local_c0;
    if (local_e8 == 0) {
      return 0;
    }
  } while( true );
}

