/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd659c0
 * RVA: 0x1659C0
 * Ghidra symbol: FUN_1e5dcd659c0
 * Signature: undefined FUN_1e5dcd659c0(void)
 */

int FUN_1e5dcd659c0(longlong param_1,uint param_2,uint param_3,longlong param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  iVar2 = 0;
  uVar4 = 0x100;
  param_2 = param_2 | 0x100;
  do {
    param_3 = param_3 * 2;
    uVar3 = param_2 >> 8;
    uVar1 = param_2 >> 7;
    param_2 = param_2 * 2;
    iVar2 = iVar2 + *(int *)(param_4 +
                            ((ulonglong)
                             (*(ushort *)
                               (param_1 + (ulonglong)(uVar3 + (uVar4 & param_3) + uVar4) * 2) >> 4)
                            ^ (ulonglong)((uint)((longlong)(ulonglong)-(uVar1 & 1) >> 4) & 0x7f)) *
                            4);
    uVar4 = uVar4 & ~(param_2 ^ param_3);
  } while (param_2 < 0x10000);
  return iVar2;
}

