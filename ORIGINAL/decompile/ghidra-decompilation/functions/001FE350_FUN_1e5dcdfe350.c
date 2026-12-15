/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdfe350
 * RVA: 0x1FE350
 * Ghidra symbol: FUN_1e5dcdfe350
 * Signature: undefined FUN_1e5dcdfe350(void)
 */

void FUN_1e5dcdfe350(byte *param_1)

{
  float fVar1;
  uint uVar2;
  uint uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  uint uVar6;
  uint uVar7;
  undefined4 *puVar8;
  ushort *puVar9;
  ulonglong uVar10;
  longlong lVar11;
  float fVar12;
  float *local_res8;
  
  if ((*param_1 & 4) == 0) {
    local_res8 = (float *)(param_1 + 0x88);
    puVar9 = (ushort *)((longlong)*(int *)(param_1 + 0x498) * 0x20 + *(longlong *)(param_1 + 0x70));
    uVar7 = 0;
    do {
      uVar2 = *puVar9 - uVar7 >> 1;
      uVar5 = (ulonglong)uVar2;
      uVar6 = (*puVar9 - uVar2) - uVar7;
      uVar3 = (puVar9[3] + uVar7) * *(int *)(param_1 + 0x40) + (uint)puVar9[2];
      uVar10 = (ulonglong)uVar3;
      if (*(longlong *)(param_1 + 0x30) == 0) {
        lVar11 = *(longlong *)(param_1 + 0x38);
        puVar8 = (undefined4 *)(lVar11 + (ulonglong)uVar3 * 4);
        uVar4 = uVar5;
        if (uVar2 != 0) {
          for (; uVar4 != 0; uVar4 = uVar4 - 1) {
            *puVar8 = 0xffffff;
            puVar8 = puVar8 + 1;
          }
        }
        if (uVar7 != 0) {
          FUN_1e5dd16b110(lVar11 + (uVar5 + uVar10) * 4,0xffffffff,(ulonglong)uVar7 << 2);
        }
        if (uVar6 != 0) {
          puVar8 = (undefined4 *)(lVar11 + (uVar7 + uVar5 + uVar10) * 4);
          for (uVar4 = (ulonglong)uVar6; uVar4 != 0; uVar4 = uVar4 - 1) {
            *puVar8 = 0xffffff;
            puVar8 = puVar8 + 1;
          }
        }
      }
      else {
        lVar11 = uVar10 + *(longlong *)(param_1 + 0x30);
        if (uVar2 != 0) {
          FUN_1e5dd16b110(lVar11,0,uVar5);
        }
        if (uVar7 != 0) {
          FUN_1e5dd16b110(uVar5 + lVar11,0xff,uVar7);
        }
        if (uVar6 != 0) {
          FUN_1e5dd16b110(uVar7 + uVar5 + lVar11,0,uVar6);
        }
      }
      uVar6 = puVar9[3] + uVar7;
      uVar3 = puVar9[2] + 1 + uVar2 + uVar7;
      uVar7 = uVar7 + 1;
      fVar12 = ((float)(uVar6 + 1) * *(float *)(param_1 + 0x4c) +
               (float)uVar6 * *(float *)(param_1 + 0x4c)) * 0.5;
      fVar1 = *(float *)(param_1 + 0x48);
      *local_res8 = (float)((puVar9[2] - 1) + uVar2) * *(float *)(param_1 + 0x48);
      local_res8[1] = fVar12;
      local_res8[2] = (float)uVar3 * fVar1;
      local_res8[3] = fVar12;
      local_res8 = local_res8 + 4;
    } while (uVar7 < 0x40);
  }
  return;
}

