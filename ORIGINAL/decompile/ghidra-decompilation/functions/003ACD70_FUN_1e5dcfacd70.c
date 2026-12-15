/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfacd70
 * RVA: 0x3ACD70
 * Ghidra symbol: FUN_1e5dcfacd70
 * Signature: undefined FUN_1e5dcfacd70(void)
 */

ulonglong FUN_1e5dcfacd70(longlong param_1,longlong param_2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  int *piVar8;
  ulonglong uVar9;
  undefined4 *puVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint local_58;
  uint local_54;
  undefined4 local_50 [6];
  
  piVar1 = *(int **)(param_2 + 0x140);
  uVar11 = 0;
  uVar9 = 0;
  piVar8 = piVar1;
  if (*(uint *)(param_2 + 0x13c) == 0) {
    return 3;
  }
  while (*piVar8 != 8) {
    uVar12 = (int)uVar9 + 1;
    uVar9 = (ulonglong)uVar12;
    piVar8 = piVar8 + 4;
    if (*(uint *)(param_2 + 0x13c) <= uVar12) {
      return 3;
    }
  }
  if ((*(uint *)(param_1 + 0xc) <= (uint)piVar1[uVar9 * 4 + 3]) &&
     (iVar2 = FUN_1e5dcf7ab30(param_1,piVar1[uVar9 * 4 + 3] - *(uint *)(param_1 + 0xc)), iVar2 == 0)
     ) {
    uVar12 = piVar1[uVar9 * 4 + 2];
    local_58 = 0;
    uVar9 = FUN_1e5dcf79e20(param_1,8);
    local_58 = (uint)uVar9;
    if (local_58 != 0) {
      return uVar9;
    }
    uVar3 = FUN_1e5dcf7a0b0(param_1);
    uVar13 = uVar3 & 4;
    local_54 = uVar3;
    if (uVar13 == 0) {
      uVar4 = FUN_1e5dcf7a0b0(param_1);
    }
    else {
      uVar4 = FUN_1e5dcf7a060();
    }
    FUN_1e5dcf79f60(param_1);
    if ((uVar3 & 0xffffff00) == 0) {
      if (0xfffe < uVar4) {
        uVar4 = 0xfffe;
      }
      if (uVar4 == *(int *)(param_2 + 0x1a8) - 1U) {
        uVar3 = 1;
        iVar2 = *(int *)(param_1 + 0xc) + 0x10 + uVar4 * 4;
        if (uVar4 != 0) {
          if (uVar13 == 0) {
            do {
              uVar5 = FUN_1e5dcf7a800(param_1,&local_58);
              uVar9 = (ulonglong)uVar3;
              iVar6 = iVar2;
              if (uVar5 <= uVar12) {
                iVar6 = uVar5 + iVar2;
              }
              uVar3 = uVar3 + 1;
              *(int *)(*(longlong *)(param_2 + 0x1b0) + 0xc + uVar9 * 0x10) = iVar6;
            } while (uVar3 <= uVar4);
          }
          else {
            do {
              uVar5 = FUN_1e5dcf7a760(param_1,&local_58);
              uVar9 = (ulonglong)uVar3;
              iVar6 = iVar2;
              if (uVar5 <= uVar12) {
                iVar6 = uVar5 + iVar2;
              }
              uVar3 = uVar3 + 1;
              *(int *)(*(longlong *)(param_2 + 0x1b0) + 0xc + uVar9 * 0x10) = iVar6;
            } while (uVar3 <= uVar4);
          }
        }
        uVar9 = (ulonglong)local_58;
        if (local_58 == 0) {
          puVar10 = local_50;
          do {
            if (uVar13 == 0) {
              uVar7 = FUN_1e5dcf7a800(param_1,&local_58);
            }
            else {
              uVar7 = FUN_1e5dcf7a760();
            }
            *puVar10 = uVar7;
            if (local_58 != 0) {
              return (ulonglong)local_58;
            }
            uVar11 = uVar11 + 1;
            puVar10 = puVar10 + 1;
          } while (uVar11 < 4);
          *(uint *)(param_2 + 0x1d0) = local_54;
          uVar9 = 0;
        }
        return uVar9;
      }
    }
    return 3;
  }
  return 0x53;
}

