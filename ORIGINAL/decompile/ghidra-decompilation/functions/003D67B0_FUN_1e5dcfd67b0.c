/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfd67b0
 * RVA: 0x3D67B0
 * Ghidra symbol: FUN_1e5dcfd67b0
 * Signature: undefined FUN_1e5dcfd67b0(void)
 */

bool FUN_1e5dcfd67b0(longlong param_1,int param_2,int param_3,int param_4)

{
  longlong lVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  int *piVar11;
  int iVar12;
  longlong lVar13;
  int iVar14;
  int *piVar15;
  int iVar16;
  byte *pbVar17;
  byte *pbVar18;
  int local_res10;
  
  lVar1 = *(longlong *)(param_1 + 0x80);
  iVar4 = *(int *)(param_1 + 0xc);
  local_res10 = *(int *)(param_1 + 8);
  piVar15 = (int *)(lVar1 + (longlong)param_3 * 8);
  lVar13 = (longlong)param_2;
  piVar10 = (int *)(lVar1 + lVar13 * 8);
  iVar16 = iVar4 * *(int *)(lVar1 + lVar13 * 8) - local_res10;
  iVar5 = iVar4 * *piVar15 - local_res10;
  iVar3 = iVar4 * piVar10[1] - local_res10;
  local_res10 = iVar4 * piVar15[1] - local_res10;
  iVar4 = iVar16;
  iVar6 = iVar5;
  if (param_4 != 0) {
    iVar4 = iVar3;
    iVar6 = local_res10;
    iVar3 = iVar16;
    local_res10 = iVar5;
  }
  lVar1 = *(longlong *)(param_1 + 0x88);
  pbVar17 = (byte *)(lVar1 + lVar13);
  if ((*(byte *)(lVar1 + lVar13) & 4) != 0) {
    *(byte *)(param_1 + 0x3c) = *(byte *)(lVar1 + lVar13) >> 5;
  }
  if ((*pbVar17 & 3) == 2) {
LAB_1e5dcfd6abb:
    *(undefined4 *)(param_1 + 0x38) = 0x14;
  }
  else {
    if ((*pbVar17 & 3) == 0) {
      if ((*(byte *)(lVar1 + param_3) & 3) == 1) {
        piVar15 = piVar15 + -2;
        iVar4 = iVar6;
      }
      else {
        iVar4 = (iVar6 + iVar4) / 2;
        local_res10 = (local_res10 + iVar3) / 2;
      }
      piVar10 = piVar10 + -2;
      pbVar17 = pbVar17 + -1;
      iVar3 = local_res10;
    }
    local_res10 = iVar3;
    *(int *)(param_1 + 0x44) = local_res10;
    *(int *)(param_1 + 0x40) = iVar4;
    do {
      if (piVar15 <= piVar10) {
        cVar2 = FUN_1e5dcfd71c0(param_1,iVar4,local_res10);
        return cVar2 != '\0';
      }
      pbVar18 = pbVar17 + 1;
      piVar11 = piVar10 + 2;
      if ((pbVar17[1] & 3) == 0) {
        iVar3 = *(int *)(param_1 + 0xc) * piVar10[3] - *(int *)(param_1 + 8);
        iVar5 = *(int *)(param_1 + 0xc) * *piVar11 - *(int *)(param_1 + 8);
        piVar10 = piVar11;
        iVar6 = iVar5;
        if (param_4 == 0) {
          iVar6 = iVar3;
          iVar3 = iVar5;
        }
        while( true ) {
          if (piVar15 <= piVar10) {
            cVar2 = FUN_1e5dcfd6320(param_1,iVar3,iVar6,iVar4,local_res10);
            goto LAB_1e5dcfd6ab5;
          }
          piVar11 = piVar10 + 2;
          pbVar17 = pbVar18 + 1;
          pbVar18 = pbVar18 + 1;
          iVar8 = *(int *)(param_1 + 0xc) * piVar10[3] - *(int *)(param_1 + 8);
          iVar16 = *(int *)(param_1 + 0xc) * *piVar11 - *(int *)(param_1 + 8);
          iVar5 = iVar8;
          if (param_4 == 0) {
            iVar5 = iVar16;
            iVar16 = iVar8;
          }
          if ((*pbVar17 & 3) == 1) break;
          if ((*pbVar17 & 3) != 0) goto LAB_1e5dcfd6abb;
          cVar2 = FUN_1e5dcfd6320(param_1,iVar3,iVar6,(iVar5 + iVar3) / 2,(iVar16 + iVar6) / 2);
          piVar10 = piVar11;
          iVar6 = iVar16;
          iVar3 = iVar5;
          if (cVar2 != '\0') {
            return true;
          }
        }
        cVar2 = FUN_1e5dcfd6320(param_1,iVar3,iVar6,iVar5,iVar16);
      }
      else if ((pbVar17[1] & 3) == 1) {
        iVar3 = *(int *)(param_1 + 0xc) * *piVar11 - *(int *)(param_1 + 8);
        iVar5 = *(int *)(param_1 + 0xc) * piVar10[3] - *(int *)(param_1 + 8);
        iVar6 = iVar5;
        if (param_4 == 0) {
          iVar6 = iVar3;
          iVar3 = iVar5;
        }
        cVar2 = FUN_1e5dcfd71c0(param_1,iVar6,iVar3);
      }
      else {
        if ((piVar15 < piVar10 + 4) || ((pbVar17[2] & 3) != 2)) goto LAB_1e5dcfd6abb;
        iVar6 = *(int *)(param_1 + 0xc);
        piVar9 = piVar10 + 6;
        iVar3 = *(int *)(param_1 + 8);
        pbVar18 = pbVar17 + 3;
        iVar7 = iVar6 * *piVar11 - iVar3;
        iVar12 = iVar6 * piVar10[3] - iVar3;
        iVar5 = iVar6 * piVar10[4] - iVar3;
        iVar14 = iVar6 * piVar10[5] - iVar3;
        iVar16 = iVar14;
        iVar8 = iVar7;
        if (param_4 != 0) {
          iVar16 = iVar5;
          iVar5 = iVar14;
          iVar8 = iVar12;
          iVar12 = iVar7;
        }
        if (piVar15 < piVar9) {
          cVar2 = FUN_1e5dcfd6530(param_1,iVar8,iVar12,iVar5,iVar16,iVar4,local_res10);
LAB_1e5dcfd6ab5:
          if (cVar2 != '\0') {
            return true;
          }
          return false;
        }
        iVar7 = iVar6 * piVar10[7] - iVar3;
        iVar3 = iVar6 * *piVar9 - iVar3;
        iVar6 = iVar7;
        if (param_4 == 0) {
          iVar6 = iVar3;
          iVar3 = iVar7;
        }
        cVar2 = FUN_1e5dcfd6530(param_1,iVar8,iVar12,iVar5,iVar16,iVar6,iVar3);
        piVar11 = piVar9;
      }
      piVar10 = piVar11;
      pbVar17 = pbVar18;
    } while (cVar2 == '\0');
  }
  return true;
}

