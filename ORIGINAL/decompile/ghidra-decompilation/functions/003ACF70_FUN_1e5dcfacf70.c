/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfacf70
 * RVA: 0x3ACF70
 * Ghidra symbol: FUN_1e5dcfacf70
 * Signature: undefined FUN_1e5dcfacf70(void)
 */

ulonglong FUN_1e5dcfacf70(longlong param_1,longlong param_2)

{
  ushort *puVar1;
  undefined4 *puVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  ushort uVar5;
  ushort uVar6;
  undefined8 uVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  short sVar12;
  short sVar13;
  uint uVar14;
  ulonglong uVar15;
  short *psVar16;
  ushort uVar17;
  int *piVar18;
  undefined *puVar19;
  undefined1 *puVar20;
  ushort uVar21;
  ushort uVar22;
  int iVar23;
  ushort uVar24;
  uint local_res10 [2];
  
  puVar1 = (ushort *)(param_2 + 0x1b8);
  uVar7 = *(undefined8 *)(param_2 + 0x98);
  uVar15 = 0;
  piVar18 = *(int **)(param_2 + 0x140);
  if (*(uint *)(param_2 + 0x13c) != 0) {
    do {
      if (*piVar18 == 0x20) {
        uVar14 = (*(int **)(param_2 + 0x140))[uVar15 * 4 + 3];
        if ((uVar14 < *(uint *)(param_1 + 0xc)) ||
           (local_res10[0] = FUN_1e5dcf7ab30(param_1,uVar14 - *(uint *)(param_1 + 0xc)),
           local_res10[0] != 0)) {
          return 0x53;
        }
        uVar14 = FUN_1e5dcf7a800(param_1,local_res10);
        if (local_res10[0] != 0) {
          return (ulonglong)local_res10[0];
        }
        if ((uVar14 & 0xffffff00) != 0) {
          return 3;
        }
        puVar19 = &DAT_1e5dd19bab8;
        uVar14 = uVar14 & 4;
        if (uVar14 == 0) {
          puVar19 = &DAT_1e5dd19ba98;
        }
        uVar15 = FUN_1e5dcf7a4a0(param_1,puVar19,puVar1);
        local_res10[0] = (uint)uVar15;
        if (local_res10[0] != 0) {
          return uVar15;
        }
        uVar17 = *(ushort *)(param_2 + 0x1ba);
        uVar22 = *puVar1;
        if ((uVar22 <= uVar17) && (uVar17 < 0x100)) {
          uVar5 = *(ushort *)(param_2 + 0x1be);
          uVar6 = *(ushort *)(param_2 + 0x1bc);
          if ((uVar6 <= uVar5) && (uVar5 < 0x100)) {
            uVar21 = *(ushort *)(param_2 + 0x1c0) & 0xff;
            uVar24 = *(ushort *)(param_2 + 0x1c0) >> 8;
            if ((((uVar24 < uVar6) || (uVar5 < uVar24)) || (uVar21 < uVar22)) || (uVar17 < uVar21))
            {
              *(ushort *)(param_2 + 0x1c0) = uVar6 * 0x100 + uVar22;
              uVar24 = uVar6;
              uVar21 = uVar22;
            }
            iVar23 = (((uint)uVar17 - (uint)uVar22) + 1) * (((uint)uVar5 - (uint)uVar6) + 1);
            uVar15 = FUN_1e5dcf79e20(param_1,iVar23 * 2);
            local_res10[0] = (uint)uVar15;
            if (local_res10[0] != 0) {
              return uVar15;
            }
            puVar20 = (undefined1 *)
                      ((longlong)
                       (int)((((((uint)*(ushort *)(param_2 + 0x1ba) - (uint)*puVar1) + 1) *
                               ((uint)uVar24 - (uint)*(ushort *)(param_2 + 0x1bc)) - (uint)*puVar1)
                             + (uint)uVar21) * 2) + *(longlong *)(param_1 + 0x38));
            if (uVar14 == 0) {
              uVar3 = puVar20[1];
              uVar4 = *puVar20;
            }
            else {
              uVar3 = *puVar20;
              uVar4 = puVar20[1];
            }
            if ((CONCAT11(uVar3,uVar4) == -1) ||
               (uVar17 = CONCAT11(uVar3,uVar4) + 1, *(uint *)(param_2 + 0x1a8) <= (uint)uVar17)) {
              uVar17 = 1;
            }
            puVar8 = *(undefined4 **)(param_2 + 0x1b0);
            puVar2 = puVar8 + (ulonglong)uVar17 * 4;
            uVar9 = puVar2[1];
            uVar10 = puVar2[2];
            uVar11 = puVar2[3];
            *puVar8 = *puVar2;
            puVar8[1] = uVar9;
            puVar8[2] = uVar10;
            puVar8[3] = uVar11;
            psVar16 = (short *)FUN_1e5dcf7cd80(uVar7,2,0,iVar23,0,local_res10);
            *(short **)(param_2 + 0x1c8) = psVar16;
            if (local_res10[0] == 0) {
              uVar17 = *(ushort *)(param_2 + 0x1bc);
              if (uVar17 <= *(ushort *)(param_2 + 0x1be)) {
                do {
                  uVar22 = *puVar1;
                  if (uVar22 <= *(ushort *)(param_2 + 0x1ba)) {
                    do {
                      if (uVar14 == 0) {
                        sVar12 = FUN_1e5dcf7a140(param_1);
                      }
                      else {
                        sVar12 = FUN_1e5dcf7a100();
                      }
                      sVar13 = -1;
                      if (sVar12 != -1) {
                        sVar13 = sVar12 + 1;
                      }
                      *psVar16 = sVar13;
                      uVar22 = uVar22 + 1;
                      psVar16 = psVar16 + 1;
                    } while (uVar22 <= *(ushort *)(param_2 + 0x1ba));
                  }
                  uVar17 = uVar17 + 1;
                } while (uVar17 <= *(ushort *)(param_2 + 0x1be));
              }
              FUN_1e5dcf79f60(param_1);
              return (ulonglong)local_res10[0];
            }
            return (ulonglong)local_res10[0];
          }
        }
        return 8;
      }
      uVar14 = (int)uVar15 + 1;
      uVar15 = (ulonglong)uVar14;
      piVar18 = piVar18 + 4;
    } while (uVar14 < *(uint *)(param_2 + 0x13c));
  }
  return 3;
}

