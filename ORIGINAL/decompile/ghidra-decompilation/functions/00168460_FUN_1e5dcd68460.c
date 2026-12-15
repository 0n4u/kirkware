/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd68460
 * RVA: 0x168460
 * Ghidra symbol: FUN_1e5dcd68460
 * Signature: undefined FUN_1e5dcd68460(void)
 */

void FUN_1e5dcd68460(longlong param_1)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  
  piVar3 = (int *)(param_1 + 0x33b8c);
  uVar4 = 0;
  do {
    uVar7 = uVar4 & 1 | 2;
    uVar1 = uVar4 >> 1 & 1;
    uVar5 = uVar4 + 1;
    uVar2 = uVar7 * 2 | uVar1;
    uVar6 = uVar4 >> 2 & 1;
    *piVar3 = *(int *)(param_1 + 0x324dc +
                      ((ulonglong)
                       (*(ushort *)(param_1 + 0x34234 + (ulonglong)(uVar2 * 2 | uVar6) * 2) >> 4) ^
                      (ulonglong)((uint)((longlong)(ulonglong)-(uVar4 >> 3 & 1) >> 4) & 0x7f)) * 4)
              + *(int *)(param_1 + 0x324dc +
                        ((ulonglong)(*(ushort *)(param_1 + 0x34234 + (ulonglong)uVar2 * 2) >> 4) ^
                        (ulonglong)((uint)((longlong)(ulonglong)-uVar6 >> 4) & 0x7f)) * 4) +
              *(int *)(param_1 + 0x324dc +
                      ((ulonglong)(*(ushort *)(param_1 + 0x34234 + (ulonglong)uVar7 * 2) >> 4) ^
                      (ulonglong)((uint)((longlong)(ulonglong)-uVar1 >> 4) & 0x7f)) * 4) +
              *(int *)(param_1 + 0x324dc +
                      ((ulonglong)((uint)((longlong)(ulonglong)-(uVar4 & 1) >> 4) & 0x7f) ^
                      (ulonglong)(*(ushort *)(param_1 + 0x34236) >> 4)) * 4);
    piVar3 = piVar3 + 1;
    uVar4 = uVar5;
  } while (uVar5 < 0x10);
  *(undefined4 *)(param_1 + 0x33bcc) = 0;
  return;
}

