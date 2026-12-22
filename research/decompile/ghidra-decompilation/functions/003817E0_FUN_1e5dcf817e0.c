/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf817e0
 * RVA: 0x3817E0
 * Ghidra symbol: FUN_1e5dcf817e0
 * Signature: undefined FUN_1e5dcf817e0(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1e5dcf817e0(longlong *param_1,longlong param_2)

{
  char *pcVar1;
  char cVar2;
  longlong lVar3;
  bool bVar4;
  int iVar5;
  int iVar6;
  longlong *plVar7;
  uint uVar8;
  longlong lVar9;
  char *pcVar10;
  ulonglong uVar11;
  longlong lVar12;
  uint uVar13;
  ulonglong uVar14;
  int *piVar15;
  int iVar16;
  ushort uVar17;
  uint uVar18;
  uint uVar19;
  ulonglong uVar20;
  undefined1 auStack_268 [32];
  longlong *local_248;
  uint local_240;
  uint local_23c;
  undefined *local_238;
  uint local_230;
  int local_22c;
  longlong local_228;
  longlong local_220;
  undefined1 local_218 [16];
  undefined4 local_208;
  undefined4 uStack_204;
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  int local_1e8 [52];
  int local_118 [52];
  ulonglong local_48;
  
  local_48 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_268;
  local_238 = &DAT_1e5dd193f00 + (longlong)*(int *)(*param_1 + 0xc) * 8;
  iVar5 = *(int *)(&DAT_1e5dd193f00 + (longlong)*(int *)(*param_1 + 0xc) * 8);
  local_248 = param_1;
  local_228 = param_2;
  do {
    if (iVar5 == 0x159b) {
      return;
    }
    bVar4 = true;
    pcVar10 = &DAT_1e5dd192960 + iVar5;
    local_220 = 0x3c;
    if ((local_238[4] & 2) == 0) {
      local_220 = 0x200;
    }
    local_220 = local_220 + (longlong)local_248;
    local_240 = 0;
    local_23c = 0;
    plVar7 = local_248;
    uVar14 = 0;
    uVar20 = 0;
    while (cVar2 = *pcVar10, cVar2 != '\0') {
      while (cVar2 == ' ') {
        pcVar1 = pcVar10 + 1;
        pcVar10 = pcVar10 + 1;
        cVar2 = *pcVar1;
      }
      if (cVar2 == '|') {
        bVar4 = false;
        pcVar10 = pcVar10 + 1;
      }
      else {
        pcVar10 = (char *)FUN_1e5dcf870b0(pcVar10,plVar7,&local_22c,&local_230);
        plVar7 = local_248;
        if ((local_230 < 2) && (local_22c != 0)) {
          iVar5 = FUN_1e5dcf767a0(param_2);
          lVar3 = *(longlong *)(param_2 + 0x78);
          local_218 = *(undefined1 (*) [16])(lVar3 + 0x98);
          local_208 = *(undefined4 *)(lVar3 + 0xa8);
          uStack_204 = *(undefined4 *)(lVar3 + 0xac);
          uStack_200 = *(undefined4 *)(lVar3 + 0xb0);
          uStack_1fc = *(undefined4 *)(lVar3 + 0xb4);
          plVar7 = local_248;
          if ((iVar5 == 0) && (2 < local_218._2_2_)) {
            iVar5 = 0;
            lVar12 = 0;
            iVar16 = -1;
            uVar11 = 0xffffffff;
            if ((local_218._0_4_ & 0xffff) != 0) {
              do {
                iVar6 = (int)uVar11 + 1;
                uVar17 = *(ushort *)(*(longlong *)(lVar3 + 0xb0) + lVar12 * 2);
                uVar11 = (ulonglong)uVar17;
                if (iVar6 < (int)(uint)uVar17) {
                  uVar14 = (ulonglong)uVar17;
                  lVar9 = (longlong)iVar6;
                  uVar17 = *(ushort *)(local_238 + 4) & 1;
                  if ((*(ushort *)(local_238 + 4) & 2) == 0) {
                    if (uVar17 == 0) {
                      if (lVar9 <= (longlong)uVar14) {
                        piVar15 = (int *)(local_218._8_8_ + 4 + lVar9 * 8);
                        lVar9 = (uVar14 - lVar9) + 1;
                        do {
                          if ((iVar16 < 0) || (*piVar15 < iVar5)) {
                            iVar5 = *piVar15;
                            iVar16 = iVar6;
                          }
                          iVar6 = iVar6 + 1;
                          piVar15 = piVar15 + 2;
                          lVar9 = lVar9 + -1;
                        } while (lVar9 != 0);
                      }
                    }
                    else if (lVar9 <= (longlong)uVar14) {
                      piVar15 = (int *)(local_218._8_8_ + 4 + lVar9 * 8);
                      lVar9 = (uVar14 - lVar9) + 1;
                      do {
                        if ((iVar16 < 0) || (iVar5 < *piVar15)) {
                          iVar5 = *piVar15;
                          iVar16 = iVar6;
                        }
                        iVar6 = iVar6 + 1;
                        piVar15 = piVar15 + 2;
                        lVar9 = lVar9 + -1;
                      } while (lVar9 != 0);
                    }
                  }
                  else if (uVar17 == 0) {
                    for (; lVar9 <= (longlong)uVar14; lVar9 = lVar9 + 1) {
                      if ((iVar16 < 0) || (*(int *)(lVar9 * 8 + local_218._8_8_) < iVar5)) {
                        iVar5 = *(int *)(lVar9 * 8 + local_218._8_8_);
                        iVar16 = iVar6;
                      }
                      iVar6 = iVar6 + 1;
                    }
                  }
                  else if (lVar9 <= (longlong)uVar11) {
                    do {
                      if ((iVar16 < 0) || (iVar5 < *(int *)(lVar9 * 8 + local_218._8_8_))) {
                        iVar5 = *(int *)(lVar9 * 8 + local_218._8_8_);
                        iVar16 = iVar6;
                      }
                      iVar6 = iVar6 + 1;
                      lVar9 = lVar9 + 1;
                    } while (lVar9 <= (longlong)uVar14);
                  }
                }
                lVar12 = lVar12 + 1;
              } while (lVar12 < (longlong)((ulonglong)local_218._0_4_ & 0xffff));
              uVar20 = (ulonglong)local_240;
              uVar14 = (ulonglong)local_23c;
            }
            param_2 = local_228;
            if (bVar4) {
              local_240 = (int)uVar20 + 1;
              local_1e8[uVar20] = iVar5;
              uVar20 = (ulonglong)local_240;
            }
            else {
              local_23c = (int)uVar14 + 1;
              local_118[uVar14] = iVar5;
              uVar14 = (ulonglong)local_23c;
            }
          }
        }
      }
    }
    uVar13 = (uint)uVar14;
    uVar19 = (uint)uVar20;
    if ((uVar13 != 0) || (uVar19 != 0)) {
      uVar18 = 1;
      if (1 < uVar19) {
        do {
          if (uVar18 != 0) {
            piVar15 = local_1e8 + uVar18;
            uVar8 = uVar18;
            do {
              iVar5 = *piVar15;
              uVar8 = uVar8 - 1;
              if (local_1e8[uVar8] <= iVar5) break;
              *piVar15 = local_1e8[uVar8];
              piVar15 = piVar15 + -1;
              local_1e8[uVar8] = iVar5;
            } while (uVar8 != 0);
          }
          uVar18 = uVar18 + 1;
        } while (uVar18 < uVar19);
      }
      uVar18 = 1;
      if (1 < uVar13) {
        do {
          if (uVar18 != 0) {
            piVar15 = local_118 + uVar18;
            uVar8 = uVar18;
            do {
              iVar5 = *piVar15;
              uVar8 = uVar8 - 1;
              if (local_118[uVar8] <= iVar5) break;
              *piVar15 = local_118[uVar8];
              piVar15 = piVar15 + -1;
              local_118[uVar8] = iVar5;
            } while (uVar8 != 0);
          }
          uVar18 = uVar18 + 1;
        } while (uVar18 < uVar13);
      }
      piVar15 = (int *)(local_220 + 0xdc + (ulonglong)*(uint *)(local_220 + 0xd8) * 0x1c);
      *(uint *)(local_220 + 0xd8) = *(uint *)(local_220 + 0xd8) + 1;
      if (uVar13 == 0) {
        iVar5 = local_1e8[uVar20 >> 1];
        piVar15[3] = iVar5;
        *piVar15 = iVar5;
      }
      else {
        iVar5 = local_118[uVar14 >> 1];
        if (uVar19 == 0) {
          piVar15[3] = iVar5;
          *piVar15 = iVar5;
        }
        else {
          *piVar15 = local_1e8[uVar20 >> 1];
          piVar15[3] = iVar5;
        }
      }
      iVar5 = *piVar15;
      iVar16 = piVar15[3];
      if ((iVar16 != iVar5) && ((ushort)(iVar16 < iVar5) != (*(ushort *)(local_238 + 4) & 1))) {
        iVar5 = (iVar16 + iVar5) / 2;
        piVar15[3] = iVar5;
        *piVar15 = iVar5;
      }
      piVar15[6] = 0;
      if ((local_238[4] & 1) != 0) {
        piVar15[6] = 2;
      }
    }
    iVar5 = *(int *)(local_238 + 8);
    local_238 = local_238 + 8;
  } while( true );
}

