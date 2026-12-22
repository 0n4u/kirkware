/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfcc460
 * RVA: 0x3CC460
 * Ghidra symbol: FUN_1e5dcfcc460
 * Signature: undefined FUN_1e5dcfcc460(void)
 */

int FUN_1e5dcfcc460(longlong param_1,longlong param_2,ushort param_3,uint param_4)

{
  byte *pbVar1;
  byte *pbVar2;
  byte bVar3;
  undefined8 uVar4;
  uint uVar5;
  ushort *puVar6;
  ulonglong uVar7;
  ushort uVar8;
  longlong lVar9;
  ushort uVar10;
  ulonglong uVar11;
  ushort uVar12;
  undefined8 *puVar13;
  ushort *puVar14;
  byte *pbVar15;
  ulonglong uVar16;
  int local_res20 [2];
  
  uVar4 = *(undefined8 *)(param_2 + 0x30);
  uVar11 = 0;
  uVar16 = (ulonglong)param_3;
  uVar10 = 0;
  uVar5 = (uint)param_3 * 2;
  if (param_4 < uVar5) {
    return 3;
  }
  puVar6 = (ushort *)FUN_1e5dcf7cd80(uVar4,2,0,uVar16,0,local_res20);
  uVar7 = uVar11;
  if ((local_res20[0] == 0) &&
     (local_res20[0] = FUN_1e5dcf79e20(param_2,uVar5), uVar7 = 0, local_res20[0] == 0)) {
    uVar12 = uVar10;
    if (param_3 != 0) {
      lVar9 = *(longlong *)(param_2 + 0x38) + -1;
      puVar14 = puVar6;
      do {
        uVar8 = CONCAT11(*(undefined1 *)(lVar9 + 1),*(undefined1 *)(lVar9 + 2));
        *puVar14 = uVar8;
        if (uVar8 <= uVar12) {
          uVar8 = uVar12;
        }
        uVar12 = uVar8;
        uVar16 = uVar16 - 1;
        lVar9 = lVar9 + 2;
        puVar14 = puVar14 + 1;
      } while (uVar16 != 0);
    }
    FUN_1e5dcf79f60(param_2);
    uVar8 = uVar12 - 0x101;
    if (uVar12 < 0x102) {
      uVar8 = uVar10;
    }
    uVar7 = uVar11;
    if (uVar8 == 0) {
LAB_1e5dcfcc611:
      *(ushort *)(param_1 + 2) = param_3;
      *(ushort **)(param_1 + 8) = puVar6;
      *(ushort *)(param_1 + 4) = uVar8;
      *(ulonglong *)(param_1 + 0x10) = uVar7;
      return 0;
    }
    param_4 = param_4 + (uint)param_3 * -2;
    uVar7 = FUN_1e5dcf7cd20(uVar4,param_4 + 1 + (uint)uVar8 * 8,local_res20);
    if (local_res20[0] == 0) {
      pbVar2 = (byte *)(uVar7 + (ulonglong)uVar8 * 8);
      local_res20[0] = FUN_1e5dcf7a320(param_2,pbVar2,param_4);
      if (local_res20[0] == 0) {
        pbVar15 = pbVar2 + param_4;
        while ((uVar10 = (ushort)uVar11, pbVar2 < pbVar15 && (uVar10 < uVar8))) {
          bVar3 = *pbVar2;
          pbVar1 = pbVar2 + 1;
          *pbVar2 = 0;
          pbVar2 = pbVar1 + bVar3;
          *(byte **)(uVar7 + uVar11 * 8) = pbVar1;
          uVar11 = (ulonglong)(ushort)(uVar10 + 1);
        }
        *pbVar15 = 0;
        if (uVar10 < uVar8) {
          puVar13 = (undefined8 *)(uVar7 + uVar11 * 8);
          for (uVar16 = (ulonglong)(ushort)(uVar8 - uVar10); uVar16 != 0; uVar16 = uVar16 - 1) {
            *puVar13 = pbVar15;
            puVar13 = puVar13 + 1;
          }
        }
        goto LAB_1e5dcfcc611;
      }
    }
  }
  FUN_1e5dcf7cd10(uVar4,uVar7);
  FUN_1e5dcf7cd10(uVar4,puVar6);
  return local_res20[0];
}

