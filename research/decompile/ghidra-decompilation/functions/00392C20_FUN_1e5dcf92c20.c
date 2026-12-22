/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf92c20
 * RVA: 0x392C20
 * Ghidra symbol: FUN_1e5dcf92c20
 * Signature: undefined FUN_1e5dcf92c20(void)
 */

longlong FUN_1e5dcf92c20(longlong param_1,uint param_2)

{
  byte bVar1;
  undefined8 uVar2;
  longlong lVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  uint uVar6;
  uint uVar7;
  ulonglong uVar8;
  byte *pbVar9;
  byte *pbVar10;
  int local_res8 [2];
  
  uVar2 = *(undefined8 *)(param_1 + 0x30);
  uVar4 = 0;
  lVar3 = FUN_1e5dcf7cd80(uVar2,4,0,param_2,0,local_res8);
  if (local_res8[0] == 0) {
    pbVar9 = *(byte **)(param_1 + 0x38);
    if (param_2 != 0) {
      do {
        if (*(byte **)(param_1 + 0x40) <= pbVar9) goto LAB_1e5dcf92d6c;
        bVar1 = *pbVar9;
        uVar7 = param_2 - (int)uVar4;
        pbVar9 = pbVar9 + 1;
        uVar6 = (bVar1 & 0x3f) + 1;
        if (uVar6 <= uVar7) {
          uVar7 = uVar6;
        }
        uVar8 = (ulonglong)uVar7;
        if ((char)bVar1 < '\0') {
          uVar5 = uVar4;
          if (uVar7 != 0) {
            do {
              uVar4 = (ulonglong)((int)uVar5 + 1);
              *(undefined4 *)(lVar3 + uVar5 * 4) = 0;
              uVar8 = uVar8 - 1;
              uVar5 = uVar4;
            } while (uVar8 != 0);
          }
        }
        else {
          uVar6 = (int)*(byte **)(param_1 + 0x40) - (int)pbVar9;
          if ((bVar1 & 0x40) == 0) {
            if (uVar6 < uVar7) goto LAB_1e5dcf92d6c;
            uVar5 = uVar4;
            if (uVar7 != 0) {
              do {
                bVar1 = *pbVar9;
                pbVar9 = pbVar9 + 1;
                uVar4 = (ulonglong)((int)uVar5 + 1);
                *(int *)(lVar3 + uVar5 * 4) = (int)(char)bVar1 << 0x10;
                uVar8 = uVar8 - 1;
                uVar5 = uVar4;
              } while (uVar8 != 0);
            }
          }
          else {
            if (uVar6 < uVar7 * 2) {
LAB_1e5dcf92d6c:
              FUN_1e5dcf7cd10(uVar2,lVar3);
              goto LAB_1e5dcf92d77;
            }
            uVar5 = uVar4;
            pbVar10 = pbVar9;
            if (uVar7 != 0) {
              do {
                pbVar9 = pbVar10 + 2;
                uVar4 = (ulonglong)((int)uVar5 + 1);
                *(uint *)(lVar3 + uVar5 * 4) =
                     ((int)(short)((ushort)*pbVar10 << 8) | (uint)pbVar10[1]) << 0x10;
                uVar8 = uVar8 - 1;
                uVar5 = uVar4;
                pbVar10 = pbVar9;
              } while (uVar8 != 0);
            }
          }
        }
      } while ((uint)uVar4 < param_2);
    }
    *(byte **)(param_1 + 0x38) = pbVar9;
  }
  else {
LAB_1e5dcf92d77:
    lVar3 = 0;
  }
  return lVar3;
}

