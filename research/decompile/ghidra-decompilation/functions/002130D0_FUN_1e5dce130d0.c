/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce130d0
 * RVA: 0x2130D0
 * Ghidra symbol: FUN_1e5dce130d0
 * Signature: undefined FUN_1e5dce130d0(void)
 */

ulonglong FUN_1e5dce130d0(longlong *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  ulonglong uVar3;
  uint uVar4;
  
  if (*(char *)(*param_1 + 0x59) != '\0') {
    uVar3 = FUN_1e5dce12f80();
    return uVar3;
  }
  uVar4 = param_2 + 1;
  uVar1 = *(uint *)((longlong)param_1 + 0xc);
  iVar2 = uVar4 - uVar1;
  if ((int)uVar4 < (int)uVar1) {
    do {
      iVar2 = FUN_1e5dce12d50(param_1,uVar4);
      if (iVar2 != 0) break;
      uVar4 = uVar4 + 1;
    } while ((int)uVar4 < (int)uVar1);
    iVar2 = uVar4 - uVar1;
  }
  if (uVar4 != uVar1 && SBORROW4(uVar4,uVar1) == iVar2 < 0) {
    uVar4 = uVar1;
  }
  return (ulonglong)uVar4;
}

