/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf79db0
 * RVA: 0x379DB0
 * Ghidra symbol: FUN_1e5dcf79db0
 * Signature: undefined FUN_1e5dcf79db0(void)
 */

uint FUN_1e5dcf79db0(uint param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  
  if (param_1 == 0) {
    return 0;
  }
  iVar1 = 0x1f;
  if (param_1 != 0) {
    for (; param_1 >> iVar1 == 0; iVar1 = iVar1 + -1) {
    }
  }
  uVar2 = 1 << ((byte)(iVar1 + 0x11 >> 1) & 0x1f);
  do {
    uVar3 = uVar2 + 1 + (int)(((ulonglong)param_1 * 0x10000 - 1) / (ulonglong)uVar2) >> 1;
    bVar4 = uVar3 != uVar2;
    uVar2 = uVar3;
  } while (bVar4);
  return uVar3;
}

