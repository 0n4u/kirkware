/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf80d30
 * RVA: 0x380D30
 * Ghidra symbol: FUN_1e5dcf80d30
 * Signature: undefined FUN_1e5dcf80d30(void)
 */

int FUN_1e5dcf80d30(undefined8 *param_1,int param_2)

{
  undefined1 *puVar1;
  short sVar2;
  short sVar3;
  uint uVar4;
  undefined8 uVar5;
  short *psVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  bool bVar12;
  undefined8 *puVar13;
  char cVar14;
  int iVar15;
  undefined4 uVar16;
  longlong lVar17;
  undefined8 *puVar18;
  undefined8 *puVar19;
  undefined8 uVar20;
  short *psVar21;
  short *psVar22;
  int iVar23;
  undefined1 *puVar24;
  int iVar25;
  undefined8 *puVar26;
  uint uVar27;
  short *psVar28;
  undefined1 *puVar29;
  int iVar30;
  longlong lVar31;
  short *psVar32;
  longlong lVar33;
  short *psVar34;
  int iVar35;
  ulonglong uVar36;
  byte *pbVar37;
  ulonglong local_res8;
  int local_res10;
  int local_res18;
  undefined4 local_res20;
  
  uVar5 = *param_1;
  iVar35 = 0;
  lVar33 = (longlong)param_2;
  local_res10 = 0;
  psVar22 = (short *)param_1[lVar33 * 0x113 + 8];
  lVar31 = lVar33 * 0x1c4 + param_1[0x22e];
  if (psVar22 == (short *)0x0) {
    psVar28 = (short *)0x0;
  }
  else {
    psVar28 = psVar22 + (ulonglong)*(uint *)(param_1 + lVar33 * 0x113 + 7) * 0x24;
  }
  *(undefined4 *)(param_1 + lVar33 * 0x113 + 9) = 0;
  lVar17 = 8;
  if (param_2 != 0) {
    lVar17 = 0x10;
  }
  uVar16 = *(undefined4 *)(lVar17 + (longlong)param_1);
  local_res20 = uVar16;
  iVar15 = FUN_1e5dcf77760(*(undefined4 *)(lVar31 + 0x108),uVar16);
  if (iVar15 < 0x11) {
    local_res18 = *(int *)(lVar31 + 0x108);
  }
  else {
    local_res18 = FUN_1e5dcf753e0(0x10,uVar16);
  }
  if (psVar22 < psVar28) {
    psVar22 = psVar22 + 1;
    do {
      psVar32 = (short *)0x0;
      iVar35 = 0xffff;
      uVar27 = 0;
      if (*(uint *)(param_1 + lVar33 * 0x113 + 9) == 0) {
LAB_1e5dcf80ed9:
        cVar14 = *(char *)((longlong)psVar22 + -1);
        sVar2 = *psVar22;
        local_res10 = 0;
        psVar32 = (short *)0x0;
        local_res8 = local_res8 & 0xffffffff00000000;
        if (uVar27 < 0xc) {
          if (param_1[lVar33 * 0x113 + 10] == 0) {
            *(undefined4 *)((longlong)param_1 + lVar33 * 0x898 + 0x4c) = 0xc;
            param_1[lVar33 * 0x113 + 10] = param_1 + lVar33 * 0x113 + 0xae;
          }
LAB_1e5dcf81095:
          psVar34 = (short *)param_1[lVar33 * 0x113 + 10];
          psVar32 = psVar34 + (ulonglong)*(uint *)(param_1 + lVar33 * 0x113 + 9) * 0x24;
          psVar6 = psVar32;
          if (psVar34 < psVar32) {
            do {
              psVar21 = psVar6 + -0x24;
              if ((*psVar21 < sVar2) ||
                 ((*psVar21 == sVar2 && ((int)cVar14 == *(int *)(param_1 + lVar33 * 0x113 + 0xb)))))
              break;
              uVar20 = *(undefined8 *)(psVar6 + -0x20);
              uVar9 = *(undefined8 *)(psVar6 + -0x1c);
              uVar10 = *(undefined8 *)(psVar6 + -0x18);
              *(undefined8 *)psVar32 = *(undefined8 *)psVar21;
              *(undefined8 *)(psVar32 + 4) = uVar20;
              uVar20 = *(undefined8 *)(psVar6 + -0x14);
              uVar11 = *(undefined8 *)(psVar6 + -0x10);
              *(undefined8 *)(psVar32 + 8) = uVar9;
              *(undefined8 *)(psVar32 + 0xc) = uVar10;
              uVar9 = *(undefined8 *)(psVar6 + -0xc);
              uVar10 = *(undefined8 *)(psVar6 + -8);
              *(undefined8 *)(psVar32 + 0x10) = uVar20;
              *(undefined8 *)(psVar32 + 0x14) = uVar11;
              uVar20 = *(undefined8 *)(psVar6 + -4);
              *(undefined8 *)(psVar32 + 0x18) = uVar9;
              *(undefined8 *)(psVar32 + 0x1c) = uVar10;
              *(undefined8 *)(psVar32 + 0x20) = uVar20;
              psVar32 = psVar32 + -0x24;
              psVar6 = psVar21;
            } while (psVar34 < psVar32);
            local_res10 = (int)local_res8;
          }
          *(int *)(param_1 + lVar33 * 0x113 + 9) = *(int *)(param_1 + lVar33 * 0x113 + 9) + 1;
        }
        else {
          uVar4 = *(uint *)((longlong)param_1 + lVar33 * 0x898 + 0x4c);
          if (uVar27 < uVar4) goto LAB_1e5dcf81095;
          if (uVar4 < 0x1c71c71) {
            uVar27 = (uVar4 >> 2) + 4 + uVar4;
            if ((uVar27 < uVar4) || (0x1c71c71 < uVar27)) {
              uVar27 = 0x1c71c71;
            }
            if ((undefined8 *)param_1[lVar33 * 0x113 + 10] == param_1 + lVar33 * 0x113 + 0xae) {
              puVar18 = (undefined8 *)FUN_1e5dcf7ce50(uVar5,0x48,0,uVar27,0,&local_res8);
              param_1[lVar33 * 0x113 + 10] = puVar18;
              local_res10 = (int)local_res8;
              psVar32 = (short *)0x0;
              if ((int)local_res8 == 0) {
                lVar31 = 6;
                puVar13 = param_1 + lVar33 * 0x113 + 0xae;
                do {
                  puVar26 = puVar13;
                  puVar19 = puVar18;
                  uVar20 = puVar26[1];
                  *puVar19 = *puVar26;
                  puVar19[1] = uVar20;
                  uVar20 = puVar26[3];
                  puVar19[2] = puVar26[2];
                  puVar19[3] = uVar20;
                  uVar20 = puVar26[5];
                  puVar19[4] = puVar26[4];
                  puVar19[5] = uVar20;
                  uVar20 = puVar26[7];
                  puVar19[6] = puVar26[6];
                  puVar19[7] = uVar20;
                  uVar20 = puVar26[9];
                  puVar19[8] = puVar26[8];
                  puVar19[9] = uVar20;
                  uVar20 = puVar26[0xb];
                  puVar19[10] = puVar26[10];
                  puVar19[0xb] = uVar20;
                  uVar20 = puVar26[0xd];
                  puVar19[0xc] = puVar26[0xc];
                  puVar19[0xd] = uVar20;
                  uVar20 = puVar26[0xf];
                  puVar19[0xe] = puVar26[0xe];
                  puVar19[0xf] = uVar20;
                  lVar31 = lVar31 + -1;
                  puVar18 = puVar19 + 0x10;
                  puVar13 = puVar26 + 0x10;
                } while (lVar31 != 0);
                uVar20 = puVar26[0x11];
                puVar19[0x10] = puVar26[0x10];
                puVar19[0x11] = uVar20;
                uVar20 = puVar26[0x13];
                puVar19[0x12] = puVar26[0x12];
                puVar19[0x13] = uVar20;
                uVar20 = puVar26[0x15];
                puVar19[0x14] = puVar26[0x14];
                puVar19[0x15] = uVar20;
                uVar20 = puVar26[0x17];
                puVar19[0x16] = puVar26[0x16];
                puVar19[0x17] = uVar20;
                uVar16 = *(undefined4 *)((longlong)puVar26 + 0xc4);
                uVar7 = *(undefined4 *)(puVar26 + 0x19);
                uVar8 = *(undefined4 *)((longlong)puVar26 + 0xcc);
                *(undefined4 *)(puVar19 + 0x18) = *(undefined4 *)(puVar26 + 0x18);
                *(undefined4 *)((longlong)puVar19 + 0xc4) = uVar16;
                *(undefined4 *)(puVar19 + 0x19) = uVar7;
                *(undefined4 *)((longlong)puVar19 + 0xcc) = uVar8;
                uVar20 = puVar26[0x1b];
                puVar19[0x1a] = puVar26[0x1a];
                puVar19[0x1b] = uVar20;
LAB_1e5dcf81091:
                *(uint *)((longlong)param_1 + lVar33 * 0x898 + 0x4c) = uVar27;
                local_res10 = (int)local_res8;
                goto LAB_1e5dcf81095;
              }
            }
            else {
              uVar20 = FUN_1e5dcf7ce50(uVar5,0x48,uVar4,uVar27,
                                       (undefined8 *)param_1[lVar33 * 0x113 + 10],&local_res8);
              param_1[lVar33 * 0x113 + 10] = uVar20;
              local_res10 = (int)local_res8;
              if ((int)local_res8 == 0) goto LAB_1e5dcf81091;
            }
          }
          else {
            local_res10 = 0x40;
            psVar32 = (short *)0x0;
          }
        }
        iVar35 = local_res10;
        if (local_res10 != 0) {
          return local_res10;
        }
        psVar32[0] = 0;
        psVar32[1] = 0;
        psVar32[2] = 0;
        psVar32[3] = 0;
        psVar34 = psVar22 + -1;
        psVar32[4] = 0;
        psVar32[5] = 0;
        psVar32[6] = 0;
        psVar32[7] = 0;
        psVar32[8] = 0;
        psVar32[9] = 0;
        psVar32[10] = 0;
        psVar32[0xb] = 0;
        psVar32[0xc] = 0;
        psVar32[0xd] = 0;
        psVar32[0xe] = 0;
        psVar32[0xf] = 0;
        psVar32[0x10] = 0;
        psVar32[0x11] = 0;
        psVar32[0x12] = 0;
        psVar32[0x13] = 0;
        psVar32[0x14] = 0;
        psVar32[0x15] = 0;
        psVar32[0x16] = 0;
        psVar32[0x17] = 0;
        psVar32[0x18] = 0;
        psVar32[0x19] = 0;
        psVar32[0x1a] = 0;
        psVar32[0x1b] = 0;
        *(short **)(psVar32 + 0x1c) = psVar34;
        *(short **)(psVar32 + 0x20) = psVar34;
        *(undefined1 *)((longlong)psVar32 + 0xd) = *(undefined1 *)((longlong)psVar22 + -1);
        *psVar32 = *psVar22;
        uVar16 = FUN_1e5dcf77760((int)*psVar22,local_res20);
        *(undefined4 *)(psVar32 + 2) = uVar16;
        *(undefined4 *)(psVar32 + 4) = uVar16;
        *(short **)(psVar22 + 0xb) = psVar34;
      }
      else {
        cVar14 = *(char *)((longlong)psVar22 + -1);
        uVar36 = (ulonglong)*(uint *)(param_1 + lVar33 * 0x113 + 9);
        psVar34 = (short *)param_1[lVar33 * 0x113 + 10];
        do {
          if (*(char *)((longlong)psVar34 + 0xd) == cVar14) {
            iVar23 = (int)*psVar22 - (int)*psVar34;
            iVar15 = (int)*psVar34 - (int)*psVar22;
            if (-1 < iVar23) {
              iVar15 = iVar23;
            }
            if ((iVar15 < local_res18) && (iVar15 < iVar35)) {
              if (*(longlong *)(psVar22 + 0xf) != 0) {
                iVar23 = 0;
                lVar31 = *(longlong *)(psVar34 + 0x1c);
                do {
                  if (*(longlong *)(lVar31 + 0x20) != 0) {
                    sVar2 = *(short *)(*(longlong *)(psVar22 + 0xf) + 2);
                    sVar3 = *(short *)(*(longlong *)(lVar31 + 0x20) + 2);
                    iVar23 = (int)sVar2 - (int)sVar3;
                    if (sVar2 <= sVar3) {
                      iVar23 = (int)sVar3 - (int)sVar2;
                    }
                    if (local_res18 <= iVar23) goto LAB_1e5dcf80e95;
                  }
                  lVar31 = *(longlong *)(lVar31 + 0x18);
                } while (lVar31 != *(longlong *)(psVar34 + 0x1c));
                if (local_res18 <= iVar23) goto LAB_1e5dcf80e95;
              }
              psVar32 = psVar34;
              iVar35 = iVar15;
            }
LAB_1e5dcf80e95:
            cVar14 = *(char *)((longlong)psVar22 + -1);
          }
          psVar34 = psVar34 + 0x24;
          uVar36 = uVar36 - 1;
        } while (uVar36 != 0);
        if (psVar32 == (short *)0x0) {
          uVar27 = *(uint *)(param_1 + lVar33 * 0x113 + 9);
          goto LAB_1e5dcf80ed9;
        }
        *(undefined8 *)(psVar22 + 0xb) = *(undefined8 *)(psVar32 + 0x1c);
        *(short **)(*(longlong *)(psVar32 + 0x20) + 0x18) = psVar22 + -1;
        *(short **)(psVar32 + 0x20) = psVar22 + -1;
        iVar35 = local_res10;
      }
      psVar32 = psVar22 + 0x23;
      psVar22 = psVar22 + 0x24;
    } while (psVar32 < psVar28);
  }
  puVar29 = (undefined1 *)param_1[lVar33 * 0x113 + 10];
  if ((puVar29 != (undefined1 *)0x0) &&
     (puVar1 = puVar29 + (ulonglong)*(uint *)(param_1 + lVar33 * 0x113 + 9) * 0x48,
     puVar24 = puVar29, puVar29 < puVar1)) {
    do {
      lVar31 = *(longlong *)(puVar24 + 0x38);
      if (lVar31 != 0) {
        do {
          *(undefined1 **)(lVar31 + 0x10) = puVar24;
          lVar31 = *(longlong *)(lVar31 + 0x18);
        } while (lVar31 != *(longlong *)(puVar24 + 0x38));
      }
      puVar24 = puVar24 + 0x48;
    } while (puVar24 < puVar1);
    puVar29 = puVar29 + 0xc;
    do {
      pbVar37 = *(byte **)(puVar29 + 0x2c);
      iVar23 = 0;
      iVar15 = 0;
      iVar35 = 0;
      if (pbVar37 != (byte *)0x0) {
        do {
          lVar31 = *(longlong *)(pbVar37 + 0x28);
          iVar15 = iVar23 + 1;
          if ((*pbVar37 & 1) == 0) {
            iVar15 = iVar23;
            iVar35 = iVar35 + 1;
          }
          if ((lVar31 == 0) || (*(undefined1 **)(lVar31 + 0x10) == puVar29 + -0xc)) {
            bVar12 = false;
          }
          else {
            bVar12 = true;
          }
          lVar33 = *(longlong *)(pbVar37 + 0x20);
          if (lVar33 == 0) {
            if (bVar12) {
LAB_1e5dcf8124c:
              psVar22 = *(short **)(puVar29 + 0x1c);
              lVar33 = lVar31;
              goto LAB_1e5dcf81253;
            }
          }
          else {
            psVar22 = *(short **)(puVar29 + 0x14);
            if (bVar12) goto LAB_1e5dcf8124c;
LAB_1e5dcf81253:
            if (psVar22 == (short *)0x0) {
LAB_1e5dcf81290:
              psVar22 = *(short **)(lVar33 + 0x10);
            }
            else {
              sVar2 = *(short *)(lVar33 + 2);
              sVar3 = *(short *)(pbVar37 + 2);
              iVar25 = (int)*(short *)(puVar29 + -0xc) - (int)*psVar22;
              iVar23 = (int)sVar3 - (int)sVar2;
              if (sVar3 <= sVar2) {
                iVar23 = (int)sVar2 - (int)sVar3;
              }
              iVar30 = (int)*psVar22 - (int)*(short *)(puVar29 + -0xc);
              if (-1 < iVar25) {
                iVar30 = iVar25;
              }
              if (iVar23 < iVar30) goto LAB_1e5dcf81290;
            }
            if (bVar12) {
              *(short **)(puVar29 + 0x1c) = psVar22;
              *(byte *)(psVar22 + 6) = *(byte *)(psVar22 + 6) | 2;
            }
            else {
              *(short **)(puVar29 + 0x14) = psVar22;
            }
          }
          pbVar37 = *(byte **)(pbVar37 + 0x18);
          iVar23 = iVar15;
        } while (pbVar37 != *(byte **)(puVar29 + 0x2c));
      }
      *puVar29 = 0;
      if ((0 < iVar15) && (iVar35 <= iVar15)) {
        *puVar29 = 1;
      }
      if ((*(longlong *)(puVar29 + 0x1c) != 0) && (*(longlong *)(puVar29 + 0x14) != 0)) {
        *(undefined8 *)(puVar29 + 0x1c) = 0;
      }
      puVar24 = puVar29 + 0x3c;
      puVar29 = puVar29 + 0x48;
      iVar35 = local_res10;
    } while (puVar24 < puVar1);
  }
  return iVar35;
}

