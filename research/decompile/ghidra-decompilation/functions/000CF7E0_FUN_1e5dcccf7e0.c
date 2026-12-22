/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcccf7e0
 * RVA: 0xCF7E0
 * Ghidra symbol: FUN_1e5dcccf7e0
 * Signature: undefined FUN_1e5dcccf7e0(void)
 */

longlong FUN_1e5dcccf7e0(undefined8 *param_1,byte *param_2,ulonglong param_3)

{
  byte *pbVar1;
  ulonglong uVar2;
  longlong lVar3;
  byte *pbVar4;
  longlong lVar5;
  char local_118 [256];
  
  lVar5 = -1;
  do {
    lVar5 = lVar5 + 1;
  } while (param_2[lVar5] != 0);
  uVar2 = param_1[2];
  if (0xf < (ulonglong)param_1[3]) {
    param_1 = (undefined8 *)*param_1;
  }
  if ((lVar5 == 0) || (uVar2 <= param_3)) {
    lVar5 = -1;
  }
  else {
    pbVar4 = (byte *)((longlong)param_1 + param_3);
    if ((uVar2 - param_3) + lVar5 < 0x10) {
      FUN_1e5dd16b110(local_118,0,0x100);
      pbVar1 = param_2 + lVar5;
      for (; param_2 != pbVar1; param_2 = param_2 + 1) {
        local_118[*param_2] = '\x01';
      }
      for (; pbVar4 < (byte *)(uVar2 + (longlong)param_1); pbVar4 = pbVar4 + 1) {
        if (local_118[*pbVar4] != '\0') {
          return (longlong)pbVar4 - (longlong)param_1;
        }
      }
      lVar5 = -1;
    }
    else {
      lVar3 = FUN_1e5dd09f5d0(pbVar4,uVar2 - param_3,param_2,lVar5);
      lVar5 = lVar3 + param_3;
      if (lVar3 == -1) {
        lVar5 = -1;
      }
    }
  }
  return lVar5;
}

