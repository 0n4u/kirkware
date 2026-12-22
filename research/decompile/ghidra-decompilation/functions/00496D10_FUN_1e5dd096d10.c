/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd096d10
 * RVA: 0x496D10
 * Ghidra symbol: FUN_1e5dd096d10
 * Signature: undefined FUN_1e5dd096d10(void)
 */

void FUN_1e5dd096d10(longlong param_1,longlong param_2,int param_3,uint param_4)

{
  ulonglong uVar1;
  uint uVar2;
  uint uVar3;
  
  uVar3 = 1;
  do {
    param_3 = param_3 + -1;
    uVar2 = param_4 >> ((byte)param_3 & 0x1f) & 1;
    *(uint *)(param_1 + 0x30 + *(longlong *)(param_1 + 0x20) * 4) = uVar2;
    uVar1 = (ulonglong)uVar3;
    uVar3 = uVar2 + uVar3 * 2;
    *(ulonglong *)(param_1 + 0x108 + *(longlong *)(param_1 + 0x20) * 8) = param_2 + uVar1 * 2;
    *(longlong *)(param_1 + 0x20) = *(longlong *)(param_1 + 0x20) + 1;
  } while (param_3 != 0);
  return;
}

