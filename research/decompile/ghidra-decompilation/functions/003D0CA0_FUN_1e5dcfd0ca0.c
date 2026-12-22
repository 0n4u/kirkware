/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfd0ca0
 * RVA: 0x3D0CA0
 * Ghidra symbol: FUN_1e5dcfd0ca0
 * Signature: undefined FUN_1e5dcfd0ca0(void)
 */

undefined8 FUN_1e5dcfd0ca0(undefined1 *param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  byte *pbVar5;
  
  uVar4 = 0;
  uVar1 = CONCAT31(CONCAT21(CONCAT11(*param_1,param_1[1]),param_1[2]),param_1[3]);
  if (uVar1 != 0) {
    do {
      uVar3 = uVar1 + uVar4 >> 1;
      pbVar5 = param_1 + (ulonglong)(uVar3 * 4) + 7;
      uVar2 = (uint)CONCAT21(CONCAT11(pbVar5[-3],pbVar5[-2]),pbVar5[-1]);
      if (uVar2 <= param_2) {
        if (param_2 <= *pbVar5 + uVar2) {
          return 1;
        }
        uVar4 = uVar3 + 1;
        uVar3 = uVar1;
      }
      uVar1 = uVar3;
    } while (uVar4 < uVar1);
  }
  return 0;
}

