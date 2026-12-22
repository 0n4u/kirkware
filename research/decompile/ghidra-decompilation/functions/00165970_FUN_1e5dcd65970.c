/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd65970
 * RVA: 0x165970
 * Ghidra symbol: FUN_1e5dcd65970
 * Signature: undefined FUN_1e5dcd65970(void)
 */

int FUN_1e5dcd65970(longlong param_1,uint param_2,longlong param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  
  iVar3 = 0;
  uVar2 = param_2 | 0x100;
  do {
    uVar1 = uVar2 * 2;
    iVar3 = iVar3 + *(int *)(param_3 +
                            ((ulonglong)(*(ushort *)(param_1 + (ulonglong)(uVar2 >> 8) * 2) >> 4) ^
                            (ulonglong)((uint)((longlong)(ulonglong)-(uVar2 >> 7 & 1) >> 4) & 0x7f))
                            * 4);
    uVar2 = uVar1;
  } while (uVar1 < 0x10000);
  return iVar3;
}

