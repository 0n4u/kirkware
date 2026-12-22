/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf87de0
 * RVA: 0x387DE0
 * Ghidra symbol: FUN_1e5dcf87de0
 * Signature: undefined FUN_1e5dcf87de0(void)
 */

int FUN_1e5dcf87de0(longlong param_1,uint param_2,longlong param_3)

{
  int iVar1;
  undefined8 uVar2;
  longlong lVar3;
  uint *puVar4;
  bool bVar5;
  int *piVar6;
  ulonglong uVar7;
  int *piVar8;
  ulonglong uVar9;
  uint uVar10;
  uint uVar11;
  ulonglong uVar12;
  int local_res8 [2];
  
  uVar2 = *(undefined8 *)(param_1 + 0x98);
  uVar7 = 0;
  bVar5 = false;
  local_res8[0] = 0;
  if ((*(longlong *)(param_1 + 0x410) != 0) ||
     (local_res8[0] = FUN_1e5dcf87fc0(param_1,0), local_res8[0] == 0)) {
    lVar3 = *(longlong *)(param_1 + 0x410);
    puVar4 = *(uint **)(lVar3 + 0x18);
    piVar6 = *(int **)(lVar3 + 8);
    uVar11 = *puVar4;
    if (uVar11 < param_2) {
      param_2 = uVar11;
    }
    uVar12 = (ulonglong)param_2;
    if (piVar6 == (int *)0x0) {
      piVar6 = (int *)FUN_1e5dcf7ce50(uVar2,4,0,uVar11,0,local_res8);
      *(int **)(lVar3 + 8) = piVar6;
      if (local_res8[0] != 0) goto LAB_1e5dcf87f93;
    }
    if (param_2 != 0) {
      param_3 = param_3 - (longlong)piVar6;
      uVar9 = uVar12;
      do {
        iVar1 = *(int *)(param_3 + (longlong)piVar6);
        if (*piVar6 != iVar1) {
          *piVar6 = iVar1;
          bVar5 = true;
        }
        piVar6 = piVar6 + 1;
        uVar9 = uVar9 - 1;
        uVar7 = uVar12;
      } while (uVar9 != 0);
    }
    uVar11 = *puVar4;
    if ((*(uint *)(param_1 + 4) & 0x7fff0000) == 0) {
      if ((uint)uVar7 < uVar11) {
        piVar8 = (int *)(uVar12 * 0x20 + *(longlong *)(puVar4 + 4) + 0xc);
        do {
          if (*piVar6 != *piVar8) {
            *piVar6 = *piVar8;
            bVar5 = true;
          }
          uVar11 = *puVar4;
          uVar10 = (int)uVar7 + 1;
          uVar7 = (ulonglong)uVar10;
          piVar8 = piVar8 + 8;
          piVar6 = piVar6 + 1;
        } while (uVar10 < uVar11);
      }
    }
    else {
      piVar8 = (int *)(*(longlong *)
                        (*(longlong *)(puVar4 + 6) + -0x10 +
                        (ulonglong)(*(uint *)(param_1 + 4) >> 0x10) * 0x10) + uVar12 * 4);
      if ((uint)uVar7 < uVar11) {
        do {
          if (*piVar6 != *piVar8) {
            *piVar6 = *piVar8;
            bVar5 = true;
          }
          uVar11 = *puVar4;
          uVar10 = (int)uVar7 + 1;
          uVar7 = (ulonglong)uVar10;
          piVar8 = piVar8 + 1;
          piVar6 = piVar6 + 1;
        } while (uVar10 < uVar11);
      }
    }
    if ((*(longlong *)(lVar3 + 0x10) != 0) && (!bVar5)) {
      return -1;
    }
    uVar7 = FUN_1e5dcf7ce50(uVar2,4,0,uVar11,0,local_res8);
    if (local_res8[0] == 0) {
      if (*(char *)(*(longlong *)(param_1 + 0x410) + 0x30) == '\0') {
        FUN_1e5dcf92160(param_1);
      }
      FUN_1e5dcf930c0(param_1,uVar12,*(undefined8 *)(lVar3 + 8),uVar7);
      local_res8[0] = FUN_1e5dcf959c0(param_1,*puVar4,uVar7,0);
    }
  }
LAB_1e5dcf87f93:
  FUN_1e5dcf7cd10(uVar2,uVar7);
  return local_res8[0];
}

