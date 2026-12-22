/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce08010
 * RVA: 0x208010
 * Ghidra symbol: FUN_1e5dce08010
 * Signature: undefined FUN_1e5dce08010(void)
 */

void FUN_1e5dce08010(undefined1 *param_1,undefined1 *param_2,ulonglong param_3)

{
  float fVar1;
  longlong lVar2;
  int iVar3;
  longlong lVar4;
  char cVar5;
  longlong lVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  longlong lVar9;
  undefined1 *puVar10;
  undefined4 uVar11;
  int iVar12;
  int iVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float local_res20;
  float local_res24;
  float fStack_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  float fStack_e4;
  float fStack_e0;
  float fStack_dc;
  
  lVar9 = DAT_1e5dd3ea8c8;
  *(undefined1 *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0xb8) = 1;
  lVar2 = *(longlong *)(lVar9 + 0x4048);
  if (*(char *)(lVar2 + 0xbb) != '\0') {
    return;
  }
  puVar8 = &DAT_1e5dd243c45;
  puVar10 = &DAT_1e5dd243c45;
  if (param_1 != param_2) {
    puVar8 = param_1;
    puVar10 = param_2;
  }
  if (puVar10 == (undefined1 *)0x0) {
    lVar6 = -1;
    do {
      lVar4 = lVar6 + 1;
      lVar6 = lVar6 + 1;
    } while (puVar8[lVar4] != '\0');
    puVar10 = puVar8 + lVar6;
  }
  fVar16 = *(float *)(lVar2 + 0x1c0);
  fVar17 = *(float *)(lVar2 + 0x138) + *(float *)(lVar2 + 0x104);
  fVar1 = *(float *)(lVar2 + 0x100);
  local_res20 = fVar17;
  if ((longlong)puVar10 - (longlong)puVar8 < 0x7d1) {
    if (0.0 <= fVar16) goto LAB_1e5dce085bd;
  }
  else {
    if (0.0 > fVar16) {
      fVar15 = 0.0;
      fVar16 = *(float *)(lVar9 + 0x3d80);
      local_f0 = 0.0;
      iVar13 = 0;
      fStack_f4 = fVar17;
      if ((*(char *)(lVar9 + 0x5fb0) == '\0') &&
         (iVar12 = (int)((*(float *)(lVar2 + 0x23c) - fVar17) / fVar16), iVar3 = iVar13, 0 < iVar12)
         ) {
        for (; (puVar8 < puVar10 && (iVar3 < iVar12)); iVar3 = iVar3 + 1) {
          puVar7 = (undefined1 *)FUN_1e5dd16bb50(puVar8,10,(longlong)puVar10 - (longlong)puVar8);
          if (puVar7 == (undefined1 *)0x0) {
            puVar7 = puVar10;
          }
          if ((param_3 & 1) == 0) {
            if (puVar8 == puVar7) {
              fVar18 = 0.0;
            }
            else {
              FUN_1e5dcdff070(*(undefined8 *)(lVar9 + 0x3d78),&local_e8,
                              *(undefined4 *)(lVar9 + 0x3d80),0x7f7fffff,0xbf800000,puVar8,puVar7,0)
              ;
              fVar18 = (float)(int)(local_e8 + 0.99999);
              local_e8 = fVar18;
            }
            local_f0 = fVar15;
            if (fVar15 <= fVar18) {
              fVar15 = fVar18;
              local_f0 = fVar18;
            }
          }
          puVar8 = puVar7 + 1;
        }
        fStack_f4 = (float)iVar3 * fVar16 + fVar17;
      }
      if (puVar8 < puVar10) {
        fVar18 = fStack_f4;
        fVar17 = fStack_f4;
        do {
          fVar17 = fVar17 + fVar16;
          lVar2 = *(longlong *)(lVar9 + 0x4048);
          if (((((fVar17 < *(float *)(lVar2 + 0x23c) || fVar17 == *(float *)(lVar2 + 0x23c)) ||
                (*(float *)(lVar2 + 0x244) <= fVar18)) ||
               (fVar1 + 3.4028235e+38 < *(float *)(lVar2 + 0x238) ||
                fVar1 + 3.4028235e+38 == *(float *)(lVar2 + 0x238))) ||
              (*(float *)(lVar2 + 0x240) <= fVar1)) && (*(char *)(lVar9 + 0x5fb0) == '\0')) break;
          puVar7 = (undefined1 *)FUN_1e5dd16bb50(puVar8,10,(longlong)puVar10 - (longlong)puVar8);
          if (puVar7 == (undefined1 *)0x0) {
            puVar7 = puVar10;
          }
          if (puVar8 == puVar7) {
            fVar14 = 0.0;
          }
          else {
            FUN_1e5dcdff070(*(undefined8 *)(lVar9 + 0x3d78),&local_e8,
                            *(undefined4 *)(lVar9 + 0x3d80),0x7f7fffff,0xbf800000,puVar8,puVar7,0);
            fVar14 = (float)(int)(local_e8 + 0.99999);
            local_e8 = fVar14;
          }
          if (fVar15 <= fVar14) {
            fVar15 = fVar14;
          }
          local_f0 = fVar15;
          FUN_1e5dcdc7db0(CONCAT44(fStack_f4,fVar1),puVar8,puVar7,0);
          fStack_f4 = fStack_f4 + fVar16;
          puVar8 = puVar7 + 1;
          fVar18 = fVar18 + fVar16;
          lVar9 = DAT_1e5dd3ea8c8;
        } while (puVar8 < puVar10);
        if (puVar8 < puVar10) {
          iVar13 = 0;
          do {
            puVar7 = (undefined1 *)FUN_1e5dd16bb50(puVar8,10,(longlong)puVar10 - (longlong)puVar8);
            if (puVar7 == (undefined1 *)0x0) {
              puVar7 = puVar10;
            }
            if ((param_3 & 1) == 0) {
              if (puVar8 == puVar7) {
                fVar17 = 0.0;
              }
              else {
                FUN_1e5dcdff070(*(undefined8 *)(lVar9 + 0x3d78),&local_e8,
                                *(undefined4 *)(lVar9 + 0x3d80),0x7f7fffff,0xbf800000,puVar8,puVar7,
                                0);
                fVar17 = (float)(int)(local_e8 + 0.99999);
                local_e8 = fVar17;
              }
              local_f0 = fVar15;
              if (fVar15 <= fVar17) {
                fVar15 = fVar17;
                local_f0 = fVar17;
              }
            }
            puVar8 = puVar7 + 1;
            iVar13 = iVar13 + 1;
          } while (puVar8 < puVar10);
        }
        fStack_f4 = fStack_f4 + (float)iVar13 * fVar16;
        fVar17 = local_res20;
      }
      local_ec = fStack_f4 - fVar17;
      fVar15 = fVar1 + fVar15;
      fVar16 = fVar17 + local_ec;
      FUN_1e5dcdd6540(&local_f0);
      lVar9 = DAT_1e5dd3ea8c8;
      *(uint *)(DAT_1e5dd3ea8c8 + 0x49bc) =
           *(uint *)(DAT_1e5dd3ea8c8 + 0x4990) | *(uint *)(DAT_1e5dd3ea8c8 + 0x499c);
      lVar2 = *(longlong *)(lVar9 + 0x4048);
      *(undefined4 *)(lVar9 + 0x49b8) = 0;
      *(undefined4 *)(lVar9 + 0x49c0) = 0;
      *(float *)(lVar9 + 0x49c4) = fVar1;
      *(float *)(lVar9 + 0x49c8) = fVar17;
      *(float *)(lVar9 + 0x49cc) = fVar15;
      *(float *)(lVar9 + 0x49d0) = fVar16;
      *(undefined8 *)(lVar9 + 0x4998) = 0;
      *(float *)(lVar9 + 0x49d4) = fVar1;
      *(float *)(lVar9 + 0x49d8) = fVar17;
      *(float *)(lVar9 + 0x49dc) = fVar15;
      *(float *)(lVar9 + 0x49e0) = fVar16;
      if (((fVar16 < *(float *)(lVar2 + 0x23c) || fVar16 == *(float *)(lVar2 + 0x23c)) ||
          (*(float *)(lVar2 + 0x244) <= fVar17)) ||
         ((fVar15 < *(float *)(lVar2 + 0x238) || fVar15 == *(float *)(lVar2 + 0x238) ||
          (*(float *)(lVar2 + 0x240) <= fVar1)))) {
        if (*(char *)(lVar9 + 0x5fb0) == '\0') {
          return;
        }
        uVar11 = 1;
      }
      else {
        *(undefined4 *)(lVar9 + 0x49c0) = 0x200;
        uVar11 = 0x201;
      }
      local_e8 = fVar1;
      fStack_e4 = fVar17;
      fStack_e0 = fVar15;
      fStack_dc = fVar16;
      cVar5 = FUN_1e5dcdd4650(&local_e8,&fStack_e0,1);
      if (cVar5 == '\0') {
        return;
      }
      *(undefined4 *)(lVar9 + 0x49c0) = uVar11;
      return;
    }
LAB_1e5dce085bd:
    if (0.0 <= fVar16) {
      if (fVar16 == 0.0) {
        fVar16 = *(float *)(lVar2 + 0x220) - fVar1;
        if (fVar16 <= 1.0) {
          fVar16 = 1.0;
        }
      }
      else {
        if (0.0 < fVar16) {
          fVar16 = (*(float *)(lVar2 + 0x20) - *(float *)(lVar2 + 0x84)) + fVar16;
        }
        fVar16 = fVar16 - fVar1;
        if (fVar16 <= 1.0) {
          fVar16 = 1.0;
        }
      }
      goto LAB_1e5dce08611;
    }
  }
  fVar16 = 0.0;
LAB_1e5dce08611:
  if (puVar8 == puVar10) {
    local_res20 = 0.0;
    fStack_e4 = *(float *)(lVar9 + 0x3d80);
  }
  else {
    FUN_1e5dcdff070(*(undefined8 *)(lVar9 + 0x3d78),&local_e8,*(float *)(lVar9 + 0x3d80),0x7f7fffff,
                    fVar16,puVar8,puVar10,0);
    local_res20 = (float)(int)(local_e8 + 0.99999);
  }
  fVar18 = fVar1 + local_res20;
  fVar15 = fVar17 + fStack_e4;
  local_res24 = fStack_e4;
  FUN_1e5dcdd6540(&local_res20);
  lVar9 = DAT_1e5dd3ea8c8;
  *(uint *)(DAT_1e5dd3ea8c8 + 0x49bc) =
       *(uint *)(DAT_1e5dd3ea8c8 + 0x4990) | *(uint *)(DAT_1e5dd3ea8c8 + 0x499c);
  lVar2 = *(longlong *)(lVar9 + 0x4048);
  *(float *)(lVar9 + 0x49c4) = fVar1;
  *(float *)(lVar9 + 0x49c8) = fVar17;
  *(float *)(lVar9 + 0x49cc) = fVar18;
  *(float *)(lVar9 + 0x49d0) = fVar15;
  *(undefined4 *)(lVar9 + 0x49b8) = 0;
  *(float *)(lVar9 + 0x49d4) = fVar1;
  *(float *)(lVar9 + 0x49d8) = fVar17;
  *(float *)(lVar9 + 0x49dc) = fVar18;
  *(float *)(lVar9 + 0x49e0) = fVar15;
  *(undefined4 *)(lVar9 + 0x49c0) = 0;
  *(undefined8 *)(lVar9 + 0x4998) = 0;
  if (((fVar15 < *(float *)(lVar2 + 0x23c) || fVar15 == *(float *)(lVar2 + 0x23c)) ||
      (*(float *)(lVar2 + 0x244) <= fVar17)) ||
     ((fVar18 < *(float *)(lVar2 + 0x238) || fVar18 == *(float *)(lVar2 + 0x238) ||
      (*(float *)(lVar2 + 0x240) <= fVar1)))) {
    if (*(char *)(lVar9 + 0x5fb0) == '\0') {
      return;
    }
    uVar11 = 1;
  }
  else {
    *(undefined4 *)(lVar9 + 0x49c0) = 0x200;
    uVar11 = 0x201;
  }
  local_e8 = fVar1;
  fStack_e4 = fVar17;
  fStack_e0 = fVar18;
  fStack_dc = fVar15;
  cVar5 = FUN_1e5dcdd4650(&local_e8,&fStack_e0,1);
  if (cVar5 != '\0') {
    *(undefined4 *)(lVar9 + 0x49c0) = uVar11;
  }
  FUN_1e5dcdc80e0(CONCAT44(fVar17,fVar1),puVar8,puVar10,fVar16);
  return;
}

