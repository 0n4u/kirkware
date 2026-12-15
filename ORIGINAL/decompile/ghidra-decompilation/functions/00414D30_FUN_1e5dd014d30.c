/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd014d30
 * RVA: 0x414D30
 * Ghidra symbol: FUN_1e5dd014d30
 * Signature: undefined FUN_1e5dd014d30(void)
 */

undefined8 FUN_1e5dd014d30(char *param_1,longlong *param_2)

{
  bool bVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  ulonglong uVar7;
  undefined8 uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  longlong lVar13;
  int iVar14;
  char *pcVar15;
  char *pcVar16;
  undefined **ppuVar17;
  undefined1 *puVar18;
  uint uVar19;
  ulonglong uVar20;
  longlong lVar21;
  int iVar22;
  int iVar23;
  int local_res8;
  int local_res18;
  int local_res20;
  int local_68;
  int local_64;
  int local_60;
  char *local_58;
  char *local_50;
  
  iVar4 = -1;
  bVar1 = false;
  local_res8 = -1;
  iVar23 = -1;
  local_res20 = -1;
  local_68 = -1;
  iVar11 = -1;
  local_64 = -1;
  local_60 = 0;
  cVar2 = *param_1;
  iVar14 = iVar23;
  iVar22 = iVar11;
  local_res18 = iVar11;
  local_50 = param_1;
  for (; (cVar2 != '\0' && (uVar20 = 0, local_60 < 6)); local_60 = local_60 + 1) {
    cVar2 = *param_1;
    while ((((cVar2 != '\0' && ((cVar2 < '0' || ('9' < cVar2)))) && ((cVar2 < 'a' || ('z' < cVar2)))
            ) && ((cVar2 < 'A' || ('Z' < cVar2))))) {
      pcVar15 = param_1 + 1;
      param_1 = param_1 + 1;
      cVar2 = *pcVar15;
    }
    pcVar15 = param_1;
    if (((byte)(cVar2 + 0x9fU) < 0x1a) || ((byte)(cVar2 + 0xbfU) < 0x1a)) {
      for (; (((byte)(cVar2 + 0x9fU) < 0x1a || ((byte)(cVar2 + 0xbfU) < 0x1a)) && (uVar20 < 0xc));
          uVar20 = uVar20 + 1) {
        cVar2 = pcVar15[1];
        pcVar15 = pcVar15 + 1;
      }
      if (uVar20 == 0xc) goto LAB_1e5dd015262;
      if (iVar23 == -1) {
        iVar23 = 0;
        if (uVar20 < 4) {
          if (uVar20 != 3) {
            iVar23 = -1;
            goto LAB_1e5dd0151b3;
          }
          ppuVar17 = &PTR_DAT_1e5dd1b6e00;
        }
        else {
          ppuVar17 = &PTR_s_Monday_1e5dd1b6ea0;
        }
        do {
          uVar7 = 0xffffffffffffffff;
          do {
            uVar7 = uVar7 + 1;
          } while ((*ppuVar17)[uVar7] != '\0');
          if ((uVar7 == uVar20) && (iVar4 = FUN_1e5dcfe8420(param_1,*ppuVar17,uVar20), iVar4 != 0))
          {
            if (iVar23 != -1) goto LAB_1e5dd015281;
            goto LAB_1e5dd0151b3;
          }
          ppuVar17 = ppuVar17 + 1;
          iVar23 = iVar23 + 1;
        } while (iVar23 < 7);
        iVar23 = -1;
      }
LAB_1e5dd0151b3:
      if ((iVar14 == -1) && (ppuVar17 = &PTR_DAT_1e5dd1b6e40, uVar20 == 3)) {
        iVar14 = 0;
        do {
          iVar4 = FUN_1e5dcfe8420(param_1,*ppuVar17,3);
          if (iVar4 != 0) {
            if (iVar14 != -1) goto LAB_1e5dd015281;
            goto LAB_1e5dd01520e;
          }
          ppuVar17 = ppuVar17 + 1;
          iVar14 = iVar14 + 1;
        } while (iVar14 < 0xc);
        iVar14 = -1;
      }
LAB_1e5dd01520e:
      if ((iVar22 != -1) || (puVar18 = &DAT_1e5dd1b6ee0, 4 < uVar20)) goto LAB_1e5dd015262;
      uVar19 = 0;
      while( true ) {
        uVar7 = 0xffffffffffffffff;
        do {
          uVar7 = uVar7 + 1;
        } while (puVar18[uVar7] != '\0');
        if ((uVar7 == uVar20) && (iVar11 = FUN_1e5dcfe8420(param_1,puVar18,uVar20), iVar11 != 0))
        break;
        puVar18 = puVar18 + 0xc;
        uVar19 = uVar19 + 1;
        if (0x44 < uVar19) goto LAB_1e5dd015262;
      }
      iVar22 = *(int *)(puVar18 + 8) * 0x3c;
      iVar11 = local_64;
LAB_1e5dd015281:
      cVar2 = param_1[uVar20];
      param_1 = param_1 + uVar20;
      iVar4 = local_res8;
    }
    else if (('/' < cVar2) && (cVar2 < ':')) {
      if (iVar11 == -1) {
        pcVar15 = param_1 + 1;
        iVar9 = (int)cVar2;
        if ((byte)(param_1[1] - 0x30U) < 10) {
          iVar9 = (int)param_1[1] + (iVar9 + -0x30) * 10;
          pcVar15 = param_1 + 2;
        }
        if (((iVar9 + -0x30 < 0x18) && (*pcVar15 == ':')) &&
           (iVar10 = (int)pcVar15[1], (byte)(pcVar15[1] - 0x30U) < 10)) {
          if ((byte)(pcVar15[2] - 0x30U) < 10) {
            pcVar16 = pcVar15 + 3;
            iVar10 = (int)pcVar15[2] + (iVar10 + -0x30) * 10;
          }
          else {
            pcVar16 = pcVar15 + 2;
          }
          if (iVar10 + -0x30 < 0x3c) {
            if ((*pcVar16 == ':') && (iVar11 = (int)pcVar16[1], (byte)(pcVar16[1] - 0x30U) < 10)) {
              pcVar15 = pcVar16 + 2;
              if ((byte)(*pcVar15 - 0x30U) < 10) {
                pcVar16 = pcVar16 + 3;
                iVar11 = (int)*pcVar15 + (iVar11 + -0x30) * 10;
              }
              else {
                pcVar16 = pcVar16 + 2;
              }
              uVar20 = (ulonglong)(iVar11 - 0x30U);
              if (0x3c < (int)(iVar11 - 0x30U)) goto LAB_1e5dd014efb;
            }
            cVar2 = *pcVar16;
            local_64 = (int)uVar20;
            param_1 = pcVar16;
            iVar11 = local_64;
            iVar4 = local_res8;
            local_res20 = iVar9 + -0x30;
            local_68 = iVar10 + -0x30;
            local_58 = pcVar16;
            goto LAB_1e5dd01529d;
          }
        }
      }
LAB_1e5dd014efb:
      piVar5 = (int *)FUN_1e5dd0c5c70();
      iVar11 = *piVar5;
      puVar6 = (undefined4 *)FUN_1e5dd0c5c70();
      *puVar6 = 0;
      uVar3 = FUN_1e5dd0c6a98(param_1,&local_58,10);
      piVar5 = (int *)FUN_1e5dd0c5c70();
      iVar4 = *piVar5;
      piVar5 = (int *)FUN_1e5dd0c5c70();
      if (*piVar5 != iVar11) {
        piVar5 = (int *)FUN_1e5dd0c5c70();
        *piVar5 = iVar11;
      }
      if (iVar4 != 0) goto LAB_1e5dd015262;
      iVar4 = FUN_1e5dcfe84b0(uVar3);
      if ((iVar22 == -1) && ((longlong)local_58 - (longlong)param_1 == 4)) {
        if (((iVar4 < 0x579) && (local_50 < param_1)) && ((param_1[-1] - 0x2bU & 0xfd) == 0)) {
          iVar4 = iVar4 + (iVar4 / 100) * -0x28;
          iVar22 = iVar4 * 0x3c;
          if (param_1[-1] != '+') goto LAB_1e5dd01505b;
          cVar2 = *local_58;
          iVar22 = iVar4 * -0x3c;
          param_1 = local_58;
          iVar11 = local_64;
          iVar4 = local_res8;
        }
        else {
LAB_1e5dd01507c:
          if (!bVar1) {
            if (local_res8 != -1) goto LAB_1e5dd015262;
            bVar1 = true;
            if (iVar4 - 1U < 0x1f) {
              cVar2 = *local_58;
              param_1 = local_58;
              iVar11 = local_64;
              local_res8 = iVar4;
              goto LAB_1e5dd01529d;
            }
          }
          if (local_res18 != -1) goto LAB_1e5dd015262;
          local_res18 = iVar4;
          if ((iVar4 < 100) && (local_res18 = iVar4 + 0x76c, iVar4 < 0x47)) {
            local_res18 = iVar4 + 2000;
          }
          cVar2 = *local_58;
          param_1 = local_58;
          iVar11 = local_64;
          iVar4 = local_res8;
          if (local_res8 == -1) {
            bVar1 = false;
          }
        }
      }
      else {
        if (((longlong)local_58 - (longlong)param_1 != 8) ||
           (((local_res18 != -1 || (iVar14 != -1)) || (local_res8 != -1)))) goto LAB_1e5dd01507c;
        local_res18 = iVar4 / 10000;
        iVar14 = (iVar4 % 10000) / 100 + -1;
        local_res8 = iVar4 % 100;
LAB_1e5dd01505b:
        cVar2 = *local_58;
        param_1 = local_58;
        iVar11 = local_64;
        iVar4 = local_res8;
      }
    }
LAB_1e5dd01529d:
  }
  iVar10 = 0;
  iVar23 = iVar10;
  iVar9 = iVar10;
  if (iVar11 != -1) {
    iVar10 = local_res20;
    iVar23 = local_68;
    iVar9 = iVar11;
  }
  if (((((iVar4 == -1) || (iVar14 == -1)) || (local_res18 < 0x62f)) ||
      ((0x1f < iVar4 || (0xb < iVar14)))) ||
     ((0x17 < iVar10 || ((0x3b < iVar23 || (0x3c < iVar9)))))) {
LAB_1e5dd015262:
    uVar8 = 0xffffffff;
  }
  else {
    iVar11 = 0;
    iVar12 = local_res18 - (uint)(iVar14 < 2);
    lVar21 = (((longlong)iVar10 +
              ((longlong)
               (((int)((iVar12 >> 0x1f & 3U) + iVar12) >> 2) +
               (iVar12 / 400 - iVar12 / 100) + -0x1dd) +
               (longlong)*(int *)(&DAT_1e5dd1b7220 + (longlong)iVar14 * 4) +
               (longlong)(local_res18 + -0x7b2) * 0x16d + -1 + (longlong)iVar4) * 0x18) * 0x3c +
             (longlong)iVar23) * 0x3c + (longlong)iVar9;
    if ((iVar22 == -1) || (iVar11 = iVar22, iVar22 < 1)) {
      lVar13 = (longlong)iVar11;
    }
    else {
      lVar13 = (longlong)iVar22;
      if (0x7fffffffffffffff - lVar13 < lVar21) {
        *param_2 = 0x7fffffffffffffff;
        return 1;
      }
    }
    *param_2 = lVar13 + lVar21;
    uVar8 = 0;
  }
  return uVar8;
}

