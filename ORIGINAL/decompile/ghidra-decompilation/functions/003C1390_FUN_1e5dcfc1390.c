/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfc1390
 * RVA: 0x3C1390
 * Ghidra symbol: FUN_1e5dcfc1390
 * Signature: undefined FUN_1e5dcfc1390(void)
 */

void FUN_1e5dcfc1390(uint *param_1,ushort *param_2,longlong param_3,undefined8 *param_4)

{
  int *piVar1;
  ushort uVar2;
  undefined8 uVar3;
  longlong lVar4;
  longlong lVar5;
  int iVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  longlong lVar9;
  uint uVar10;
  longlong *plVar11;
  longlong *plVar12;
  uint uVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  uint *puVar16;
  int iVar17;
  int iVar18;
  longlong *plVar19;
  undefined4 *puVar20;
  ulonglong uVar21;
  longlong *plVar22;
  uint uVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  longlong *plVar27;
  bool bVar28;
  int local_res10 [2];
  longlong local_res18;
  undefined8 *local_res20;
  uint local_68;
  
  local_res18 = param_3;
  local_res20 = param_4;
  FUN_1e5dd16b110(param_1,0,200);
  uVar3 = *param_4;
  *(undefined8 *)(param_1 + 6) = uVar3;
  uVar15 = 0;
  uVar7 = FUN_1e5dcf7cd80(uVar3,0x40,0,param_2[1],0,local_res10);
  *(undefined8 *)(param_1 + 2) = uVar7;
  if (local_res10[0] == 0) {
    puVar8 = (undefined8 *)FUN_1e5dcf7cd80(uVar3,0x10,0,*param_2,0,local_res10);
    *(undefined8 **)(param_1 + 4) = puVar8;
    if (local_res10[0] == 0) {
      lVar4 = *(longlong *)(param_1 + 2);
      *param_1 = (uint)param_2[1];
      uVar2 = *param_2;
      param_1[1] = (uint)uVar2;
      uVar21 = uVar15;
      uVar14 = uVar15;
      if (uVar2 != 0) {
        do {
          uVar23 = *(ushort *)(*(longlong *)(param_2 + 0xc) + uVar21 * 2) + 1;
          uVar13 = uVar23 - (int)uVar14;
          plVar22 = (longlong *)(uVar14 * 0x40 + lVar4);
          *(uint *)(puVar8 + 1) = uVar13;
          *puVar8 = plVar22;
          if (uVar13 != 0) {
            plVar22[2] = (longlong)puVar8;
            *plVar22 = (ulonglong)uVar23 * 0x40 + -0x40 + lVar4;
            plVar12 = plVar22;
            if (1 < uVar13) {
              uVar14 = (ulonglong)(uVar13 - 1);
              plVar11 = plVar22;
              do {
                plVar11[8] = (longlong)plVar11;
                plVar12 = plVar11 + 8;
                plVar11[1] = (longlong)plVar12;
                plVar11[10] = (longlong)puVar8;
                uVar14 = uVar14 - 1;
                plVar11 = plVar12;
              } while (uVar14 != 0);
            }
            plVar12[1] = (longlong)plVar22;
          }
          puVar8 = puVar8 + 2;
          uVar14 = (ulonglong)uVar23;
          uVar13 = (int)uVar21 + 1;
          uVar21 = (ulonglong)uVar13;
        } while (uVar13 < param_1[1]);
      }
      lVar4 = *(longlong *)(param_2 + 4);
      lVar5 = *(longlong *)(param_1 + 2);
      uVar13 = 0;
      if (*param_1 != 0) {
        puVar16 = (uint *)(lVar5 + 0x18);
        do {
          *puVar16 = 0;
          bVar28 = (*(byte *)(uVar15 + *(longlong *)(param_2 + 8)) & 1) == 0;
          if (bVar28) {
            *puVar16 = 1;
          }
          uVar23 = (uint)bVar28;
          piVar1 = (int *)(lVar4 + uVar15 * 8);
          uVar13 = 0;
          lVar9 = (longlong)(int)(*(longlong *)(puVar16 + -6) - lVar5 >> 6);
          iVar17 = *(int *)(lVar4 + uVar15 * 8) - *(int *)(lVar4 + lVar9 * 8);
          iVar26 = piVar1[1] - *(int *)(lVar4 + 4 + lVar9 * 8);
          iVar25 = -iVar17;
          if (-iVar17 < 0) {
            iVar25 = iVar17;
          }
          iVar18 = -iVar26;
          if (-iVar26 < 0) {
            iVar18 = iVar26;
          }
          if (iVar18 * 0xc < iVar25) {
            uVar13 = (iVar17 >> 0x1f & 0xfffffffcU) + 8;
          }
          else if (iVar25 * 0xc < iVar18) {
            uVar13 = (iVar26 >> 0x1f & 1U) + 1;
          }
          lVar9 = (longlong)(int)(*(longlong *)(puVar16 + -4) - lVar5 >> 6);
          uVar10 = 0;
          puVar16[2] = uVar13;
          iVar24 = *(int *)(lVar4 + lVar9 * 8) - *piVar1;
          iVar18 = *(int *)(lVar4 + 4 + lVar9 * 8) - piVar1[1];
          iVar25 = -iVar24;
          if (-iVar24 < 0) {
            iVar25 = iVar24;
          }
          iVar6 = -iVar18;
          if (-iVar18 < 0) {
            iVar6 = iVar18;
          }
          if (iVar6 * 0xc < iVar25) {
            uVar10 = (iVar24 >> 0x1f & 0xfffffffcU) + 8;
          }
          else if (iVar25 * 0xc < iVar6) {
            uVar10 = (iVar18 >> 0x1f & 1U) + 1;
          }
          puVar16[3] = uVar10;
          if (uVar23 == 0) {
            if ((uVar13 == uVar10) &&
               ((uVar10 != 0 || (iVar25 = FUN_1e5dcf7bca0(iVar17,iVar26,iVar24,iVar18), iVar25 != 0)
                ))) {
              *puVar16 = *puVar16 | 2;
            }
          }
          else {
            *puVar16 = uVar23 | 2;
          }
          uVar23 = (int)uVar15 + 1;
          uVar15 = (ulonglong)uVar23;
          puVar16 = puVar16 + 0x10;
          uVar13 = *param_1;
        } while (uVar23 < uVar13);
      }
      uVar15 = 0;
      *(undefined8 **)(param_1 + 10) = local_res20;
      *(ushort **)(param_1 + 8) = param_2;
      if (uVar13 != 0) {
        puVar8 = (undefined8 *)(*(longlong *)(param_1 + 2) + 0x28);
        puVar20 = *(undefined4 **)(param_2 + 4);
        do {
          *(undefined4 *)((longlong)puVar8 + -0xc) = 0;
          *puVar8 = 0;
          *(undefined4 *)(puVar8 + 1) = *puVar20;
          *(undefined4 *)((longlong)puVar8 + 0xc) = puVar20[1];
          uVar13 = uVar13 - 1;
          puVar8 = puVar8 + 8;
          puVar20 = puVar20 + 2;
        } while (uVar13 != 0);
      }
      local_res20 = (undefined8 *)((ulonglong)local_res20 & 0xffffffff00000000);
      if (param_1[1] != 0) {
        do {
          bVar28 = false;
          iVar25 = (int)uVar15;
          if (3 < *(uint *)(*(longlong *)(param_1 + 4) + 8 + uVar15 * 0x10)) {
            plVar22 = *(longlong **)(*(longlong *)(param_1 + 4) + uVar15 * 0x10);
            plVar12 = plVar22;
            do {
              plVar12 = (longlong *)plVar12[1];
              if (plVar12 == plVar22) goto LAB_1e5dcfc1807;
              iVar17 = (int)plVar12[6] - (int)plVar22[6];
              iVar26 = *(int *)((longlong)plVar12 + 0x34) - *(int *)((longlong)plVar22 + 0x34);
              plVar11 = plVar22;
            } while ((iVar17 == 0) && (iVar26 == 0));
            do {
              plVar19 = plVar11;
              plVar11 = (longlong *)*plVar19;
              if (plVar11 == plVar22) goto LAB_1e5dcfc17f8;
              iVar25 = (int)plVar19[6] - *(int *)(plVar11 + 6);
              iVar18 = *(int *)((longlong)plVar19 + 0x34) - *(int *)((longlong)plVar11 + 0x34);
            } while (((iVar25 == 0) && (iVar18 == 0)) ||
                    (local_68 = FUN_1e5dcf7bd60(iVar17,iVar26,iVar25,iVar18), plVar27 = plVar19,
                    local_68 == 0));
            do {
              do {
                plVar22 = plVar12;
                plVar12 = (longlong *)plVar22[1];
                if (plVar12 == plVar19) {
                  bVar28 = true;
                }
                iVar17 = (int)plVar12[6] - (int)plVar22[6];
                iVar26 = *(int *)((longlong)plVar12 + 0x34) - *(int *)((longlong)plVar22 + 0x34);
              } while (((iVar17 == 0) && (iVar26 == 0)) ||
                      (uVar13 = FUN_1e5dcf7bd60(iVar25,iVar18,iVar17,iVar26), uVar13 == 0));
              if ((int)(uVar13 ^ local_68) < 0) {
                do {
                  *(uint *)(plVar27 + 3) = *(uint *)(plVar27 + 3) | 4;
                  plVar27 = (longlong *)plVar27[1];
                } while (plVar27 != plVar22);
                *(uint *)(plVar27 + 3) = *(uint *)(plVar27 + 3) | 4;
              }
              local_68 = uVar13;
              plVar27 = plVar22;
              iVar25 = iVar17;
              iVar18 = iVar26;
            } while (!bVar28);
LAB_1e5dcfc17f8:
            iVar25 = (int)local_res20;
          }
LAB_1e5dcfc1807:
          uVar13 = iVar25 + 1;
          uVar15 = (ulonglong)uVar13;
          local_res20 = (undefined8 *)CONCAT44(local_res20._4_4_,uVar13);
        } while (uVar13 < param_1[1]);
      }
      lVar4 = local_res18;
      local_res10[0] =
           FUN_1e5dcfc24f0(param_1 + 0xc,local_res18 + 0x18,local_res18 + 0x28,local_res18 + 0x38,
                           uVar3);
      if (local_res10[0] == 0) {
        FUN_1e5dcfc24f0(param_1 + 0x1e,lVar4 + 0x48,lVar4 + 0x58,lVar4 + 0x68,uVar3);
      }
    }
  }
  return;
}

