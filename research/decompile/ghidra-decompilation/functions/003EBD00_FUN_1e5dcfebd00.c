/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfebd00
 * RVA: 0x3EBD00
 * Ghidra symbol: FUN_1e5dcfebd00
 * Signature: undefined FUN_1e5dcfebd00(void)
 */

undefined8 FUN_1e5dcfebd00(undefined8 *param_1,longlong param_2)

{
  longlong lVar1;
  uint uVar2;
  ulonglong uVar3;
  int iVar4;
  ulonglong uVar5;
  
  iVar4 = 0;
  uVar5 = 0;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  if (param_2 != 0) {
    for (; uVar5 < *(ulonglong *)(param_2 + 0x20); uVar5 = uVar5 + 1) {
      lVar1 = param_2 + uVar5 * 10;
      uVar3 = 0xffffffffffffffff;
      do {
        uVar3 = uVar3 + 1;
      } while (*(char *)(lVar1 + uVar3) != '\0');
      if (9 < uVar3) {
        return 2;
      }
      uVar2 = (uint)uVar3 & 0xff;
      if (0x20 < (int)(uVar2 + 1 + iVar4)) {
        return 2;
      }
      *(char *)((longlong)iVar4 + (longlong)param_1) = (char)uVar3;
      FUN_1e5dd16b4d0((longlong)(iVar4 + 1) + (longlong)param_1,lVar1,uVar3 & 0xff);
      iVar4 = iVar4 + 1 + uVar2;
    }
  }
  *(int *)((longlong)param_1 + 0x24) = iVar4;
  return 0;
}

