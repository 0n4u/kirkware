/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf4ea10
 * RVA: 0x34EA10
 * Ghidra symbol: FUN_1e5dcf4ea10
 * Signature: undefined FUN_1e5dcf4ea10(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Type propagation algorithm not settling */

undefined8
FUN_1e5dcf4ea10(int param_1,ushort *param_2,uint param_3,longlong *param_4,uint *param_5,
               undefined *param_6)

{
  longlong lVar1;
  ushort uVar2;
  byte bVar3;
  undefined2 uVar5;
  byte bVar6;
  ushort *puVar7;
  uint uVar8;
  ulonglong uVar9;
  uint uVar10;
  ulonglong uVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  ulonglong uVar17;
  uint uVar18;
  byte bVar19;
  ulonglong uVar20;
  uint uVar21;
  longlong lVar22;
  bool bVar23;
  bool bVar24;
  undefined1 auStack_f8 [32];
  undefined4 local_d8;
  uint local_d4;
  uint local_cc;
  uint local_c8;
  int local_c4;
  undefined *local_c0;
  undefined *local_b8;
  undefined *local_a8;
  longlong *local_a0;
  ushort *local_98;
  uint *local_90;
  ushort auStack_88 [5];
  short local_7e;
  short local_7c;
  short local_7a;
  short local_78;
  short local_76;
  short local_74;
  short local_72;
  short local_70;
  short local_6e;
  short local_6c;
  ushort auStack_68 [4];
  short local_60;
  short local_5e;
  short local_5c;
  short local_5a;
  short local_58;
  short local_56;
  short local_54;
  short local_52;
  short local_50;
  short local_4e;
  short local_4c;
  short local_4a;
  ulonglong local_48;
  char cVar4;
  
  local_48 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_f8;
  uVar11 = 0;
  uVar20 = 0;
  local_90 = param_5;
  local_a8 = param_6;
  uVar9 = (ulonglong)param_3;
  uVar17 = uVar11;
  do {
    if (0x1f < uVar17 * 2) {
      local_c4 = param_1;
      local_a0 = param_4;
      local_98 = param_2;
                    /* WARNING: Subroutine does not return */
      FUN_1e5dd09cad8();
    }
    uVar15 = (int)uVar17 + 1;
    auStack_88[uVar17] = 0;
    uVar17 = (ulonglong)uVar15;
  } while (uVar15 < 0x10);
  puVar7 = param_2;
  if (param_3 != 0) {
    do {
      auStack_88[*puVar7] = auStack_88[*puVar7] + 1;
      uVar9 = uVar9 - 1;
      puVar7 = puVar7 + 1;
    } while (uVar9 != 0);
  }
  uVar15 = 0xd;
  uVar17 = 0xf;
  do {
    uVar16 = (uint)uVar17;
    if (auStack_88[uVar17] != 0) goto LAB_1e5dcf4eb0a;
    if (auStack_88[uVar15 + 1] != 0) {
      uVar16 = uVar16 - 1;
      goto LAB_1e5dcf4eb0a;
    }
    if (auStack_88[uVar15] != 0) {
      uVar16 = uVar16 - 2;
      goto LAB_1e5dcf4eb0a;
    }
    if (auStack_88[uVar15 - 1] != 0) {
      uVar16 = uVar16 - 3;
      goto LAB_1e5dcf4eb0a;
    }
    if (auStack_88[uVar15 - 2] != 0) {
      uVar16 = uVar16 - 4;
      goto LAB_1e5dcf4eb0a;
    }
    uVar17 = (ulonglong)(uVar16 - 5);
    uVar15 = uVar15 - 5;
  } while (uVar16 - 5 != 0);
  uVar16 = 0;
LAB_1e5dcf4eb0a:
  uVar15 = uVar16;
  if (*param_5 <= uVar16) {
    uVar15 = *param_5;
  }
  if (uVar16 == 0) {
    *(undefined4 *)*param_4 = 0x140;
    *param_4 = *param_4 + 4;
    *(undefined4 *)*param_4 = 0x140;
    *param_4 = *param_4 + 4;
    *param_5 = 1;
    return 0;
  }
  uVar18 = 1;
  if (1 < uVar16) {
    puVar7 = auStack_88;
    do {
      puVar7 = puVar7 + 1;
      if (*puVar7 != 0) break;
      uVar18 = uVar18 + 1;
    } while (uVar18 < uVar16);
  }
  uVar17 = 1;
  uVar10 = uVar18;
  if (uVar18 <= uVar15) {
    uVar10 = uVar15;
  }
  iVar13 = 1;
  do {
    iVar13 = iVar13 * 2 - (uint)auStack_88[uVar17];
    if (iVar13 < 0) {
      return 0xffffffff;
    }
    uVar15 = (int)uVar17 + 1;
    uVar17 = (ulonglong)uVar15;
  } while (uVar15 < 0x10);
  if ((0 < iVar13) && ((param_1 == 0 || (uVar16 != 1)))) {
    return 0xffffffff;
  }
  auStack_68[1] = 0;
  auStack_68[3] = auStack_88[2] + auStack_88[1];
  local_60 = auStack_88[2] + auStack_88[1] + auStack_88[3];
  local_5e = local_60 + auStack_88[4];
  local_5c = local_5e + local_7e;
  local_5a = local_5c + local_7c;
  local_58 = local_5a + local_7a;
  local_56 = local_58 + local_78;
  local_54 = local_56 + local_76;
  local_52 = local_54 + local_74;
  local_50 = local_52 + local_72;
  local_4e = local_50 + local_70;
  local_4c = local_4e + local_6e;
  auStack_68[2] = auStack_88[1];
  local_4a = local_4c + local_6c;
  puVar7 = param_2;
  uVar17 = uVar11;
  if (param_3 != 0) {
    do {
      if (*puVar7 != 0) {
        *(short *)(param_6 + (ulonglong)auStack_68[*puVar7] * 2) = (short)uVar17;
        auStack_68[*puVar7] = auStack_68[*puVar7] + 1;
      }
      uVar15 = (int)uVar17 + 1;
      puVar7 = puVar7 + 1;
      uVar17 = (ulonglong)uVar15;
    } while (uVar15 < param_3);
  }
  lVar22 = *param_4;
  uVar14 = 0xffffffff;
  bVar6 = (byte)uVar10;
  uVar15 = uVar10;
  if (param_1 == 0) {
    local_c0 = param_6;
    local_b8 = param_6;
    uVar9 = 0;
    local_cc = 0x14;
    uVar21 = 1 << (bVar6 & 0x1f);
    uVar17 = 0;
    local_d4 = 0;
    local_c8 = uVar21 - 1;
  }
  else {
    local_d4 = 0;
    uVar17 = 0;
    uVar20 = uVar11;
    if (param_1 == 1) {
      local_b8 = &DAT_1e5dd25ec00;
      uVar21 = 1 << (bVar6 & 0x1f);
      local_c0 = &DAT_1e5dd25ec80;
      local_cc = 0x101;
      local_c8 = uVar21 - 1;
    }
    else {
      local_cc = 0;
      uVar21 = 1 << (bVar6 & 0x1f);
      local_b8 = &DAT_1e5dd25ec40;
      local_c8 = uVar21 - 1;
      local_c0 = &DAT_1e5dd25ecc0;
      if (param_1 != 1) {
        local_cc = 0;
        local_d4 = 0;
        local_b8 = &DAT_1e5dd25ec40;
        local_c0 = &DAT_1e5dd25ecc0;
        if (param_1 == 2) {
          local_b8 = &DAT_1e5dd25ec40;
          local_c0 = &DAT_1e5dd25ecc0;
          local_cc = 0;
          local_d4 = 0;
          if (0x250 < uVar21) {
            return 1;
          }
          uVar9 = 0;
          uVar17 = uVar11;
        }
        else {
          uVar9 = 0;
        }
        goto LAB_1e5dcf4eda0;
      }
    }
    if (0x354 < uVar21) {
      return 1;
    }
    uVar9 = 0;
  }
LAB_1e5dcf4eda0:
  do {
    do {
      do {
        cVar4 = (char)uVar18;
        bVar19 = (byte)uVar20;
        bVar3 = cVar4 - bVar19;
        uVar2 = *(ushort *)(param_6 + uVar9 * 2);
        if (uVar2 + 1 < local_cc) {
          local_d8 = (uint)CONCAT21(uVar2,bVar3) << 8;
        }
        else {
          local_d8._1_3_ = (uint3)bVar3;
          if (uVar2 < local_cc) {
            local_d8 = CONCAT31(local_d8._1_3_,0x60);
            uVar5 = 0;
          }
          else {
            lVar1 = (ulonglong)(uVar2 - local_cc) * 2;
            local_d8._0_2_ = CONCAT11(bVar3,local_c0[lVar1]);
            uVar5 = *(undefined2 *)(local_b8 + lVar1);
          }
          local_d8 = CONCAT22(uVar5,(undefined2)local_d8);
        }
        iVar13 = 1 << (cVar4 - bVar19 & 0x1f);
        uVar12 = (uint)uVar17;
        uVar8 = 1 << ((byte)uVar15 & 0x1f);
        uVar17 = (ulonglong)((uVar12 >> (bVar19 & 0x1f)) + uVar8);
        uVar11 = (ulonglong)uVar8;
        do {
          uVar17 = (ulonglong)(uint)((int)uVar17 - iVar13);
          *(int *)(lVar22 + uVar17 * 4) = local_d8;
          uVar8 = uVar8 - iVar13;
        } while (uVar8 != 0);
        for (uVar8 = 1 << (cVar4 - 1U & 0x1f); (uVar12 & uVar8) != 0; uVar8 = uVar8 >> 1) {
        }
        if (uVar8 == 0) {
          uVar17 = 0;
        }
        else {
          uVar17 = (ulonglong)((uVar12 & uVar8 - 1) + uVar8);
        }
        local_d4 = local_d4 + 1;
        uVar9 = (ulonglong)local_d4;
        puVar7 = auStack_88 + uVar18;
        *puVar7 = *puVar7 - 1;
        if (*puVar7 == 0) {
          if (uVar18 == uVar16) {
            if ((uint)uVar17 != 0) {
              local_d8._1_3_ = (uint3)((uint)local_d8 >> 8) & 0xff;
              local_d8 = CONCAT31(local_d8._1_3_,0x40);
              *(int *)(lVar22 + uVar17 * 4) = local_d8;
            }
            *param_4 = *param_4 + (ulonglong)uVar21 * 4;
            *param_5 = uVar10;
            return 0;
          }
          uVar18 = (uint)param_2[*(ushort *)(param_6 + uVar9 * 2)];
        }
      } while (uVar18 <= uVar10);
      uVar8 = local_c8 & (uint)uVar17;
    } while (uVar8 == uVar14);
    lVar22 = lVar22 + uVar11 * 4;
    if ((int)uVar20 == 0) {
      uVar20 = (ulonglong)uVar10;
    }
    uVar15 = uVar18 - (int)uVar20;
    uVar14 = uVar18;
    for (iVar13 = 1 << ((byte)uVar15 & 0x1f);
        (uVar14 < uVar16 && (uVar9 = (ulonglong)uVar14, 0 < (int)(iVar13 - (uint)auStack_88[uVar9]))
        ); iVar13 = (iVar13 - (uint)auStack_88[uVar9]) * 2) {
      uVar15 = uVar15 + 1;
      uVar14 = uVar14 + 1;
    }
    uVar21 = uVar21 + (1 << ((byte)uVar15 & 0x1f));
    if (param_1 == 1) {
      bVar23 = uVar21 < 0x354;
      bVar24 = uVar21 == 0x354;
LAB_1e5dcf4ef1a:
      if (!bVar23 && !bVar24) {
        return 1;
      }
    }
    else if (param_1 == 2) {
      bVar23 = uVar21 < 0x250;
      bVar24 = uVar21 == 0x250;
      goto LAB_1e5dcf4ef1a;
    }
    lVar1 = (ulonglong)uVar8 * 4;
    *(byte *)(lVar1 + *param_4) = (byte)uVar15;
    *(byte *)(lVar1 + 1 + *param_4) = bVar6;
    *(short *)(lVar1 + 2 + *param_4) = (short)(lVar22 - *param_4 >> 2);
    uVar9 = (ulonglong)local_d4;
    uVar14 = uVar8;
  } while( true );
}

