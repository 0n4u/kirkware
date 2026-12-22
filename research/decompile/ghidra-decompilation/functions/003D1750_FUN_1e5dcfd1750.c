/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfd1750
 * RVA: 0x3D1750
 * Ghidra symbol: FUN_1e5dcfd1750
 * Signature: undefined FUN_1e5dcfd1750(void)
 */

undefined8 FUN_1e5dcfd1750(longlong *param_1,uint param_2)

{
  undefined1 *puVar1;
  byte *pbVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  uint uVar7;
  uint uVar8;
  ushort uVar9;
  uint uVar10;
  undefined1 *puVar11;
  byte *pbVar12;
  
  uVar7 = *(uint *)(param_1 + 6);
  if (param_2 < uVar7) {
    uVar8 = uVar7 * 2;
    do {
      puVar11 = (undefined1 *)((ulonglong)(param_2 * 2) + 0xe + param_1[3]);
      puVar1 = puVar11 + (uVar8 + 2);
      pbVar2 = puVar1 + uVar8;
      uVar3 = puVar11[1];
      uVar4 = *puVar11;
      *(uint *)((longlong)param_1 + 0x3c) = (uint)CONCAT11(uVar4,uVar3);
      uVar5 = *puVar1;
      uVar6 = puVar1[1];
      *(uint *)(param_1 + 7) = (uint)CONCAT11(uVar5,uVar6);
      pbVar12 = pbVar2 + uVar8;
      *(uint *)(param_1 + 8) = (int)(short)((ushort)*pbVar2 << 8) | (uint)pbVar2[1];
      uVar9 = CONCAT11(*pbVar12,pbVar12[1]);
      uVar10 = (uint)uVar9;
      if (((uVar7 - 1 <= param_2) && (CONCAT11(uVar5,uVar6) == 0xffff)) &&
         (CONCAT11(uVar4,uVar3) == 0xffff)) {
        if (uVar9 == 0) goto LAB_1e5dcfd1859;
        if ((byte *)((ulonglong)*(uint *)(*param_1 + 0x298) + *(longlong *)(*param_1 + 0x290)) <
            pbVar12 + (ulonglong)uVar10 + 2) {
          *(undefined4 *)(param_1 + 8) = 1;
          goto LAB_1e5dcfd1859;
        }
      }
      if (uVar10 != 0xffff) {
        if (uVar9 != 0) {
          *(uint *)((longlong)param_1 + 0x34) = param_2;
          param_1[9] = (longlong)(pbVar12 + uVar10);
          return 0;
        }
LAB_1e5dcfd1859:
        *(uint *)((longlong)param_1 + 0x34) = param_2;
        param_1[9] = 0;
        return 0;
      }
      param_2 = param_2 + 1;
    } while (param_2 < uVar7);
  }
  return 0xffffffff;
}

