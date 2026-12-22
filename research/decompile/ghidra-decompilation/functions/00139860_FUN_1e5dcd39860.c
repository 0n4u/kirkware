/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd39860
 * RVA: 0x139860
 * Ghidra symbol: FUN_1e5dcd39860
 * Signature: undefined FUN_1e5dcd39860(void)
 */

undefined8 FUN_1e5dcd39860(longlong param_1,byte *param_2,uint param_3)

{
  byte *pbVar1;
  byte *pbVar2;
  byte bVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  
  iVar7 = 0;
  uVar4 = param_3;
  do {
    if ((int)uVar4 < 1) {
      return 1;
    }
    pbVar1 = *(byte **)(param_1 + 0xc0);
    if (pbVar1 < *(byte **)(param_1 + 200)) {
LAB_1e5dcd398b9:
      bVar3 = *pbVar1;
      uVar6 = (uint)bVar3;
      pbVar2 = pbVar1 + 1;
      *(byte **)(param_1 + 0xc0) = pbVar2;
      if (bVar3 != 0x80) {
        if (bVar3 < 0x80) goto LAB_1e5dcd39943;
        if (0x80 < bVar3) {
          iVar5 = 0x101 - (uint)bVar3;
          if ((int)uVar4 < iVar5) {
            return 0;
          }
          if (pbVar2 < *(byte **)(param_1 + 200)) {
            bVar3 = *pbVar2;
            *(byte **)(param_1 + 0xc0) = pbVar1 + 2;
          }
          else if (*(int *)(param_1 + 0x30) == 0) {
            bVar3 = 0;
          }
          else {
            FUN_1e5dcd2ef60(param_1);
            bVar3 = **(byte **)(param_1 + 0xc0);
            *(byte **)(param_1 + 0xc0) = *(byte **)(param_1 + 0xc0) + 1;
          }
          iVar7 = iVar7 + iVar5;
          for (; iVar5 != 0; iVar5 = iVar5 + -1) {
            *param_2 = bVar3;
            param_2 = param_2 + 4;
          }
        }
      }
    }
    else {
      if (*(int *)(param_1 + 0x30) != 0) {
        FUN_1e5dcd2ef60(param_1);
        pbVar1 = *(byte **)(param_1 + 0xc0);
        goto LAB_1e5dcd398b9;
      }
      uVar6 = 0;
LAB_1e5dcd39943:
      uVar6 = uVar6 + 1;
      if (uVar4 < uVar6) {
        return 0;
      }
      iVar7 = iVar7 + uVar6;
      do {
        pbVar1 = *(byte **)(param_1 + 0xc0);
        if (pbVar1 < *(byte **)(param_1 + 200)) {
          bVar3 = *pbVar1;
          *(byte **)(param_1 + 0xc0) = pbVar1 + 1;
        }
        else if (*(int *)(param_1 + 0x30) == 0) {
          bVar3 = 0;
        }
        else {
          FUN_1e5dcd2ef60(param_1);
          bVar3 = **(byte **)(param_1 + 0xc0);
          *(byte **)(param_1 + 0xc0) = *(byte **)(param_1 + 0xc0) + 1;
        }
        *param_2 = bVar3;
        param_2 = param_2 + 4;
        uVar6 = uVar6 - 1;
      } while (uVar6 != 0);
    }
    uVar4 = param_3 - iVar7;
  } while( true );
}

