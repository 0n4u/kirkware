/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf92d80
 * RVA: 0x392D80
 * Ghidra symbol: FUN_1e5dcf92d80
 * Signature: undefined FUN_1e5dcf92d80(void)
 */

longlong FUN_1e5dcf92d80(longlong param_1,uint *param_2)

{
  undefined8 uVar1;
  byte bVar2;
  byte bVar3;
  longlong lVar4;
  byte *pbVar5;
  byte *pbVar6;
  uint uVar7;
  ushort uVar8;
  uint uVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  uint uVar13;
  ulonglong uVar14;
  int local_res8 [2];
  ulonglong uVar9;
  
  uVar1 = *(undefined8 *)(param_1 + 0x30);
  uVar9 = 0;
  *param_2 = 0;
  bVar2 = FUN_1e5dcf7a040();
  uVar10 = (uint)bVar2;
  if (bVar2 == 0) {
    lVar4 = -1;
  }
  else {
    if ((char)bVar2 < '\0') {
      bVar3 = FUN_1e5dcf7a040(param_1);
      uVar10 = (bVar2 & 0x7f) << 8 | (uint)bVar3;
    }
    lVar4 = FUN_1e5dcf7cd80(uVar1,2,0,uVar10,0,local_res8);
    if (local_res8[0] == 0) {
      pbVar5 = *(byte **)(param_1 + 0x38);
      uVar11 = uVar9;
      if (uVar10 != 0) {
        do {
          if (*(byte **)(param_1 + 0x40) <= pbVar5) {
LAB_1e5dcf92ee0:
            FUN_1e5dcf7cd10(uVar1,lVar4);
            goto LAB_1e5dcf92eeb;
          }
          bVar2 = *pbVar5;
          pbVar5 = pbVar5 + 1;
          uVar13 = uVar10 - (int)uVar11;
          uVar7 = (bVar2 & 0x7f) + 1;
          if (uVar7 <= uVar13) {
            uVar13 = uVar7;
          }
          uVar14 = (ulonglong)uVar13;
          uVar7 = (int)*(byte **)(param_1 + 0x40) - (int)pbVar5;
          if ((char)bVar2 < '\0') {
            if (uVar7 < uVar13 * 2) goto LAB_1e5dcf92ee0;
            pbVar6 = pbVar5;
            uVar12 = uVar11;
            if (uVar13 != 0) {
              do {
                pbVar5 = pbVar6 + 2;
                uVar8 = (short)uVar9 + CONCAT11(*pbVar6,pbVar6[1]);
                uVar9 = (ulonglong)uVar8;
                uVar11 = (ulonglong)((int)uVar12 + 1);
                *(ushort *)(lVar4 + uVar12 * 2) = uVar8;
                uVar14 = uVar14 - 1;
                pbVar6 = pbVar5;
                uVar12 = uVar11;
              } while (uVar14 != 0);
            }
          }
          else {
            if (uVar7 < uVar13) goto LAB_1e5dcf92ee0;
            uVar12 = uVar11;
            if (uVar13 != 0) {
              do {
                bVar2 = *pbVar5;
                pbVar5 = pbVar5 + 1;
                uVar8 = (short)uVar9 + (ushort)bVar2;
                uVar9 = (ulonglong)uVar8;
                uVar11 = (ulonglong)((int)uVar12 + 1);
                *(ushort *)(lVar4 + uVar12 * 2) = uVar8;
                uVar14 = uVar14 - 1;
                uVar12 = uVar11;
              } while (uVar14 != 0);
            }
          }
        } while ((uint)uVar11 < uVar10);
      }
      *(byte **)(param_1 + 0x38) = pbVar5;
      *param_2 = uVar10;
    }
    else {
LAB_1e5dcf92eeb:
      lVar4 = 0;
    }
  }
  return lVar4;
}

