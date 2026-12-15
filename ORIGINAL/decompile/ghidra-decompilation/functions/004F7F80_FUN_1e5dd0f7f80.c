/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0f7f80
 * RVA: 0x4F7F80
 * Ghidra symbol: FUN_1e5dd0f7f80
 * Signature: undefined FUN_1e5dd0f7f80(void)
 */

undefined8 FUN_1e5dd0f7f80(ulonglong *param_1)

{
  byte *pbVar1;
  
  if (param_1[1] == 0) {
    pbVar1 = (byte *)param_1[2];
    *param_1 = 0;
    if (pbVar1 == (byte *)param_1[4]) {
      return 0;
    }
    *param_1 = (ulonglong)*pbVar1;
    param_1[1] = 8;
    param_1[2] = (ulonglong)(pbVar1 + 1);
  }
  return 1;
}

