/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfb5640
 * RVA: 0x3B5640
 * Ghidra symbol: FUN_1e5dcfb5640
 * Signature: undefined FUN_1e5dcfb5640(void)
 */

short FUN_1e5dcfb5640(longlong param_1,uint *param_2)

{
  short sVar1;
  uint uVar2;
  uint uVar3;
  
  uVar3 = *(uint *)(param_1 + 0x18);
  uVar2 = uVar3;
  if (uVar3 <= *param_2 + 1) {
    uVar2 = *param_2 + 1;
  }
  uVar3 = *(int *)(param_1 + 0x1c) + uVar3;
  if (uVar2 < uVar3) {
    do {
      sVar1 = *(short *)(*(longlong *)(param_1 + 0x20) + (ulonglong)uVar2 * 2);
      if (sVar1 != 0) {
        *param_2 = uVar2;
        return sVar1;
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < uVar3);
  }
  *param_2 = 0;
  return 0;
}

