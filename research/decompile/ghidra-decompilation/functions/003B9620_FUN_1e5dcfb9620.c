/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfb9620
 * RVA: 0x3B9620
 * Ghidra symbol: FUN_1e5dcfb9620
 * Signature: undefined FUN_1e5dcfb9620(void)
 */

ulonglong FUN_1e5dcfb9620(longlong param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  ulonglong uVar4;
  int *piVar5;
  
  if ((*(int *)(param_1 + 0x20) == 0) || (*(char *)(param_1 + 0x19) == '\0')) {
    uVar4 = FUN_1e5dcf77760(param_2,*(undefined4 *)(param_1 + 0x1c));
    return uVar4;
  }
  uVar2 = *(uint *)(param_1 + 0x24);
  uVar1 = uVar2;
  while ((uVar2 < *(int *)(param_1 + 0x20) - 1U &&
         (uVar1 = uVar1 + 1, *(int *)((ulonglong)uVar1 * 0x20 + 0x38 + param_1) <= param_2))) {
    uVar2 = uVar2 + 1;
  }
  if (uVar2 != 0) {
    piVar5 = (int *)((ulonglong)uVar2 * 0x20 + 0x38 + param_1);
    do {
      if (*piVar5 <= param_2) break;
      piVar5 = piVar5 + -8;
      uVar2 = uVar2 - 1;
    } while (uVar2 != 0);
  }
  *(uint *)(param_1 + 0x24) = uVar2;
  if ((uVar2 == 0) && (param_2 < *(int *)(param_1 + 0x38))) {
    iVar3 = FUN_1e5dcf77760(param_2 - *(int *)(param_1 + 0x38),*(undefined4 *)(param_1 + 0x1c));
    return (ulonglong)(uint)(iVar3 + *(int *)(param_1 + 0x3c));
  }
  iVar3 = FUN_1e5dcf77760(param_2 - *(int *)((ulonglong)uVar2 * 0x20 + 0x38 + param_1),
                          *(undefined4 *)(((ulonglong)uVar2 + 2) * 0x20 + param_1));
  return (ulonglong)(uint)(iVar3 + *(int *)((ulonglong)uVar2 * 0x20 + 0x3c + param_1));
}

