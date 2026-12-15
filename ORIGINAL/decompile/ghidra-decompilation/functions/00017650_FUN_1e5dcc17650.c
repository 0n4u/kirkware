/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc17650
 * RVA: 0x17650
 * Ghidra symbol: FUN_1e5dcc17650
 * Signature: undefined FUN_1e5dcc17650(void)
 */

undefined4 FUN_1e5dcc17650(ulonglong param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  ulonglong uVar3;
  uint uVar4;
  
  uVar4 = 0;
  uVar3 = param_1 / 5;
  iVar1 = (int)uVar3 * 5;
  if ((int)param_1 == iVar1) {
    do {
      uVar4 = uVar4 + 1;
      iVar1 = (int)(uVar3 / 5) * 5;
      iVar2 = (int)uVar3;
      uVar3 = uVar3 / 5;
    } while (iVar2 == iVar1);
  }
  return CONCAT31((int3)((uint)iVar1 >> 8),param_2 <= uVar4);
}

