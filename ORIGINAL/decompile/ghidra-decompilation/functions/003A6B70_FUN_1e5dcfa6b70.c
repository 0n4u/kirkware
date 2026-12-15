/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfa6b70
 * RVA: 0x3A6B70
 * Ghidra symbol: FUN_1e5dcfa6b70
 * Signature: undefined FUN_1e5dcfa6b70(void)
 */

int FUN_1e5dcfa6b70(longlong param_1,byte *param_2,undefined8 *param_3)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  longlong lVar6;
  byte *pbVar7;
  uint uVar8;
  byte *pbVar9;
  uint uVar10;
  ulonglong uVar11;
  uint *puVar12;
  ulonglong uVar13;
  int local_res8 [2];
  
  local_res8[0] = 0;
  if ((byte *)(param_1 + 5U) <= param_2) {
    bVar1 = *(byte *)(param_1 + 4);
    uVar13 = (ulonglong)bVar1;
    uVar11 = (ulonglong)*(uint *)(param_3 + 0xf);
    pbVar9 = (byte *)(param_1 + 5);
    bVar2 = *(byte *)(param_1 + 3);
    uVar10 = *(uint *)(param_3 + 0xf) + (uint)bVar1;
    if (*(uint *)((longlong)param_3 + 0x7c) < uVar10) {
      uVar10 = uVar10 + 3 & 0xfffffffc;
      lVar6 = FUN_1e5dcf7ce50(*param_3,0x28,uVar11,uVar10,param_3[0x10],local_res8);
      param_3[0x10] = lVar6;
      if (local_res8[0] != 0) {
        return local_res8[0];
      }
      uVar11 = (ulonglong)*(uint *)(param_3 + 0xf);
      *(uint *)((longlong)param_3 + 0x7c) = uVar10;
    }
    else {
      lVar6 = param_3[0x10];
    }
    iVar4 = (bVar2 & 1) + 9;
    if ((bVar2 & 2) == 0) {
      iVar4 = (bVar2 & 1) + 8;
    }
    iVar5 = iVar4 + 1;
    if ((bVar2 & 4) == 0) {
      iVar5 = iVar4;
    }
    iVar4 = iVar5 + 1;
    if ((bVar2 & 8) == 0) {
      iVar4 = iVar5;
    }
    iVar5 = iVar4 + 1;
    if ((bVar2 & 0x10) == 0) {
      iVar5 = iVar4;
    }
    puVar12 = (uint *)(lVar6 + uVar11 * 0x28);
    if (pbVar9 + iVar5 * (uint)bVar1 <= param_2) {
      if (bVar1 != 0) {
        do {
          if ((bVar2 & 1) == 0) {
            uVar10 = (uint)*pbVar9;
            lVar6 = 1;
          }
          else {
            uVar10 = (uint)CONCAT11(*pbVar9,pbVar9[1]);
            lVar6 = 2;
          }
          *puVar12 = uVar10;
          pbVar9 = pbVar9 + lVar6;
          if ((bVar2 & 2) == 0) {
            uVar10 = (uint)*pbVar9;
            lVar6 = 1;
          }
          else {
            uVar10 = (uint)CONCAT11(*pbVar9,pbVar9[1]);
            lVar6 = 2;
          }
          pbVar9 = pbVar9 + lVar6;
          puVar12[1] = uVar10;
          puVar12[2] = (uint)*pbVar9;
          pbVar7 = pbVar9 + 3;
          uVar10 = (uint)CONCAT11(pbVar9[1],pbVar9[2]);
          if ((bVar2 & 4) != 0) {
            bVar3 = *pbVar7;
            pbVar7 = pbVar9 + 4;
            uVar10 = (uint)CONCAT21(CONCAT11(pbVar9[1],pbVar9[2]),bVar3);
          }
          puVar12[5] = uVar10;
          uVar10 = (uint)*pbVar7 << 8;
          if ((bVar2 & 8) == 0) {
            uVar8 = (uint)pbVar7[1];
            pbVar9 = pbVar7 + 2;
          }
          else {
            pbVar9 = pbVar7 + 3;
            uVar8 = (uint)CONCAT11(*pbVar7,pbVar7[1]) << 8;
            uVar10 = (uint)pbVar7[2];
          }
          puVar12[6] = uVar8 | uVar10;
          uVar10 = (uint)*pbVar9;
          if ((bVar2 & 0x10) == 0) {
            lVar6 = 1;
          }
          else {
            uVar10 = (uint)CONCAT11(*pbVar9,pbVar9[1]);
            lVar6 = 2;
          }
          puVar12[7] = uVar10;
          pbVar9 = pbVar9 + lVar6;
          puVar12 = puVar12 + 10;
          uVar13 = uVar13 - 1;
        } while (uVar13 != 0);
      }
      *(uint *)(param_3 + 0xf) = *(int *)(param_3 + 0xf) + (uint)bVar1;
      return local_res8[0];
    }
  }
  return 8;
}

