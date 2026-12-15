/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd003100
 * RVA: 0x403100
 * Ghidra symbol: FUN_1e5dd003100
 * Signature: undefined FUN_1e5dd003100(void)
 */

void FUN_1e5dd003100(undefined8 param_1,longlong param_2,longlong param_3,int param_4,byte param_5)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  ulonglong uVar4;
  
  if (param_3 != -1) {
    uVar4 = 0;
    if (*(uint *)(param_2 + 0x28) != 0) {
      do {
        iVar3 = (int)uVar4;
        if (*(longlong *)(param_2 + uVar4 * 8) == param_3) {
          bVar1 = ~param_5 & *(byte *)(uVar4 + 0x2c + param_2) | (byte)param_4;
          *(byte *)(uVar4 + param_2 + 0x2c) = bVar1;
          if (bVar1 != 0) {
            return;
          }
          uVar2 = iVar3 + 1;
          if (uVar2 < *(uint *)(param_2 + 0x28)) {
            FUN_1e5dd16b4d0(param_2 + uVar4 * 8,param_2 + (ulonglong)uVar2 * 8,
                            (ulonglong)((*(uint *)(param_2 + 0x28) - iVar3) - 1) << 3);
            FUN_1e5dd16b4d0(uVar4 + param_2 + 0x2c,param_2 + 0x2c + (ulonglong)uVar2,
                            (*(int *)(param_2 + 0x28) - iVar3) + -1);
          }
          *(int *)(param_2 + 0x28) = *(int *)(param_2 + 0x28) + -1;
          return;
        }
        uVar4 = (ulonglong)(iVar3 + 1U);
      } while (iVar3 + 1U < *(uint *)(param_2 + 0x28));
    }
    if ((param_4 != 0) && ((uint)uVar4 < 5)) {
      *(longlong *)(param_2 + uVar4 * 8) = param_3;
      *(byte *)(uVar4 + 0x2c + param_2) = (byte)param_4;
      *(uint *)(param_2 + 0x28) = (uint)uVar4 + 1;
      return;
    }
  }
  return;
}

