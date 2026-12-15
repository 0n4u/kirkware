/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfa71b0
 * RVA: 0x3A71B0
 * Ghidra symbol: FUN_1e5dcfa71b0
 * Signature: undefined FUN_1e5dcfa71b0(void)
 */

undefined8 FUN_1e5dcfa71b0(ulonglong *param_1,byte *param_2)

{
  byte *pbVar1;
  byte *pbVar2;
  uint uVar3;
  byte *pbVar4;
  
  pbVar2 = (byte *)*param_1;
  pbVar4 = pbVar2 + 1;
  if (pbVar4 <= param_2) {
    uVar3 = (uint)*pbVar2;
    if (*pbVar2 == 0) {
      *param_1 = (ulonglong)pbVar4;
      return 0;
    }
    while ((pbVar1 = pbVar4 + 2, pbVar2 = pbVar4, pbVar1 <= param_2 &&
           (pbVar4 = pbVar1 + *pbVar4, pbVar2 = pbVar1, pbVar4 <= param_2))) {
      uVar3 = uVar3 - 1;
      if (uVar3 == 0) {
        *param_1 = (ulonglong)pbVar4;
        return 0;
      }
    }
  }
  *param_1 = (ulonglong)pbVar2;
  return 8;
}

